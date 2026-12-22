// swift-tools-version: 5.9
import PackageDescription

let package = Package(
    name: "OrgPushSDK",
    platforms: [.iOS(.v15)],
    products: [
        .library(name: "OrgPushSDK", targets: ["OrgPushSDK"])
    ],
    targets: [
        .binaryTarget(name: "OrgPushSDK", path: "OrgPushSDK.xcframework")
    ]
)
