#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0029E5E0
// Address: 0x29e5e0 - 0x29e790
void sub_0029E5E0_0x29e5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029E5E0_0x29e5e0");
#endif

    switch (ctx->pc) {
        case 0x29e600u: goto label_29e600;
        default: break;
    }

    ctx->pc = 0x29e5e0u;

    // 0x29e5e0: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29e5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x29e5e4: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x29e5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x29e5e8: 0x24c610c0  addiu       $a2, $a2, 0x10C0
    ctx->pc = 0x29e5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4288));
    // 0x29e5ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x29e5ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e5f0: 0x24a5e670  addiu       $a1, $a1, -0x1990
    ctx->pc = 0x29e5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960752));
    // 0x29e5f4: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x29e5f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e5f8: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x29e5f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x29e5fc: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x29e5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_29e600:
    // 0x29e600: 0xc4a60000  lwc1        $f6, 0x0($a1)
    ctx->pc = 0x29e600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x29e604: 0xa0c402b0  sb          $a0, 0x2B0($a2)
    ctx->pc = 0x29e604u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 688), (uint8_t)GPR_U32(ctx, 4));
    // 0x29e608: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x29e608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29e60c: 0x25080007  addiu       $t0, $t0, 0x7
    ctx->pc = 0x29e60cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
    // 0x29e610: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x29e610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29e614: 0x29020024  slti        $v0, $t0, 0x24
    ctx->pc = 0x29e614u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x29e618: 0xc4a40014  lwc1        $f4, 0x14($a1)
    ctx->pc = 0x29e618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29e61c: 0xc4a30018  lwc1        $f3, 0x18($a1)
    ctx->pc = 0x29e61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29e620: 0xc4a0001c  lwc1        $f0, 0x1C($a1)
    ctx->pc = 0x29e620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29e624: 0xe4660000  swc1        $f6, 0x0($v1)
    ctx->pc = 0x29e624u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x29e628: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x29e628u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x29e62c: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x29e62cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x29e630: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x29e630u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x29e634: 0xc4a20028  lwc1        $f2, 0x28($a1)
    ctx->pc = 0x29e634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29e638: 0xa0c402b1  sb          $a0, 0x2B1($a2)
    ctx->pc = 0x29e638u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 689), (uint8_t)GPR_U32(ctx, 4));
    // 0x29e63c: 0xc4a1002c  lwc1        $f1, 0x2C($a1)
    ctx->pc = 0x29e63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29e640: 0xe4640010  swc1        $f4, 0x10($v1)
    ctx->pc = 0x29e640u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x29e644: 0xe4630014  swc1        $f3, 0x14($v1)
    ctx->pc = 0x29e644u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x29e648: 0xe4600018  swc1        $f0, 0x18($v1)
    ctx->pc = 0x29e648u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x29e64c: 0xc4a00030  lwc1        $f0, 0x30($a1)
    ctx->pc = 0x29e64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29e650: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x29e650u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x29e654: 0xa0c402b2  sb          $a0, 0x2B2($a2)
    ctx->pc = 0x29e654u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 690), (uint8_t)GPR_U32(ctx, 4));
    // 0x29e658: 0xc4a4003c  lwc1        $f4, 0x3C($a1)
    ctx->pc = 0x29e658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29e65c: 0xe4620020  swc1        $f2, 0x20($v1)
    ctx->pc = 0x29e65cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x29e660: 0xe4610024  swc1        $f1, 0x24($v1)
    ctx->pc = 0x29e660u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x29e664: 0xc4a30040  lwc1        $f3, 0x40($a1)
    ctx->pc = 0x29e664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29e668: 0xc4a10044  lwc1        $f1, 0x44($a1)
    ctx->pc = 0x29e668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29e66c: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x29e66cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x29e670: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x29e670u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x29e674: 0xc4a20050  lwc1        $f2, 0x50($a1)
    ctx->pc = 0x29e674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29e678: 0xa0c402b3  sb          $a0, 0x2B3($a2)
    ctx->pc = 0x29e678u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 691), (uint8_t)GPR_U32(ctx, 4));
    // 0x29e67c: 0xc4a00054  lwc1        $f0, 0x54($a1)
    ctx->pc = 0x29e67cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29e680: 0xe4640030  swc1        $f4, 0x30($v1)
    ctx->pc = 0x29e680u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
    // 0x29e684: 0xe4630034  swc1        $f3, 0x34($v1)
    ctx->pc = 0x29e684u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
    // 0x29e688: 0xe4610038  swc1        $f1, 0x38($v1)
    ctx->pc = 0x29e688u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
    // 0x29e68c: 0xc4a10058  lwc1        $f1, 0x58($a1)
    ctx->pc = 0x29e68cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29e690: 0xac60003c  sw          $zero, 0x3C($v1)
    ctx->pc = 0x29e690u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0));
    // 0x29e694: 0xa0c402b4  sb          $a0, 0x2B4($a2)
    ctx->pc = 0x29e694u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 692), (uint8_t)GPR_U32(ctx, 4));
    // 0x29e698: 0xc4a40064  lwc1        $f4, 0x64($a1)
    ctx->pc = 0x29e698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29e69c: 0xe4620040  swc1        $f2, 0x40($v1)
    ctx->pc = 0x29e69cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x29e6a0: 0xe4600044  swc1        $f0, 0x44($v1)
    ctx->pc = 0x29e6a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 68), bits); }
    // 0x29e6a4: 0xc4a30068  lwc1        $f3, 0x68($a1)
    ctx->pc = 0x29e6a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29e6a8: 0xc4a0006c  lwc1        $f0, 0x6C($a1)
    ctx->pc = 0x29e6a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29e6ac: 0xe4610048  swc1        $f1, 0x48($v1)
    ctx->pc = 0x29e6acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
    // 0x29e6b0: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x29e6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
    // 0x29e6b4: 0xc4a20078  lwc1        $f2, 0x78($a1)
    ctx->pc = 0x29e6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29e6b8: 0xa0c402b5  sb          $a0, 0x2B5($a2)
    ctx->pc = 0x29e6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 693), (uint8_t)GPR_U32(ctx, 4));
    // 0x29e6bc: 0xc4a1007c  lwc1        $f1, 0x7C($a1)
    ctx->pc = 0x29e6bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29e6c0: 0xe4640050  swc1        $f4, 0x50($v1)
    ctx->pc = 0x29e6c0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 80), bits); }
    // 0x29e6c4: 0xe4630054  swc1        $f3, 0x54($v1)
    ctx->pc = 0x29e6c4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 84), bits); }
    // 0x29e6c8: 0xe4600058  swc1        $f0, 0x58($v1)
    ctx->pc = 0x29e6c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 88), bits); }
    // 0x29e6cc: 0xc4a00080  lwc1        $f0, 0x80($a1)
    ctx->pc = 0x29e6ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29e6d0: 0xac60005c  sw          $zero, 0x5C($v1)
    ctx->pc = 0x29e6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 0));
    // 0x29e6d4: 0xa0c402b6  sb          $a0, 0x2B6($a2)
    ctx->pc = 0x29e6d4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 694), (uint8_t)GPR_U32(ctx, 4));
    // 0x29e6d8: 0xe4620060  swc1        $f2, 0x60($v1)
    ctx->pc = 0x29e6d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 96), bits); }
    // 0x29e6dc: 0x24c60007  addiu       $a2, $a2, 0x7
    ctx->pc = 0x29e6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x29e6e0: 0xe4610064  swc1        $f1, 0x64($v1)
    ctx->pc = 0x29e6e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 100), bits); }
    // 0x29e6e4: 0xe4600068  swc1        $f0, 0x68($v1)
    ctx->pc = 0x29e6e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 104), bits); }
    // 0x29e6e8: 0x24a5008c  addiu       $a1, $a1, 0x8C
    ctx->pc = 0x29e6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 140));
    // 0x29e6ec: 0xac60006c  sw          $zero, 0x6C($v1)
    ctx->pc = 0x29e6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 108), GPR_U32(ctx, 0));
    // 0x29e6f0: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x29E6F0u;
    {
        const bool branch_taken_0x29e6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E6F0u;
        // 0x29e6f4: 0x24630070  addiu       $v1, $v1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e6f0) {
            ctx->pc = 0x29E600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e600;
        }
    }
    ctx->pc = 0x29E6F8u;
    // 0x29e6f8: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x29e6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x29e6fc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e700: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x29e700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x29e704: 0x24631370  addiu       $v1, $v1, 0x1370
    ctx->pc = 0x29e704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4976));
    // 0x29e708: 0x23880  sll         $a3, $v0, 2
    ctx->pc = 0x29e708u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29e70c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x29e70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x29e710: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x29e710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x29e714: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x29e714u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x29e718: 0x2442e670  addiu       $v0, $v0, -0x1990
    ctx->pc = 0x29e718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960752));
    // 0x29e71c: 0x83100  sll         $a2, $t0, 4
    ctx->pc = 0x29e71cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x29e720: 0x471821  addu        $v1, $v0, $a3
    ctx->pc = 0x29e720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x29e724: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x29e724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29e728: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e72c: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x29e72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
    // 0x29e730: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x29e730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x29e734: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e738: 0x244210c4  addiu       $v0, $v0, 0x10C4
    ctx->pc = 0x29e738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4292));
    // 0x29e73c: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x29e73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x29e740: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x29e740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x29e744: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x29e744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x29e748: 0x2463e674  addiu       $v1, $v1, -0x198C
    ctx->pc = 0x29e748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960756));
    // 0x29e74c: 0x2442e678  addiu       $v0, $v0, -0x1988
    ctx->pc = 0x29e74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960760));
    // 0x29e750: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x29e750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x29e754: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x29e754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29e758: 0xe4a20000  swc1        $f2, 0x0($a1)
    ctx->pc = 0x29e758u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x29e75c: 0x471821  addu        $v1, $v0, $a3
    ctx->pc = 0x29e75cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x29e760: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x29e760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29e764: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e768: 0x244210c8  addiu       $v0, $v0, 0x10C8
    ctx->pc = 0x29e768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4296));
    // 0x29e76c: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x29e76cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x29e770: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x29e770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x29e774: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e778: 0x244210cc  addiu       $v0, $v0, 0x10CC
    ctx->pc = 0x29e778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4300));
    // 0x29e77c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x29e77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x29e780: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x29e780u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x29e784: 0x80a78b8  j           func_29E2E0
    ctx->pc = 0x29E784u;
    ctx->pc = 0x29E788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E784u;
    // 0x29e788: 0xe4450000  swc1        $f5, 0x0($v0) (Delay Slot)
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E2E0u;
    sub_0029E2E0_0x29e2e0(rdram, ctx, runtime); return;
    ctx->pc = 0x29E78Cu;
    // 0x29e78c: 0x0  nop
    ctx->pc = 0x29e78cu;
    // NOP
    ctx->pc = 0x29e790u;
}
