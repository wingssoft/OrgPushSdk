# Документация SDK iOS

Редакция от 2026-11

Версия от 27.11.2026

**Конфиденциально ООО “ВИНГС Солюшнс”, 2003-2026**

Информация, содержащаяся в данном документе, является конфиденциальной информацией ООО “ВИНГС Солюшнс”. Без предварительного получения письменного разрешения ООО “ВИНГС Солюшнс” копирование или распространение данного документа (или его частей) запрещено.

ООО “ВИНГС Солюшнс” не несет ответственности за любые ошибки, которые могут присутствовать в данном документе. Информация, содержащаяся в данном документе, предоставляется “как есть”, без каких-либо гарантий, прямых или подразумеваемых, и может быть изменена без специального уведомления.

ООО “ВИНГС Солюшнс” не гарантирует, что все описанное в настоящем документе программное обеспечение будет включено в комплект поставки.

Описанное в данном документе программное обеспечение поставляется по лицензионному соглашению. Нелегальное использование программного обеспечения и документации на него преследуется законом.

Все упоминаемые в настоящем документе марки, названия юридических лиц и изделий являются интеллектуальной собственностью соответствующих владельцев.

## Содержание

- [История изменений](#история-изменений)
- [Глоссарий](#глоссарий)
- [Введение](#введение)
  - [1. Введение](#1-введение)
    - [1.1 Назначение](#11-назначение)
    - [1.2 Требования](#12-требования)
- [Интеграция с приложением](#интеграция-с-приложением)
  - [2. Интеграция с приложением](#2-интеграция-с-приложением)
    - [2.1 Capabilities](#21-capabilities)
    - [2.2 Работа по HTTP](#22-работа-по-http)
  - [2.1 Добавление зависимости в проект](#21-добавление-зависимости-в-проект)
    - [2.1.1 Использование xcframework](#211-использование-xcframework)
    - [2.1.2 Использование Swift Package Manager](#212-использование-swift-package-manager)
- [Инициализация](#инициализация)
  - [3. Инициализация SDK](#3-инициализация-sdk)
    - [3.1 Импорт SDK](#31-импорт-sdk)
    - [3.2 Работа с токеном APNS](#32-работа-с-токеном-apns)
    - [3.3 Создание инстанса SDK](#33-создание-инстанса-sdk)
    - [3.4 Получение объекта PushSDK](#34-получение-объекта-pushsdk)
    - [3.5 Проверка сертификата сервера по кастомному корневому сертификату](#35-проверка-сертификата-сервера-по-кастомному-корневому-сертификату)
- [Использование методов SDK](#использование-методов-sdk)
  - [4 Использование методов SDK](#4-использование-методов-sdk)
    - [4.1 Возвращаемый результат](#41-возвращаемый-результат)
- [Описание и обработка ошибок SDK](#описание-и-обработка-ошибок-sdk)
  - [5 Ошибки SDK](#5-ошибки-sdk)
    - [5.1 Общее описание](#51-общее-описание)
    - [5.2 Подробное описание](#52-подробное-описание)
    - [5.3 Обработка ошибок](#53-обработка-ошибок)
- [Подписка на получение уведомлений (SelfCheck)](#подписка-на-получение-уведомлений-selfcheck)
  - [6 Подписка на получение уведомлений](#6-подписка-на-получение-уведомлений)
    - [6.1 Без использования токена уведомений](#61-без-использования-токена-уведомений)
  - [6.1 Использование](#61-использование)
- [Получение и обработка уведомления](#получение-и-обработка-уведомления)
  - [7 Получение и обработка уведомления](#7-получение-и-обработка-уведомления)
- [Прочтение уведомления](#прочтение-уведомления)
  - [8 Прочтение уведомления](#8-прочтение-уведомления)
    - [8.1 На вход идут объекты типа Message](#81-на-вход-идут-объекты-типа-message)
    - [8.2 На вход идут идентификаторы](#82-на-вход-идут-идентификаторы)
- [Получение параметров клиента/устройства](#получение-параметров-клиентаустройства)
  - [9 Получение параметров устройств (только устройства)](#9-получение-параметров-устройств-только-устройства)
  - [9.1 Получение параметров устройств (полная информация, включающая клиента)](#91-получение-параметров-устройств-полная-информация-включающая-клиента)
- [Обновление параметров клиента/устройства](#обновление-параметров-клиентаустройства)
  - [10 Обновление параметров клиента/устройства](#10-обновление-параметров-клиентаустройства)
    - [10.1 - обновление параметров устройства](#101---обновление-параметров-устройства)
    - [10.2 - обновление атрибутов клиента](#102---обновление-атрибутов-клиента)
- [Отписка от Push уведомлений](#отписка-от-push-уведомлений)
  - [11 Отписаться от уведомлений (устройство/клиент)](#11-отписаться-от-уведомлений-устройствоклиент)
    - [11.1 Устройство (отписывает конкретное устройство клиента)](#111-устройство-отписывает-конкретное-устройство-клиента)
    - [11.2 Клиент (отписывает все устройства клиента)](#112-клиент-отписывает-все-устройства-клиента)
- [Локальное хранилище уведомлений](#локальное-хранилище-уведомлений)
  - [12 Получение уведомлений](#12-получение-уведомлений)
    - [12.1 Прочтение уведомлений](#121-прочтение-уведомлений)
    - [12.3 Слежение за изменениями в сообщениях](#123-слежение-за-изменениями-в-сообщениях)
    - [12.4 Подгрузка сообщений (синхронизация)](#124-подгрузка-сообщений-синхронизация)
    - [12.5 Получение дополнительного контента (при наличии скачает/вернет из хранилища)](#125-получение-дополнительного-контента-при-наличии-скачаетвернет-из-хранилища)
- [Дополнительно](#дополнительно)
  - [13 Отправка логов на LogServer](#13-отправка-логов-на-logserver)
    - [13.1 Логгируемые данные](#131-логгируемые-данные)
  - [14 Дополнительные поля](#14-дополнительные-поля)
- [Классы и методы](#классы-и-методы)
  - [Client](#client)
  - [DatabaseChangeDelegate](#databasechangedelegate)
  - [Device](#device)
  - [History](#history)
  - [NotificationHandler](#notificationhandler)
  - [PushSDK](#pushsdk)
  - [SelfCheck](#selfcheck)

## История изменений

| SDK version | Дата | Автор | Описание |
| --- | --- | --- | --- |
| 4.0.0.1 | 18.06.2025 | Стрельников Я. А. | Написание изначальной версии руководства |
| 4.0.0.2 | 25.08.2025 | Стрельников Я. А. | Swizzling является неотключаемой частью SDK |
| 4.0.0.5 | 10.12.2025 | Стрельников Я. А. | Изменение инициализации |
| 4.0.0.6 | 20.02.2026 | Стрельников Я. А. | Изменение механизма инстанса для расширения, улучшена обработка пуш-уведомлений |
| 4.0.1.0 | 15.04.2025 | Стрельников Я. А. | Улучшение внутренней работы SDK, в частности DatabaseChangeDelegate |
| 4.0.1.1 | 25.06.2026 | Стрельников Я. А. | Исправлен ответ истории, разделён метод запроса информации устройств |
| 4.3.0.1 | 26.11.2026 | Стрельников Я. А. | Добавлена проверка TLS-сертификатов по правилам приложения. Доступны варианты async и completionHandler. При отписке историю можно удалить с помощью clearStorage: true, по умолчанию она сохраняется |

## Глоссарий

В данном разделе приведены основные сокращения и термины, используемые в Руководстве.

| Термин/Сокращение | Описание |
| --- | --- |
| token | Токен. Уникальный идентификатор приложения установленного на определенном мобильном устройстве клиента |
| address | Уникальный идентификатор клиента, использующего приложение. Формируется из device_id и client_id. Имеет следующую форму записи “device_id.client_id” |
| device_id | Уникальный идентификатор устройства, на котором, установлено приложение |
| client_id | Идентификатор клиента, как правило MSISDN |
| WCS | WINGS Communication Server - серверное программное обеспечение, в том числе, реализующее сервисы для работы с Push-уведомлениями |
| SDK | Push SDK |
| extension | Xcode Notification Service Extension |
| Логин | Имя учетной записи приложения, зарегистрированного на WCS |
| Пароль | Пароль от учетной записи приложения, зарегистрированного на WCS |
| LogServer | Программно-аппаратный комплекс, который реализует сервис обработки и хранения log-файлов |
| Push | Push-уведомление, которое WCS отправляет в мобильное приложение |
| Приложение | Мобильное приложение заказчика, установленное на мобильном устройстве клиента, в которое интегрировано SDK |

## Введение

### 1. Введение

Документ является руководством для разработчика. В данном руководстве описан порядок действий для интеграции Push SDK в приложение заказчика. Push SDK для iOS представляет из себя библиотеку, написанную на языке Swift. Мобильное приложение Заказчика должно использовать SDK внутри Xcode Notification Service Extension для обработки Push-уведомлений.

#### 1.1 Назначение

Push SDK предназначен для:

- Регистрации приложения на WCS
- Обработки Push-уведомления
- Передачи статуса Push-уведомления
- Получения контента с WCS

#### 1.2 Требования

- Минимальная версия iOS: 15.

## Интеграция с приложением

### 2. Интеграция с приложением

#### 2.1 Capabilities

##### 2.1.1 Основное приложение

- Push notifications: ON
- Background Modes: Remote Notifications
- KeyChain Sharing: `<Ваш Bundle identifier>.keychain` или `<имя на ваш выбор>`
- App Group: `group.<Ваш Bundle identifier>`

##### 2.1.2 Xcode Notification Service Extension

- KeyChain Sharing: `<Ваш Bundle identifier>` или `<имя на ваш выбор>`
- App Group: `group.<Ваш Bundle identifier>`

#### 2.2 Работа по HTTP

Если планируется отправлять запросы по протоколу HTTP, то необходимо добавить в файлы `info.plist` (как в основном приложении, так и в extension) настройку `NSAppTransportSecurity`, а в нем настройку `NSAllowsArbitraryLoads` со значением YES

### 2.1 Добавление зависимости в проект

#### 2.1.1 Использование xcframework

Можно подключить SDK вручную. Для этого в проект необходимо добавить файл `OrgPushSDK.xcframework`

#### 2.1.2 Использование Swift Package Manager

1. В Xcode откройте **File → Add Package Dependencies…** и укажите URL репозитория `https://github.com/wingssoft/OrgPushSdk.git`.
2. В поле **Dependency Rule** выберите **Branch** и введите `domrf/4.3.0.1`.
3. Нажмите **Add Package** и добавьте продукт `OrgPushSDK` в таргеты основного приложения и Notification Service Extension.

## Инициализация

### 3. Инициализация SDK

> **Пример**
>
> В данном примере WCS расположен по адресу: http://myserver.com:8080/myservice. Для доступа используются логин: demologin, пароль: demopassword. LogServer расположен по адресу: http://mylogserver.com:8090/saveLogFile

#### 3.1 Импорт SDK

```swift
import OrgPushSDK
```

#### 3.2 Работа с токеном APNS

> Вся работа с токеном, регистрация на получение уведомлений сделана в SDK

#### 3.3 Создание инстанса SDK

Создание инстанса OrgPushSDK происходит вызовом статического метода:

```swift
try PushSDK.buildInstance(configuration: configuration, hasOverrideParameters: false, authenticationDelegate: tlsDelegate)
```

где

- configuration - конфигурация SDK
- hasOverrideParameters - при первом запуске SDK сохраняет переданную конфигурацию. При повторном запуске той же версии и сборки приложения SDK использует сохранённые настройки. `hasOverrideParameters: true` принудительно применяет переданную конфигурацию. При смене версии или номера сборки SDK применяет конфигурацию приложения заново
- authenticationDelegate - кастомный делегат (опциональный, может не передаваться) для подключения проверки собственных сертификатов (подключение описано ниже)

```swift
var configuration = PushSDK.Configuration()

// Сущность 'Security'
configuration.security.identifier = "appBundle.keychain" // Keychain sharing identifier
configuration.security.appGroup = "group.appBundle" // App Group

//  Сущность 'Server' для основного сервера
configuration.server.protocol = .http // Протокол взаимодействия с сервером
configuration.server.url = "myserver.com:8080" // URL для обращения к серверу
configuration.server.login = "login" // Данные для подключения
configuration.server.password = "password" // Данные для подключения

// Сущность 'LogServer' для сервера логов
configuration.logServer.protocol = .http // Протокол взаимодействия с сервером
configuration.logServer.url = "mylogserver.com:8090/saveLogFile" // URL для обращения к серверу

configuration.misc.waitDeliveredStatus = true // Ожидание статуса доставки для вызова completionHandler в didReceive в Notification Service Extension
configuration.misc.enableConsoleLogging = true // Консольное логгирование SDK (при отключении логов SDK в консоли не будет)

configuration.storage.daysLimit = 10 // Лимит на хранение уведомлений в хранилище (дни)
configuration.storage.quantityLimit = 75 // Лимит на хранение уведомлений в хранилище (количество)
```

#### 3.4 Получение объекта PushSDK

Для получения объекта SDK предусмотрено три метода:

- Метод 'get'

> Этот метод должен вызываться исключительно после создания инстанса SDK - `buildInstance(configuration:)`, иначе Вы получите fatalError

```swift
let sdk = PushSDK.get() // возвращает PushSDK
```

- Метод 'safeGet'

> Если вы вызвали этот метод до создания инстанса SDK - `buildInstance(configuration:)`, будет возвращен nil

```swift
let sdk = PushSDK.safeGet() // возвращает Optional<PushSDK>
```

- Метод 'getExtensionInstance'

> Метод предназначен для вызова только из Xcode Notification Service Extension

```swift
let sdk = PushSDK.getExtensionInstance(keychainIdentifier: "bundleId.keychain", appGroup: "group.bundleId") // возвращает Optional<PushSDK>
```

#### 3.5 Проверка сертификата сервера по кастомному корневому сертификату

##### 3.5.1. Добавьте корневой сертификат в приложение

- Получите корневой сертификат и сверьте его SHA-256 с отпечатком
- Добавьте в Xcode публичный корневой сертификат в формате DER (Файлы .cer и .crt могут содержать DER или PEM). В примере файл называется `TrustedRootCA.cer`. Если файл в формате PEM и начинается с `-----BEGIN CERTIFICATE-----`, его нужно преобразовать в DER командой OpenSSL

```bash
openssl x509 -inform PEM -in root.pem -outform DER -out ca.cer
```

- В Target Membership выберите основное приложение и, если оно отправляет запросы из Notification Service Extension, само расширение. Код делегата также должен быть доступен обоим таргетам.

##### 3.5.2. Реализуйте общую проверку сертификата (пример)

```swift
import Foundation
import Security
import OrgPushSDK

final class AppTLSDelegate: Sendable {
    enum CertificateError: Error {
        case missingFile
        case invalidDER
    }

    private let root: SecCertificate
    private let queue = DispatchQueue(label: "bank.push.tls")
    private let allowedPorts = [
        "myserver.com": 8080,
        "mylogserver.com": 8090
    ]

    init(bundle: Bundle) throws {
        guard let url = bundle.url(forResource: "TrustedRootCA", withExtension: "cer") else {
            throw CertificateError.missingFile
        }

        let data = try Data(contentsOf: url)
        guard let certificate = SecCertificateCreateWithData(nil, data as CFData) else {
            throw CertificateError.invalidDER
        }
        root = certificate
    }

    func evaluate(_ challenge: URLAuthenticationChallenge, completion: @escaping @Sendable (URLSession.AuthChallengeDisposition, URLCredential?) -> Void) {
        queue.async { [self] in
            let space = challenge.protectionSpace

            // Другие виды аутентификации, включая запрос клиентского
            // сертификата, обрабатываются по правилам URLSession.
            guard space.authenticationMethod == NSURLAuthenticationMethodServerTrust else {
                completion(.performDefaultHandling, nil)
                return
            }

            guard allowedPorts[space.host.lowercased()] == space.port,
                  let trust = space.serverTrust,
                  SecTrustSetAnchorCertificates(trust, [root] as CFArray) == errSecSuccess,
                  SecTrustSetAnchorCertificatesOnly(trust, true) == errSecSuccess,
                  SecTrustEvaluateWithError(trust, nil) else {
                completion(.cancelAuthenticationChallenge, nil)
                return
            }

            completion(.useCredential, URLCredential(trust: trust))
        }
    }
}
```

> Проверка использует serverTrust, который URLSession создала для текущего сервера. Поэтому iOS проверяет в том числе имя сервера, срок действия сертификата и цепочку до корня из приложения. Даже действующий сертификат от того же корня будет отклонён, если он выпущен для другого имени. Требования App Transport Security также продолжают действовать.

##### 3.5.2A. Подключите проверку через async

```swift
extension AppTLSDelegate: PushSDK.AuthenticationDelegate {
    func urlSession(
        _ session: URLSession,
        didReceive challenge: URLAuthenticationChallenge) async -> (URLSession.AuthChallengeDisposition, URLCredential?
    ) {
        await withCheckedContinuation { continuation in
            evaluate(challenge) { disposition, credential in
                continuation.resume(returning: (disposition, credential))
            }
        }
    }
}
```

##### 3.5.2Б. Подключение через completionHandler

```swift
extension AppTLSDelegate: PushSDK.TaskAuthenticationDelegate {
    func urlSession(
        _ session: URLSession,
        task: URLSessionTask,
        didReceive challenge: URLAuthenticationChallenge,
        completionHandler: @escaping @Sendable (URLSession.AuthChallengeDisposition, URLCredential?) -> Void
    ) {
        evaluate(challenge, completion: completionHandler)
    }
}
```

##### 3.5.3. Передайте делегат при инициализации SDK

```swift
let tlsDelegate = try AppTLSDelegate(bundle: .main)

try PushSDK.buildInstance(
    configuration: configuration,
    authenticationDelegate: tlsDelegate
)
```

> Notification Service Extension работает в отдельном процессе. Чтобы расширение применяло ту же проверку, создайте делегат из ресурсов расширения и передайте его в getExtensionInstance.

```swift
let tlsDelegate = try AppTLSDelegate(bundle: .main)

let sdk = try PushSDK.getExtensionInstance(
    keychainIdentifier: "appBundle.keychain",
    appGroup: "group.appBundle",
    authenticationDelegate: tlsDelegate
)
```

> Передавайте делегат при каждом создании экземпляра SDK. Если файл сертификата отсутствует или повреждён, инициализатор делегата вернёт ошибку. Это позволяет приложению обнаружить проблему с поставкой сертификата до первого запроса.

## Использование методов SDK

### 4 Использование методов SDK

SDK поддерживает вызов методов как асинхронно:

```swift
let sdk = PushSDK.get() // возвращает PushSDK
let result = await sdk.history.fetchRemote(on: nil)
```

так и с использованием замыканий:

```swift
let sdk = PushSDK.get() // возвращает PushSDK
sdk.history.fetchRemote(on: nil) { result in
   // TODO: handle result
}
```

#### 4.1 Возвращаемый результат

SDK в ответ практически на каждый метод возвращает `enum BaseResult<any Codable>`

Пример использования метода `History.fetchRemote(on:filters:count:)` с использованием Swift Concurrency (async/await)

```swift
let sdk = PushSDK.get() // возвращает PushSDK

// Первый вариант использования
let result = await sdk.history.fetchRemote(on: nil)
switch result {
case .success(let response):
   print(response.messages.map { $0.id })
   print(response.moreMessagesForSent)
case .failed(let error):
   print(error)
}

// Второй вариант использования
do {
   let messages = try await sdk.history.fetchRemote(on: nil).wrap()
   print(messages.map { $0.id })
} catch {
   print(error)
}
```

Пример использования метода `History.fetchRemote(on:filters:count:completionHandler:)` с использованием замыканий

```swift
let sdk = PushSDK.get() // возвращает PushSDK

sdk.history.fetchRemote(on: nil) { result in
    switch result {
    case .success(let response):
        print(response.messages.map { $0.id })
        print(response.moreMessagesForSent)
    case .failed(let error):
        print(error)
    }
}
```

## Описание и обработка ошибок SDK

### 5 Ошибки SDK

#### 5.1 Общее описание

Все возвращаемые ошибки при выполнении методов имеют тип PushSDKError

```swift
@frozen public enum PushSDKError: Error, Sendable {}
```

#### 5.2 Подробное описание

##### 5.2.1 Network Error

Сетевая ошибка, возникающая при выполнении запросов к сети (может указывать на отсутствие сети, пустой ответ или ошибку анализа данных)

```swift
case network(code: Int, description: String)
```

##### 5.2.2 Backend Error

Ошибка бэкэнда указывает на ошибку во время выполнения определенного запроса (например: код ошибки 104 - «Подписка не найдена»)

```swift
case backend(code: Int, description: String)
```

##### 5.2.3 Internal Error

Внутренняя ошибка указывает на сбой/неправильное использование SDK (например, ошибка 404 - «Обязательный параметр 'parameterName' пуст, запишите параметр!»)

```swift
case internal(code: Int, description: String)
```

##### 5.2.4 Keychain Error

Ошибка связки ключей уведомляет об ошибке работы со связкой ключей (ошибка генерации ключа, ошибка доступа к связке ключей и т. д.)

```swift
case keychain(code: OSStatus, description: String)
```

##### 5.2.5 System Error

Системная ошибка — это стандартная ошибка (NSError или any Error)

```swift
case system(error: Error)
```

##### 5.2.6 Unknown Error

Неизвестная ошибка — это неожиданная ошибка без кода и описания.

```swift
case unknown
```

#### 5.3 Обработка ошибок

Обработать ошибку можно двумя способами, первый (подробный):

```swift
switch error {
case .network(let code, let description):
    printError("Network error: \(code), \(description)")
сase .backend(let code, let description):
    printError("Backend error: \(code), \(description)")
case .internal(let code, let description):
    printError("Internal error: \(code), \(description)")
case .keychain(let status, let description):
    printError("Keychain error: \(status), \(description)")
case .system(let code, let description):
    printError("System error: \(code), \(description)")
case .unknown:
    printError("Unknown error")
}
```

Второй (сжатый):

```swift
print(error.code, error.description)
```

## Подписка на получение уведомлений (SelfCheck)

### 6 Подписка на получение уведомлений

Подписка на уведомления проходит с помощью использования сущности 'SelfCheck'. Также используется для актуализации имеющейся подписки, в случае изменения каки-либо параметров устройства (см. '6.1 Использование')

Существует два способа подписки на уведомления

#### 6.1 Без использования токена уведомений

```swift
let sdk = PushSDK.get()

// Swift Concurrency (async/await)
let result = await sdk.selfCheck.run(clientId: "clientId", deviceId: "deviceId")

// Замыкание
sdk.selfCheck.run(clientId: "clientId", deviceId: "deviceId") { result in
// TODO: handle result
}
```

где

- deviceId - идентификатор устройства
- clientId - идентификатор клиента

### 6.1 Использование

1. Для создания новой подписки
2. Актуализация имеющейся подписки

> Рекомендуется вызывать после авторизации (если присуствует) для создания подписки, а также на каждом запуске приложения для актуализации данных, если не было предварительного разлогирования сессии

## Получение и обработка уведомления

### 7 Получение и обработка уведомления

Обработка уведомлений полностью проходит в SDK, необходимо лишь создать инстанс при получении уведомления и вызывать метод didReceive в методе `didReceive(_:withContentHandler:)` в Вашем Notification Service Extension

```swift
class NotificationService: UNNotificationServiceExtension {
   var contentHandler: ((UNNotificationContent) -> Void)?
   var bestAttemptContent: UNMutableNotificationContent?

   let pushSDK = PushSDK.getExtensionInstance(keychainIdentifier: "bundleId.keychain", appGroup: "group.bundleId")

   override func didReceive(_ request: UNNotificationRequest, withContentHandler contentHandler: @escaping (UNNotificationContent) -> Void) {
      self.contentHandler = contentHandler
      bestAttemptContent = (request.content.mutableCopy() as? UNMutableNotificationContent)

      pushSDK?.notificationHandler.didReceive(request: request) { content in
         contentHandler(content)
      }
   }

   override func serviceExtensionTimeWillExpire() {
      PushSDKUtils.instance.notificationHandler.timeWillExpire(with: contentHandler)
   }
}
```

> Push SDK поддерживает функционал Rich Push, вся работа идет под капотом SDK и требует только вызова метода `PushSDKUtils.instance.notificationHandler.didReceive(request:)`

## Прочтение уведомления

### 8 Прочтение уведомления

Прочтение уведомлений доступно с помощью четырех методов класса History (sdk.history)

#### 8.1 На вход идут объекты типа Message

```swift
// На вход ожидается массив уведомлений из хранилища
let sdk = PushSDK.get()
sdk.history.read(at: [someMessage1, someMessage2])

// На вход ожидается конкретное уведомление из хранилища
let sdk = PushSDK.get()
sdk.history.read(at: someMessage1)
```

#### 8.2 На вход идут идентификаторы

```swift
// На вход ожидается массив идентификаторов уведомлений из хранилища
let sdk = PushSDK.get()
sdk.history.read(at: ["someMessage1Id", "someMessage2Id"])

// На вход ожидается конкретный идентификатор уведомления из хранилища
let sdk = PushSDK.get()
sdk.history.read(at: "someMessage1Id")
```

## Получение параметров клиента/устройства

### 9 Получение параметров устройств (только устройства)

```swift
let sdk = PushSDK.get()

let result = await sdk.device.getDevices(destinationAddress: nil) // BaseResult<Array<DeviceInfo>>
switch result {
case .success(let elements):
   print(elements.map { $0.id })

   // В deviceInfo хранятся такие параметры как: id, tokens, osType, osVersion, vendorInfo, appVersion, userDefinedProperties
case .failed(let error):
   print(error)
}
```

где

- destinationAddress - адрес запрашиваемого устройства (либо nil, если это текущее устройство)

### 9.1 Получение параметров устройств (полная информация, включающая клиента)

```swift
let sdk = PushSDK.get()

let result = await sdk.device.getFullInfo(destinationAddress: nil) // BaseResult<Array<ClientResponse>>
switch result {
case .success(let response):
   print(response.devices?.compactMap(\.id))
   print(response.client?.userDefinedProperties)

   // В deviceInfo хранятся такие параметры как: id, tokens, osType, osVersion, vendorInfo, appVersion, userDefinedProperties
case .failed(let error):
   print(error)
}
```

## Обновление параметров клиента/устройства

### 10 Обновление параметров клиента/устройства

#### 10.1 - обновление параметров устройства

```swift
let sdk = PushSDK.get()

let updatedDevice = DeviceRequestModel(userDefinedProperties: ["onlineAt": Date().description, "param": "p1"])
let result = await sdk.device.update(updatedDevice, destinationAddress: nil) // BaseResult<Nothing>
```

#### 10.2 - обновление атрибутов клиента

```swift
let sdk = PushSDK.get()

let updatedClient = ClientRequestModel(userDefinedProperties: ["onlineAt": Date().description, "param": "p1"])
let result = await sdk.client.update(updatedClient) // BaseResult<Nothing>
```

где

- destinationAddress- адрес обновляемого устройства (либо nil, если это текущее устройство)

> Используется только для обновления устройства

- userDefinedProperties - словарь с атрибутами подписчика `[String: Any]`.

## Отписка от Push уведомлений

### 11 Отписаться от уведомлений (устройство/клиент)

#### 11.1 Устройство (отписывает конкретное устройство клиента)

```swift
let sdk = PushSDK.get()

sdk.device.unsubscribe(destinationAddress: destinationAddress, clearStorage: true)
```

#### 11.2 Клиент (отписывает все устройства клиента)

```swift
let sdk = PushSDK.get()

sdk.client.unsubscribe(clearStorage: true)
```

где

- destinationAddress - адрес устройства для отписки
- clearStorage - очищать локальное хранилище при отписке (параметр опциональный, по умолчанию false)

## Локальное хранилище уведомлений

### 12 Получение уведомлений

- По идентификатору:

```swift
let sdk = PushSDK.get()

sdk.history.fetch(at: "message-id")
```

- Получение всех сообщений:

```swift
let sdk = PushSDK.get()

sdk.history.fetch(at: predicates.joined(operator: .and, count: 100, offset: 0)
```

где:

- predicate - предикат для фильтрации сообщений (параметр опциональный и может не передаваться)
- count - количество возвращаемых сообщений (параметр опциональный и может не передаваться)
- offset - постраничный отступ (параметр опциональный и может не передаваться)

#### 12.1 Прочтение уведомлений

Прочтение уведомлений доступно с помощью четырех методов класса History (sdk.history)

```swift
func read(at messages: [Message]) // На вход ожидается массив уведомлений из хранилища
func read(at messagesId: [String]) // На вход ожидается массив идентификаторов уведомлений из хранилища

func read(at message: Message) // На вход ожидается конкретное уведомление из хранилища
func read(at messageId: String) // На вход ожидается идентификатор конкретного уведомления из хранилища

let sdk = PushSDK.get()
sdk.history.read(at: "message-id")
```

##### 12.2 Удаление сообщений из локального хранилища

Все сообщения:

```swift
let sdk = PushSDK.get()

sdk.history.removeAll()
```

По идентификатору:

```swift
let sdk = PushSDK.get()

sdk.history.remove(at: "someId")
```

По условию (SQLSpecificExpressible):

```swift
let sdk = PushSDK.get()

sdk.history.remove(at: Column("body").like("%\(keyword)%"))
```

#### 12.3 Слежение за изменениями в сообщениях

##### 12.3.1 Установка обсервера (в контроллере таблицы/коллекции)

```swift
let sdk = PushSDK.get()
// storageObserver is protocol DatabaseChangeDelegate
sdk.storageObserver = self
```

##### 12.3.2 Слежение за изменениями

```swift
/**
Протокол отслеживания изменений в базе данных
*/
public protocol DatabaseChangeDelegate: AnyObject

extension SomeController: DatabaseChangeDelegate {
   func database(didInsert objects: Array<Message>) {
      // TODO: Inserted notifications
   }

   func database(didRemove objects: Array<Message>) {
      // TODO: Removed notifications
   }

   func database(didUpdate objects: Array<Message>) {
      // TODO: Updated notifications
   }

   func databaseDidClear() {
      // TODO: Removed all notifications
   }
}
```

#### 12.4 Подгрузка сообщений (синхронизация)

Подгрузка сообщений осуществляется с помощью метода ниже, сообщения синхронизируются и выдаются из локального по выборке метода

```swift
let sdk = PushSDK.get()

let filters = FilterContext(minId: nil, maxId: nil, minDate: Date(), maxDate: Date(), statuses: [], channels: [.push, .sms], groupedByExternalId: true)

let result = await sdk.fetchRemote(on: nil, filters: filters, count: 100)
```

где

- on destinationAddress - Уникальный идентификатор устройства, для которого осуществляется запрос
- channels - Каналы, по которым необходимо вернуть историю (FilterContext)
- groupByExternalId - группировать по внешнему идентификатору (FilterContext)
- minId - Идентификатор сообщения, начиная с которого нужно загрузить count последующих уведомлений в историю (FilterContext)
- maxId - Идентификатор сообщения, начиная до которого нужно загрузить count предшествующих уведомлений в историю (FilterContext)
- minDate - Минимальная дата для выборки сообщений (FilterContext)
- maxDate - Максимальная дата для выборки сообщений (FilterContext)
- count - Количество сообщений, которое необходимо получить
- statuses - возврат истории с конкретными статусами (FilterContext)

#### 12.5 Получение дополнительного контента (при наличии скачает/вернет из хранилища)

```swift
let sdk = PushSDK.get()

let result = await sdk.history.content(at: messageId) // Используя идентификатор уведомления
// или
let result = await sdk.history.content(at: message) // Используя само уведомление

switch result {
case .success(let content):
   print(content?.value)
case .failed(let error):
   print(error)
}
```

## Дополнительно

### 13 Отправка логов на LogServer

```swift
let sdk = PushSDK.get()

sdk.sendLogs()
```

#### 13.1 Логгируемые данные

```swift
Формат строки лога:
<timestamp>;<severity>;<thread>;<context>;<callSite>;[<payload>];

{
     "event-date": "yyyy-MM-dd HH:mm:ss",
     "event": "sendStatus|fetchRemote|content|subscribe|getSubscriber|updateSubscriber|unsubscribe",
     "message-id": "...",
     "client": "...",
     "device": "...",
     "vendor": "...",
     "model": "...",
     "platform": "iOS",
     "platform-version": "...",
     "firmware": "iOS",
     "firmware-version": "...",
     "sdk-version": "...",
     "app-version": "...",
     "additional-data": {}
}
// Additional Data
// Network
"additional-data": {
     "networkAvailable": "true|false",
     "networkType": "Wi-Fi|2G|3G|4G|5G|unknown",
     "isVPN": "true|false"
}
// Another
"additional-data": {
     "result": "success|error",
     "errorCode": "0|<code>",
     "errorDescription": "<description>",
     "attemptNumber": "1",
     "stackTrace": "<only trace>"
}
```

### 14 Дополнительные поля

- Токен уведомлений

```swift
sdk.notificationToken
```

- Идентификатор клиента

```swift
sdk.clientId
```

- Идентификатор устройства

```swift
sdk.deviceId
```

- Адрес текущего устройства

```swift
sdk.address (throws)
```

## Классы и методы

| Сущность | Тип | Наследуется от | Описание |
| --- | --- | --- | --- |
| `PushSDK` | Класс | `NSObject, @unchecked Sendable` | Основной класс, содержащий подмодули для работы с PushSDK |
| `SelfCheck` | Класс | `NSObject, @unchecked Sendable` | Модуль для работы с механизмом SelfCheck |
| `Client` | Класс | `NSObject, @unchecked Sendable` | Модуль для работы с данными клиента (обновление/отписка) |
| `Device` | Класс | `NSObject, @unchecked Sendable` | Модуль для работы с данными устройства (получение/обновление/отписка) |
| `History` | Класс | `NSObject, @unchecked Sendable` | Модуль для работы с историей (локальной и удаленной) |
| `NotificationHandler` | Класс | `NotificationServiceHandler` | Модуль для работы с уведомлениями в Notification Service Extension |
| `DatabaseChangeDelegate` | Протокол | `AnyObject` | Протокол отслеживания изменений в локальной базе данных |
| `BaseResult<Codable>` | Перечисление | - | Тип, представляющий возвращаемый результат использования методов SDK. |
| `Nothing` | Структура | `Codable` | Пустая структура для обозначения отсутствия возвращаемого результата (Codable) |
| `DeviceInfo` | Структура | `Codable` | Объект содержащий информацию устройства |
| `DeviceRequestModel` | Структура | `Codable` | Объект для обновления пользовательских параметров устройства |
| `ClientInfo` | Структура | `Codable` | Объект содержащий информацию клиента |
| `ClientRequestModel` | Структура | `Codable` | Объект для обновления пользовательских параметров клиента |
| `Message` | Класс | `NSObject, Codable, TableRecord` | Объект уведомления внутреннего хранилища |
| `Message.ExtraContent` | Класс | `NSObject, Codable, TableRecord` | Объект дополнительного контента уведомления |
| `Message.Status` | Класс | `NSObject, Codable, TableRecord` | Объект статуса уведомления |
| `Message.Channel` | Класс | `NSObject, Codable, TableRecord` | Объект канала уведомления |
| `Message.Icon` | Класс | `NSObject, Codable, TableRecord` | Объект иконки уведомления (отображаемая в правой части Push-уведомления) |
| `Message.Image` | Класс | `NSObject, Codable, TableRecord` | Объект дополнительных изображений уведомления |

### Client

| Функции и переменные | Описание | Возвращаемый результат |
| --- | --- | --- |
| `public func update(_ updatableClient: ClientRequestModel) async -> BaseResult<Nothing>` | Обновление параметров клиента (асинхронный) | `BaseResult<Nothing>` |
| `public func update(_ updatableClient: ClientRequestModel, completionHandler: @escaping ((BaseResult<Nothing>) -> ()))` | Обновление параметров клиента | `Void` |
| `public func unsubscribe() async -> BaseResult<Nothing>` | Отписка клиента (асинхронный) | `BaseResult<Nothing>` |
| `public func unsubscribe(completionHandler: @escaping ((BaseResult<Nothing>) -> ()))` | Отписка клиента | `Void` |

### DatabaseChangeDelegate

| Функции и переменные | Описание | Возвращаемый результат |
| --- | --- | --- |
| `public func database(didInsert objects: Array<Message>)` | Метод вызывается при добавлении новых записей в БД | `Void` |
| `public func database(didRemove objects: Array<Message>)` | Метод вызывается при удалении записей из БД | `Void` |
| `public func database(didUpdate objects: Array<Message>)` | Метод вызывается при обновлении существующих записей в БД | `Void` |
| `public func databaseDidClear()` | Метод вызывается при удалении всех записей из БД | `Void` |

### Device

| Функции и переменные | Описание | Возвращаемый результат |
| --- | --- | --- |
| `public func update(_ device: DeviceRequestModel, destinationAddress: String? = nil) async -> BaseResult<Nothing>` | Обновление параметров устройства (асинхронный) | `BaseResult<Nothing>` |
| `public func update(_ device: DeviceRequestModel, destinationAddress: String? = nil, completionHandler: @escaping ((BaseResult<Nothing>) -> ()))` | Обновление параметров устройства | `Void` |
| `public func get(destinationAddress: String? = nil) async -> BaseResult<Array<DeviceInfo>>` | Получение информации об устройствах (асинхронный) | `BaseResult<Array<DeviceInfo>>` |
| `public func get(destinationAddress: String? = nil, completionHandler: @escaping ((BaseResult<Array<DeviceInfo>>) -> ()))` | Получение информации об устройствах | `Void` |
| `public func unsubscribe(destinationAddress: String? = nil) async -> BaseResult<Nothing>` | Отписка устройства (асинхронный) | `BaseResult<Nothing>` |
| `public func unsubscribe(destinationAddress: String? = nil, completionHandler: @escaping ((BaseResult<Nothing>) -> ()))` | Отписка устройства | `Void` |

### History

| Функции и переменные | Описание | Возвращаемый результат |
| --- | --- | --- |
| `public func fetchRemote(on destinationAddress: String? = nil, filters: FilterContext = .init(), count: Int = 100) async -> BaseResult<Array<Message>>` | Получение удаленной истории по определенным фильтрам (асинхронный). Синхронизирует с сервером и возвращает сообщения из локальной базы данных на основе заданного фильтра | `BaseResult<Array<Message>>` |
| `public func fetchRemote(on destinationAddress: String? = nil, filters: FilterContext = .init(), count: Int = 100, completionHandler: @escaping ((BaseResult<Array<Message>>) -> ()))` | Получение удаленной истории по определенным фильтрам | `Void` |
| `public func fetch(at id: String) -> Message?` | Получение конкретного сообщения из локальной истории по идентификатору | `Optional<Message>` |
| `public func fetch(at predicate: SQLSpecificExpressible? = nil, count: Int = 0, offset: Int = 0) -> Array<Message>` | Получение массива сообщений по условию (опционально), с указанием количества и отступом | `Array<Message>` |
| `public func read(at messages: [Message])` | Прочитать массив сообщений по их экземплярам | `Void` |
| `public func read(at message: Message)` | Прочитать сообщение по его экземпляру | `Void` |
| `public func remove(at id: String)` | Удалить сообщение по идентификатору | `Void` |
| `public func remove(at predicate: SQLSpecificExpressible)` | Удалить сообщение по условию | `Void` |
| `public func removeAll()` | Удалить все сообщения | `Void` |
| `public func content(at messageId: String) async -> BaseResult<Message.ExtraContent?>` | Получить дополнительный контент для сообщения по идентификатору (при необходимости скачается) (асинхронный) | `BaseResult<Optional<Message.ExtraContent>>` |
| `fpublic unc content(at messageId: String, completionHandler: @escaping ((BaseResult<Message.ExtraContent?>) -> ()))` | Получить дополнительный контент для сообщения по идентификатору (при необходимости скачается) | `Void` |
| `public func content(at message: Message) async -> BaseResult<Message.ExtraContent?>` | Получить дополнительный контент для сообщения по экземпляру (при необходимости скачается) (асинхронный) | `BaseResult<Optional<Message.ExtraContent>>` |
| `public func content(at message: Message, completionHandler: @escaping ((BaseResult<Message.ExtraContent?>) -> ()))` | Получить дополнительный контент для сообщения по экземпляру (при необходимости скачается) | `Void` |

### NotificationHandler

> **Внимание**
>
> Все методы вызываются только в Notification Service Extension

| Функции и переменные | Описание | Возвращаемый результат |
| --- | --- | --- |
| `public func didReceive(request: UNNotificationRequest, withContentHandler contentHandler: @escaping (UNNotificationContent) -> Void)` | Метод для обработки пуш-уведомления (обязателен к вызову) | `Void` |
| `public func timeWillExpire(with contentHandler: ((UNNotificationContent) -> Void)?)` | Метод для обработки пуш-уведомления по истечении времени (обязателен к вызову) | `Void` |

### PushSDK

| Функции и переменные | Описание | Возвращаемый результат |
| --- | --- | --- |
| `@MainActor public class func buildInstance(configuration: Configuration, hasOverrideParameters: Bool = false, authenticationDelegate: PushSDK.AuthenticationDelegate?) throws` | Создание инстанса SDK на основе конфигурации | `Void` |
| `public class func get() -> PushSDK` | Получение созданного экземпляра SDK | PushSDK - если инстанс был создан ранее<br>Never - если инстанс не был создан |
| `public class func getExtensionInstance(keychainIdentifier: String, appGroup: String, authenticationDelegate: PushSDK.AuthenticationDelegate?) -> PushSDK?` | Получение созданного экземпляра SDK для Xcode Notification Service Extension | `Optional<PushSDK>` |
| `public class func safeGet() -> PushSDK?` | Получение созданного экземпляра SDK в виде опционала, чтобы избежать fatalError(), если SDK не был создан до вызова получения | `Optional<PushSDK>` |
| `public func sendLogs()` | Отправка логов на сервер | `Void` |
| `public let client: Client` | Модуль для работы с клиентом (обновление, отписка) | `Client` |
| `public let device: Device` | Модуль для работы с устройством (обновление, отписка, данные) | `Device` |
| `public let selfCheck: SelfCheck` | Селфчек модуль (основной модуль подписки) | `SelfCheck` |
| `public let history: History` | Модуль истории (локальной и удаленной) | `History` |
| `public let notificationHandler: NotificationHandler` | Модуль для работы с обработкой пуш-уведомления через Notification Service Extension | `NotificationHandler` |
| `public weak var storageObserver: DatabaseChangeDelegate?` | Наблюдатель за изменениями в локальном хранилище | `Optional<DatabaseChangeDelegate>` |
| `public class var pushSDKVersion: String` | Версия Push SDK | `String` |
| `public var address: String (throws)` | Сохраненный адрес устройства | `String` |
| `public var clientId: String?` | Сохранный идентификатор клиента (например MSIDN) | `Optional<String>` |
| `public var deviceId: String?` | Сохраненный идентификатор устройства | `Optional<String>` |
| `public var notificationToken: String?` | Сохраненный токен уведолмений | `Optional<String>` |

### SelfCheck

| Функции и переменные | Описание | Возвращаемый результат |
| --- | --- | --- |
| `public func run(clientId: String, deviceId: String) async -> BaseResult<Nothing>` | Запуск механизма "Селфчек" для проверки и актуализации подписки (асинхронный) | `BaseResult<Nothing>` |
| `public func run(clientId: String, deviceId: String, completionHandler: @escaping ((BaseResult<Nothing>) -> ()))` | Запуск механизма "Селфчек" для проверки и актуализации подписки | `Void` |
