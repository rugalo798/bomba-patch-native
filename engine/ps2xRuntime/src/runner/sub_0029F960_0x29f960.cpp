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

// Function: sub_0029F960
// Address: 0x29f960 - 0x2a0370
void sub_0029F960_0x29f960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029F960_0x29f960");
#endif

    switch (ctx->pc) {
        case 0x29f98cu: goto label_29f98c;
        case 0x29f9f8u: goto label_29f9f8;
        case 0x29fa44u: goto label_29fa44;
        case 0x29fab8u: goto label_29fab8;
        case 0x29fb54u: goto label_29fb54;
        case 0x29fc00u: goto label_29fc00;
        case 0x29fcbcu: goto label_29fcbc;
        case 0x29fdb0u: goto label_29fdb0;
        case 0x29fe1cu: goto label_29fe1c;
        case 0x29fe9cu: goto label_29fe9c;
        case 0x29ff60u: goto label_29ff60;
        case 0x2a0030u: goto label_2a0030;
        case 0x2a00f0u: goto label_2a00f0;
        case 0x2a0160u: goto label_2a0160;
        case 0x2a0178u: goto label_2a0178;
        case 0x2a01c0u: goto label_2a01c0;
        case 0x2a0204u: goto label_2a0204;
        case 0x2a0270u: goto label_2a0270;
        case 0x2a028cu: goto label_2a028c;
        case 0x2a0294u: goto label_2a0294;
        case 0x2a029cu: goto label_2a029c;
        case 0x2a02b4u: goto label_2a02b4;
        case 0x2a02ccu: goto label_2a02cc;
        case 0x2a02e4u: goto label_2a02e4;
        case 0x2a02fcu: goto label_2a02fc;
        case 0x2a0314u: goto label_2a0314;
        case 0x2a032cu: goto label_2a032c;
        default: break;
    }

    ctx->pc = 0x29f960u;

    // 0x29f960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29f960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29f964: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29f964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29f968: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x29f968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x29f96c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x29f96cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f970: 0x12000248  beqz        $s0, . + 4 + (0x248 << 2)
    ctx->pc = 0x29F970u;
    {
        const bool branch_taken_0x29f970 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f970) {
            ctx->pc = 0x2A0294u;
            goto label_2a0294;
        }
    }
    ctx->pc = 0x29F978u;
    // 0x29f978: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x29f978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x29f97c: 0x12020245  beq         $s0, $v0, . + 4 + (0x245 << 2)
    ctx->pc = 0x29F97Cu;
    {
        const bool branch_taken_0x29f97c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x29f97c) {
            ctx->pc = 0x2A0294u;
            goto label_2a0294;
        }
    }
    ctx->pc = 0x29F984u;
    // 0x29f984: 0xc0a80dc  jal         func_2A0370
    ctx->pc = 0x29F984u;
    SET_GPR_U32(ctx, 31, 0x29F98Cu);
    ctx->pc = 0x2A0370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A0370u, 0x29F984u, 0x29F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F98Cu;
label_29f98c:
    // 0x29f98c: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x29f98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x29f990: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x29F990u;
    {
        const bool branch_taken_0x29f990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f990) {
            ctx->pc = 0x29FA58u;
            goto label_29fa58;
        }
    }
    ctx->pc = 0x29F998u;
    // 0x29f998: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f99c: 0x8c422024  lw          $v0, 0x2024($v0)
    ctx->pc = 0x29f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29f9a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x29f9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x29f9a4: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x29F9A4u;
    {
        const bool branch_taken_0x29f9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29f9a4) {
            ctx->pc = 0x29FA58u;
            goto label_29fa58;
        }
    }
    ctx->pc = 0x29F9ACu;
    // 0x29f9ac: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f9b0: 0x8c42202c  lw          $v0, 0x202C($v0)
    ctx->pc = 0x29f9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C202Cu));
    // 0x29f9b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x29f9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x29f9b8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x29F9B8u;
    {
        const bool branch_taken_0x29f9b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f9b8) {
            ctx->pc = 0x29F9F8u;
            goto label_29f9f8;
        }
    }
    ctx->pc = 0x29F9C0u;
    // 0x29f9c0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f9c4: 0x3c034610  lui         $v1, 0x4610
    ctx->pc = 0x29f9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17936 << 16));
    // 0x29f9c8: 0xc4412030  lwc1        $f1, 0x2030($v0)
    ctx->pc = 0x29f9c8u;
    { uint32_t bits = FAST_READ32(0x5C2030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29f9cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29f9ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f9d0: 0x0  nop
    ctx->pc = 0x29f9d0u;
    // NOP
    // 0x29f9d4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29f9d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f9d8: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x29F9D8u;
    {
        const bool branch_taken_0x29f9d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f9d8) {
            ctx->pc = 0x29FA44u;
            goto label_29fa44;
        }
    }
    ctx->pc = 0x29F9E0u;
    // 0x29f9e0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29f9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29f9e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f9e8: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x29f9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x29f9ec: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x29f9ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x29f9f0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x29F9F0u;
    {
        const bool branch_taken_0x29f9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F9F0u;
        // 0x29f9f4: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f9f0) {
            ctx->pc = 0x29FA44u;
            goto label_29fa44;
        }
    }
    ctx->pc = 0x29F9F8u;
label_29f9f8:
    // 0x29f9f8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f9fc: 0x3c034580  lui         $v1, 0x4580
    ctx->pc = 0x29f9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17792 << 16));
    // 0x29fa00: 0xc4412030  lwc1        $f1, 0x2030($v0)
    ctx->pc = 0x29fa00u;
    { uint32_t bits = FAST_READ32(0x5C2030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29fa04: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29fa04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29fa08: 0x0  nop
    ctx->pc = 0x29fa08u;
    // NOP
    // 0x29fa0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29fa0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29fa10: 0x45010222  bc1t        . + 4 + (0x222 << 2)
    ctx->pc = 0x29FA10u;
    {
        const bool branch_taken_0x29fa10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29fa10) {
            ctx->pc = 0x2A029Cu;
            goto label_2a029c;
        }
    }
    ctx->pc = 0x29FA18u;
    // 0x29fa18: 0x3c024600  lui         $v0, 0x4600
    ctx->pc = 0x29fa18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17920 << 16));
    // 0x29fa1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29fa1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29fa20: 0x0  nop
    ctx->pc = 0x29fa20u;
    // NOP
    // 0x29fa24: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29fa24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29fa28: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x29FA28u;
    {
        const bool branch_taken_0x29fa28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29fa28) {
            ctx->pc = 0x29FA44u;
            goto label_29fa44;
        }
    }
    ctx->pc = 0x29FA30u;
    // 0x29fa30: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fa30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fa34: 0x94422038  lhu         $v0, 0x2038($v0)
    ctx->pc = 0x29fa34u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C2038u));
    // 0x29fa38: 0x28422000  slti        $v0, $v0, 0x2000
    ctx->pc = 0x29fa38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x29fa3c: 0x14400217  bnez        $v0, . + 4 + (0x217 << 2)
    ctx->pc = 0x29FA3Cu;
    {
        const bool branch_taken_0x29fa3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29fa3c) {
            ctx->pc = 0x2A029Cu;
            goto label_2a029c;
        }
    }
    ctx->pc = 0x29FA44u;
label_29fa44:
    // 0x29fa44: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29fa44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fa48: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fa48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fa4c: 0x8c632024  lw          $v1, 0x2024($v1)
    ctx->pc = 0x29fa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29fa50: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x29fa50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x29fa54: 0xac432024  sw          $v1, 0x2024($v0)
    ctx->pc = 0x29fa54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2024u, _value); } while (0);
label_29fa58:
    // 0x29fa58: 0x32020002  andi        $v0, $s0, 0x2
    ctx->pc = 0x29fa58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
    // 0x29fa5c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x29FA5Cu;
    {
        const bool branch_taken_0x29fa5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fa5c) {
            ctx->pc = 0x29FAF4u;
            goto label_29faf4;
        }
    }
    ctx->pc = 0x29FA64u;
    // 0x29fa64: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fa64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fa68: 0x8c422024  lw          $v0, 0x2024($v0)
    ctx->pc = 0x29fa68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29fa6c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x29fa6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x29fa70: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x29FA70u;
    {
        const bool branch_taken_0x29fa70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29fa70) {
            ctx->pc = 0x29FAF4u;
            goto label_29faf4;
        }
    }
    ctx->pc = 0x29FA78u;
    // 0x29fa78: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fa78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fa7c: 0x8c42202c  lw          $v0, 0x202C($v0)
    ctx->pc = 0x29fa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C202Cu));
    // 0x29fa80: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x29fa80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x29fa84: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x29FA84u;
    {
        const bool branch_taken_0x29fa84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fa84) {
            ctx->pc = 0x29FAB8u;
            goto label_29fab8;
        }
    }
    ctx->pc = 0x29FA8Cu;
    // 0x29fa8c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fa90: 0x94422038  lhu         $v0, 0x2038($v0)
    ctx->pc = 0x29fa90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C2038u));
    // 0x29fa94: 0x28412001  slti        $at, $v0, 0x2001
    ctx->pc = 0x29fa94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8193) ? 1 : 0);
    // 0x29fa98: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x29FA98u;
    {
        const bool branch_taken_0x29fa98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fa98) {
            ctx->pc = 0x29FAE0u;
            goto label_29fae0;
        }
    }
    ctx->pc = 0x29FAA0u;
    // 0x29faa0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29faa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29faa4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29faa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29faa8: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x29faa8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x29faac: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x29faacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x29fab0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29FAB0u;
    {
        const bool branch_taken_0x29fab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FAB0u;
        // 0x29fab4: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29fab0) {
            ctx->pc = 0x29FAE0u;
            goto label_29fae0;
        }
    }
    ctx->pc = 0x29FAB8u;
label_29fab8:
    // 0x29fab8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fabc: 0x94422038  lhu         $v0, 0x2038($v0)
    ctx->pc = 0x29fabcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C2038u));
    // 0x29fac0: 0x28411801  slti        $at, $v0, 0x1801
    ctx->pc = 0x29fac0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6145) ? 1 : 0);
    // 0x29fac4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x29FAC4u;
    {
        const bool branch_taken_0x29fac4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fac4) {
            ctx->pc = 0x29FAE0u;
            goto label_29fae0;
        }
    }
    ctx->pc = 0x29FACCu;
    // 0x29facc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29faccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fad0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fad4: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x29fad4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x29fad8: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x29fad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x29fadc: 0xac432028  sw          $v1, 0x2028($v0)
    ctx->pc = 0x29fadcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2028u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2028u, _value); } while (0);
label_29fae0:
    // 0x29fae0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29fae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fae4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fae8: 0x8c632024  lw          $v1, 0x2024($v1)
    ctx->pc = 0x29fae8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29faec: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x29faecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x29faf0: 0xac432024  sw          $v1, 0x2024($v0)
    ctx->pc = 0x29faf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2024u, _value); } while (0);
label_29faf4:
    // 0x29faf4: 0x32020004  andi        $v0, $s0, 0x4
    ctx->pc = 0x29faf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
    // 0x29faf8: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x29FAF8u;
    {
        const bool branch_taken_0x29faf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29faf8) {
            ctx->pc = 0x29FB90u;
            goto label_29fb90;
        }
    }
    ctx->pc = 0x29FB00u;
    // 0x29fb00: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fb04: 0x8c422024  lw          $v0, 0x2024($v0)
    ctx->pc = 0x29fb04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29fb08: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x29fb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x29fb0c: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x29FB0Cu;
    {
        const bool branch_taken_0x29fb0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29fb0c) {
            ctx->pc = 0x29FB90u;
            goto label_29fb90;
        }
    }
    ctx->pc = 0x29FB14u;
    // 0x29fb14: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fb14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fb18: 0x8c42202c  lw          $v0, 0x202C($v0)
    ctx->pc = 0x29fb18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C202Cu));
    // 0x29fb1c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x29fb1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x29fb20: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x29FB20u;
    {
        const bool branch_taken_0x29fb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fb20) {
            ctx->pc = 0x29FB54u;
            goto label_29fb54;
        }
    }
    ctx->pc = 0x29FB28u;
    // 0x29fb28: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fb28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fb2c: 0x94422038  lhu         $v0, 0x2038($v0)
    ctx->pc = 0x29fb2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C2038u));
    // 0x29fb30: 0x28426000  slti        $v0, $v0, 0x6000
    ctx->pc = 0x29fb30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24576) ? 1 : 0);
    // 0x29fb34: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x29FB34u;
    {
        const bool branch_taken_0x29fb34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29fb34) {
            ctx->pc = 0x29FB7Cu;
            goto label_29fb7c;
        }
    }
    ctx->pc = 0x29FB3Cu;
    // 0x29fb3c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29fb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fb40: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fb44: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x29fb44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x29fb48: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x29fb48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x29fb4c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29FB4Cu;
    {
        const bool branch_taken_0x29fb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FB4Cu;
        // 0x29fb50: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29fb4c) {
            ctx->pc = 0x29FB7Cu;
            goto label_29fb7c;
        }
    }
    ctx->pc = 0x29FB54u;
label_29fb54:
    // 0x29fb54: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fb58: 0x94422038  lhu         $v0, 0x2038($v0)
    ctx->pc = 0x29fb58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C2038u));
    // 0x29fb5c: 0x28426800  slti        $v0, $v0, 0x6800
    ctx->pc = 0x29fb5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26624) ? 1 : 0);
    // 0x29fb60: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x29FB60u;
    {
        const bool branch_taken_0x29fb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29fb60) {
            ctx->pc = 0x29FB7Cu;
            goto label_29fb7c;
        }
    }
    ctx->pc = 0x29FB68u;
    // 0x29fb68: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29fb68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fb6c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fb70: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x29fb70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x29fb74: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x29fb74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x29fb78: 0xac432028  sw          $v1, 0x2028($v0)
    ctx->pc = 0x29fb78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2028u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2028u, _value); } while (0);
label_29fb7c:
    // 0x29fb7c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29fb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fb80: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fb80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fb84: 0x8c632024  lw          $v1, 0x2024($v1)
    ctx->pc = 0x29fb84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29fb88: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x29fb88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x29fb8c: 0xac432024  sw          $v1, 0x2024($v0)
    ctx->pc = 0x29fb8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2024u, _value); } while (0);
label_29fb90:
    // 0x29fb90: 0x32020008  andi        $v0, $s0, 0x8
    ctx->pc = 0x29fb90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
    // 0x29fb94: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x29FB94u;
    {
        const bool branch_taken_0x29fb94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fb94) {
            ctx->pc = 0x29FC4Cu;
            goto label_29fc4c;
        }
    }
    ctx->pc = 0x29FB9Cu;
    // 0x29fb9c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fba0: 0x8c422024  lw          $v0, 0x2024($v0)
    ctx->pc = 0x29fba0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29fba4: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x29fba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x29fba8: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x29FBA8u;
    {
        const bool branch_taken_0x29fba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29fba8) {
            ctx->pc = 0x29FC4Cu;
            goto label_29fc4c;
        }
    }
    ctx->pc = 0x29FBB0u;
    // 0x29fbb0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fbb4: 0x8c42202c  lw          $v0, 0x202C($v0)
    ctx->pc = 0x29fbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C202Cu));
    // 0x29fbb8: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x29fbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x29fbbc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29FBBCu;
    {
        const bool branch_taken_0x29fbbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fbbc) {
            ctx->pc = 0x29FC00u;
            goto label_29fc00;
        }
    }
    ctx->pc = 0x29FBC4u;
    // 0x29fbc4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fbc8: 0x3c033ecc  lui         $v1, 0x3ECC
    ctx->pc = 0x29fbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16076 << 16));
    // 0x29fbcc: 0xc441203c  lwc1        $f1, 0x203C($v0)
    ctx->pc = 0x29fbccu;
    { uint32_t bits = FAST_READ32(0x5C203Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29fbd0: 0x3462cccd  ori         $v0, $v1, 0xCCCD
    ctx->pc = 0x29fbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x29fbd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29fbd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29fbd8: 0x0  nop
    ctx->pc = 0x29fbd8u;
    // NOP
    // 0x29fbdc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29fbdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29fbe0: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x29FBE0u;
    {
        const bool branch_taken_0x29fbe0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29fbe0) {
            ctx->pc = 0x29FC38u;
            goto label_29fc38;
        }
    }
    ctx->pc = 0x29FBE8u;
    // 0x29fbe8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29fbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fbec: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fbecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fbf0: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x29fbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x29fbf4: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x29fbf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x29fbf8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x29FBF8u;
    {
        const bool branch_taken_0x29fbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FBF8u;
        // 0x29fbfc: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29fbf8) {
            ctx->pc = 0x29FC38u;
            goto label_29fc38;
        }
    }
    ctx->pc = 0x29FC00u;
label_29fc00:
    // 0x29fc00: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fc04: 0x3c033f19  lui         $v1, 0x3F19
    ctx->pc = 0x29fc04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
    // 0x29fc08: 0xc441203c  lwc1        $f1, 0x203C($v0)
    ctx->pc = 0x29fc08u;
    { uint32_t bits = FAST_READ32(0x5C203Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29fc0c: 0x3462999a  ori         $v0, $v1, 0x999A
    ctx->pc = 0x29fc0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x29fc10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29fc10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29fc14: 0x0  nop
    ctx->pc = 0x29fc14u;
    // NOP
    // 0x29fc18: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29fc18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29fc1c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x29FC1Cu;
    {
        const bool branch_taken_0x29fc1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29fc1c) {
            ctx->pc = 0x29FC38u;
            goto label_29fc38;
        }
    }
    ctx->pc = 0x29FC24u;
    // 0x29fc24: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29fc24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fc28: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fc28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fc2c: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x29fc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x29fc30: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x29fc30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x29fc34: 0xac432028  sw          $v1, 0x2028($v0)
    ctx->pc = 0x29fc34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2028u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2028u, _value); } while (0);
label_29fc38:
    // 0x29fc38: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29fc38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fc3c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fc40: 0x8c632024  lw          $v1, 0x2024($v1)
    ctx->pc = 0x29fc40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29fc44: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x29fc44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x29fc48: 0xac432024  sw          $v1, 0x2024($v0)
    ctx->pc = 0x29fc48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2024u, _value); } while (0);
label_29fc4c:
    // 0x29fc4c: 0x32020010  andi        $v0, $s0, 0x10
    ctx->pc = 0x29fc4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
    // 0x29fc50: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x29FC50u;
    {
        const bool branch_taken_0x29fc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fc50) {
            ctx->pc = 0x29FD08u;
            goto label_29fd08;
        }
    }
    ctx->pc = 0x29FC58u;
    // 0x29fc58: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fc5c: 0x8c422024  lw          $v0, 0x2024($v0)
    ctx->pc = 0x29fc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29fc60: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x29fc60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x29fc64: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x29FC64u;
    {
        const bool branch_taken_0x29fc64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29fc64) {
            ctx->pc = 0x29FD08u;
            goto label_29fd08;
        }
    }
    ctx->pc = 0x29FC6Cu;
    // 0x29fc6c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fc70: 0x8c42202c  lw          $v0, 0x202C($v0)
    ctx->pc = 0x29fc70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C202Cu));
    // 0x29fc74: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x29fc74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x29fc78: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29FC78u;
    {
        const bool branch_taken_0x29fc78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fc78) {
            ctx->pc = 0x29FCBCu;
            goto label_29fcbc;
        }
    }
    ctx->pc = 0x29FC80u;
    // 0x29fc80: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fc84: 0x3c033f66  lui         $v1, 0x3F66
    ctx->pc = 0x29fc84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16230 << 16));
    // 0x29fc88: 0xc441203c  lwc1        $f1, 0x203C($v0)
    ctx->pc = 0x29fc88u;
    { uint32_t bits = FAST_READ32(0x5C203Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29fc8c: 0x34626666  ori         $v0, $v1, 0x6666
    ctx->pc = 0x29fc8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x29fc90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29fc90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29fc94: 0x0  nop
    ctx->pc = 0x29fc94u;
    // NOP
    // 0x29fc98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29fc98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29fc9c: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x29FC9Cu;
    {
        const bool branch_taken_0x29fc9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29fc9c) {
            ctx->pc = 0x29FCF4u;
            goto label_29fcf4;
        }
    }
    ctx->pc = 0x29FCA4u;
    // 0x29fca4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29fca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fca8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fcac: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x29fcacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x29fcb0: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x29fcb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x29fcb4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x29FCB4u;
    {
        const bool branch_taken_0x29fcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29FCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FCB4u;
        // 0x29fcb8: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29fcb4) {
            ctx->pc = 0x29FCF4u;
            goto label_29fcf4;
        }
    }
    ctx->pc = 0x29FCBCu;
label_29fcbc:
    // 0x29fcbc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fcc0: 0x3c033f7d  lui         $v1, 0x3F7D
    ctx->pc = 0x29fcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16253 << 16));
    // 0x29fcc4: 0xc441203c  lwc1        $f1, 0x203C($v0)
    ctx->pc = 0x29fcc4u;
    { uint32_t bits = FAST_READ32(0x5C203Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29fcc8: 0x346270a4  ori         $v0, $v1, 0x70A4
    ctx->pc = 0x29fcc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28836);
    // 0x29fccc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29fcccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29fcd0: 0x0  nop
    ctx->pc = 0x29fcd0u;
    // NOP
    // 0x29fcd4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29fcd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29fcd8: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x29FCD8u;
    {
        const bool branch_taken_0x29fcd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29fcd8) {
            ctx->pc = 0x29FCF4u;
            goto label_29fcf4;
        }
    }
    ctx->pc = 0x29FCE0u;
    // 0x29fce0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29fce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fce4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fce8: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x29fce8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x29fcec: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x29fcecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x29fcf0: 0xac432028  sw          $v1, 0x2028($v0)
    ctx->pc = 0x29fcf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2028u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2028u, _value); } while (0);
label_29fcf4:
    // 0x29fcf4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29fcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fcf8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fcfc: 0x8c632024  lw          $v1, 0x2024($v1)
    ctx->pc = 0x29fcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29fd00: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x29fd00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x29fd04: 0xac432024  sw          $v1, 0x2024($v0)
    ctx->pc = 0x29fd04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2024u, _value); } while (0);
label_29fd08:
    // 0x29fd08: 0x32020020  andi        $v0, $s0, 0x20
    ctx->pc = 0x29fd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32);
    // 0x29fd0c: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x29FD0Cu;
    {
        const bool branch_taken_0x29fd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fd0c) {
            ctx->pc = 0x29FE30u;
            goto label_29fe30;
        }
    }
    ctx->pc = 0x29FD14u;
    // 0x29fd14: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fd14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fd18: 0x8c422024  lw          $v0, 0x2024($v0)
    ctx->pc = 0x29fd18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29fd1c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x29fd1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x29fd20: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x29FD20u;
    {
        const bool branch_taken_0x29fd20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29fd20) {
            ctx->pc = 0x29FE30u;
            goto label_29fe30;
        }
    }
    ctx->pc = 0x29FD28u;
    // 0x29fd28: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fd2c: 0x8c42202c  lw          $v0, 0x202C($v0)
    ctx->pc = 0x29fd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C202Cu));
    // 0x29fd30: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x29fd30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x29fd34: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x29FD34u;
    {
        const bool branch_taken_0x29fd34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fd34) {
            ctx->pc = 0x29FDB0u;
            goto label_29fdb0;
        }
    }
    ctx->pc = 0x29FD3Cu;
    // 0x29fd3c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fd40: 0x3c034460  lui         $v1, 0x4460
    ctx->pc = 0x29fd40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17504 << 16));
    // 0x29fd44: 0xc4412044  lwc1        $f1, 0x2044($v0)
    ctx->pc = 0x29fd44u;
    { uint32_t bits = FAST_READ32(0x5C2044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29fd48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29fd48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29fd4c: 0x0  nop
    ctx->pc = 0x29fd4cu;
    // NOP
    // 0x29fd50: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29fd50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29fd54: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x29FD54u;
    {
        const bool branch_taken_0x29fd54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29fd54) {
            ctx->pc = 0x29FE1Cu;
            goto label_29fe1c;
        }
    }
    ctx->pc = 0x29FD5Cu;
    // 0x29fd5c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fd60: 0x3c033fa6  lui         $v1, 0x3FA6
    ctx->pc = 0x29fd60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16294 << 16));
    // 0x29fd64: 0xc4412050  lwc1        $f1, 0x2050($v0)
    ctx->pc = 0x29fd64u;
    { uint32_t bits = FAST_READ32(0x5C2050u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29fd68: 0x34626666  ori         $v0, $v1, 0x6666
    ctx->pc = 0x29fd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x29fd6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29fd6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29fd70: 0x0  nop
    ctx->pc = 0x29fd70u;
    // NOP
    // 0x29fd74: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29fd74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29fd78: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x29FD78u;
    {
        const bool branch_taken_0x29fd78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29fd78) {
            ctx->pc = 0x29FE1Cu;
            goto label_29fe1c;
        }
    }
    ctx->pc = 0x29FD80u;
    // 0x29fd80: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fd80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fd84: 0x9442204c  lhu         $v0, 0x204C($v0)
    ctx->pc = 0x29fd84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C204Cu));
    // 0x29fd88: 0x28423000  slti        $v0, $v0, 0x3000
    ctx->pc = 0x29fd88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12288) ? 1 : 0);
    // 0x29fd8c: 0x14400149  bnez        $v0, . + 4 + (0x149 << 2)
    ctx->pc = 0x29FD8Cu;
    {
        const bool branch_taken_0x29fd8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29fd8c) {
            ctx->pc = 0x2A02B4u;
            goto label_2a02b4;
        }
    }
    ctx->pc = 0x29FD94u;
    // 0x29fd94: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fd94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fd98: 0x9442204e  lhu         $v0, 0x204E($v0)
    ctx->pc = 0x29fd98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C204Eu));
    // 0x29fd9c: 0x28413000  slti        $at, $v0, 0x3000
    ctx->pc = 0x29fd9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12288) ? 1 : 0);
    // 0x29fda0: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x29FDA0u;
    {
        const bool branch_taken_0x29fda0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fda0) {
            ctx->pc = 0x29FE1Cu;
            goto label_29fe1c;
        }
    }
    ctx->pc = 0x29FDA8u;
    // 0x29fda8: 0x10000142  b           . + 4 + (0x142 << 2)
    ctx->pc = 0x29FDA8u;
    {
        const bool branch_taken_0x29fda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fda8) {
            ctx->pc = 0x2A02B4u;
            goto label_2a02b4;
        }
    }
    ctx->pc = 0x29FDB0u;
label_29fdb0:
    // 0x29fdb0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fdb4: 0x3c034440  lui         $v1, 0x4440
    ctx->pc = 0x29fdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17472 << 16));
    // 0x29fdb8: 0xc4412044  lwc1        $f1, 0x2044($v0)
    ctx->pc = 0x29fdb8u;
    { uint32_t bits = FAST_READ32(0x5C2044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29fdbc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29fdbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29fdc0: 0x0  nop
    ctx->pc = 0x29fdc0u;
    // NOP
    // 0x29fdc4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29fdc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29fdc8: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x29FDC8u;
    {
        const bool branch_taken_0x29fdc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29fdc8) {
            ctx->pc = 0x29FE1Cu;
            goto label_29fe1c;
        }
    }
    ctx->pc = 0x29FDD0u;
    // 0x29fdd0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fdd4: 0x3c033f8c  lui         $v1, 0x3F8C
    ctx->pc = 0x29fdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16268 << 16));
    // 0x29fdd8: 0xc4412050  lwc1        $f1, 0x2050($v0)
    ctx->pc = 0x29fdd8u;
    { uint32_t bits = FAST_READ32(0x5C2050u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29fddc: 0x3462cccd  ori         $v0, $v1, 0xCCCD
    ctx->pc = 0x29fddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x29fde0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29fde0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29fde4: 0x0  nop
    ctx->pc = 0x29fde4u;
    // NOP
    // 0x29fde8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29fde8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29fdec: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x29FDECu;
    {
        const bool branch_taken_0x29fdec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29fdec) {
            ctx->pc = 0x29FE1Cu;
            goto label_29fe1c;
        }
    }
    ctx->pc = 0x29FDF4u;
    // 0x29fdf4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fdf8: 0x9442204c  lhu         $v0, 0x204C($v0)
    ctx->pc = 0x29fdf8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C204Cu));
    // 0x29fdfc: 0x28422000  slti        $v0, $v0, 0x2000
    ctx->pc = 0x29fdfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x29fe00: 0x14400132  bnez        $v0, . + 4 + (0x132 << 2)
    ctx->pc = 0x29FE00u;
    {
        const bool branch_taken_0x29fe00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29fe00) {
            ctx->pc = 0x2A02CCu;
            goto label_2a02cc;
        }
    }
    ctx->pc = 0x29FE08u;
    // 0x29fe08: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fe08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fe0c: 0x9442204e  lhu         $v0, 0x204E($v0)
    ctx->pc = 0x29fe0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C204Eu));
    // 0x29fe10: 0x28422000  slti        $v0, $v0, 0x2000
    ctx->pc = 0x29fe10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x29fe14: 0x1440012d  bnez        $v0, . + 4 + (0x12D << 2)
    ctx->pc = 0x29FE14u;
    {
        const bool branch_taken_0x29fe14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29fe14) {
            ctx->pc = 0x2A02CCu;
            goto label_2a02cc;
        }
    }
    ctx->pc = 0x29FE1Cu;
label_29fe1c:
    // 0x29fe1c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29fe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fe20: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fe20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fe24: 0x8c632024  lw          $v1, 0x2024($v1)
    ctx->pc = 0x29fe24u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29fe28: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x29fe28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x29fe2c: 0xac432024  sw          $v1, 0x2024($v0)
    ctx->pc = 0x29fe2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2024u, _value); } while (0);
label_29fe30:
    // 0x29fe30: 0x32020040  andi        $v0, $s0, 0x40
    ctx->pc = 0x29fe30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
    // 0x29fe34: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x29FE34u;
    {
        const bool branch_taken_0x29fe34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fe34) {
            ctx->pc = 0x29FEE4u;
            goto label_29fee4;
        }
    }
    ctx->pc = 0x29FE3Cu;
    // 0x29fe3c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fe40: 0x8c422024  lw          $v0, 0x2024($v0)
    ctx->pc = 0x29fe40u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29fe44: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x29fe44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x29fe48: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x29FE48u;
    {
        const bool branch_taken_0x29fe48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29fe48) {
            ctx->pc = 0x29FEE4u;
            goto label_29fee4;
        }
    }
    ctx->pc = 0x29FE50u;
    // 0x29fe50: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fe50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fe54: 0x8c42202c  lw          $v0, 0x202C($v0)
    ctx->pc = 0x29fe54u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C202Cu));
    // 0x29fe58: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x29fe58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x29fe5c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x29FE5Cu;
    {
        const bool branch_taken_0x29fe5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fe5c) {
            ctx->pc = 0x29FE9Cu;
            goto label_29fe9c;
        }
    }
    ctx->pc = 0x29FE64u;
    // 0x29fe64: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fe64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fe68: 0x3c03c2a0  lui         $v1, 0xC2A0
    ctx->pc = 0x29fe68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49824 << 16));
    // 0x29fe6c: 0xc4412060  lwc1        $f1, 0x2060($v0)
    ctx->pc = 0x29fe6cu;
    { uint32_t bits = FAST_READ32(0x5C2060u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29fe70: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29fe70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29fe74: 0x0  nop
    ctx->pc = 0x29fe74u;
    // NOP
    // 0x29fe78: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29fe78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29fe7c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x29FE7Cu;
    {
        const bool branch_taken_0x29fe7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29fe7c) {
            ctx->pc = 0x29FED0u;
            goto label_29fed0;
        }
    }
    ctx->pc = 0x29FE84u;
    // 0x29fe84: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29fe84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fe88: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fe88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fe8c: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x29fe8cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x29fe90: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x29fe90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x29fe94: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x29FE94u;
    {
        const bool branch_taken_0x29fe94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FE94u;
        // 0x29fe98: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29fe94) {
            ctx->pc = 0x29FED0u;
            goto label_29fed0;
        }
    }
    ctx->pc = 0x29FE9Cu;
label_29fe9c:
    // 0x29fe9c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fea0: 0x3c03c300  lui         $v1, 0xC300
    ctx->pc = 0x29fea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49920 << 16));
    // 0x29fea4: 0xc4412060  lwc1        $f1, 0x2060($v0)
    ctx->pc = 0x29fea4u;
    { uint32_t bits = FAST_READ32(0x5C2060u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29fea8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29fea8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29feac: 0x0  nop
    ctx->pc = 0x29feacu;
    // NOP
    // 0x29feb0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29feb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29feb4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x29FEB4u;
    {
        const bool branch_taken_0x29feb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29feb4) {
            ctx->pc = 0x29FED0u;
            goto label_29fed0;
        }
    }
    ctx->pc = 0x29FEBCu;
    // 0x29febc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29febcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fec0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fec4: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x29fec4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x29fec8: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x29fec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x29fecc: 0xac432028  sw          $v1, 0x2028($v0)
    ctx->pc = 0x29feccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2028u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2028u, _value); } while (0);
label_29fed0:
    // 0x29fed0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29fed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fed4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fed8: 0x8c632024  lw          $v1, 0x2024($v1)
    ctx->pc = 0x29fed8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29fedc: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x29fedcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x29fee0: 0xac432024  sw          $v1, 0x2024($v0)
    ctx->pc = 0x29fee0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2024u, _value); } while (0);
label_29fee4:
    // 0x29fee4: 0x32020080  andi        $v0, $s0, 0x80
    ctx->pc = 0x29fee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
    // 0x29fee8: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x29FEE8u;
    {
        const bool branch_taken_0x29fee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fee8) {
            ctx->pc = 0x29FFB8u;
            goto label_29ffb8;
        }
    }
    ctx->pc = 0x29FEF0u;
    // 0x29fef0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fef4: 0x8c422024  lw          $v0, 0x2024($v0)
    ctx->pc = 0x29fef4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29fef8: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x29fef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x29fefc: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x29FEFCu;
    {
        const bool branch_taken_0x29fefc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29fefc) {
            ctx->pc = 0x29FFB8u;
            goto label_29ffb8;
        }
    }
    ctx->pc = 0x29FF04u;
    // 0x29ff04: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ff04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ff08: 0x8c42202c  lw          $v0, 0x202C($v0)
    ctx->pc = 0x29ff08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C202Cu));
    // 0x29ff0c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x29ff0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x29ff10: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x29FF10u;
    {
        const bool branch_taken_0x29ff10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ff10) {
            ctx->pc = 0x29FF60u;
            goto label_29ff60;
        }
    }
    ctx->pc = 0x29FF18u;
    // 0x29ff18: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ff18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ff1c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ff20: 0xc4612068  lwc1        $f1, 0x2068($v1)
    ctx->pc = 0x29ff20u;
    { uint32_t bits = FAST_READ32(0x5C2068u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29ff24: 0xc440206c  lwc1        $f0, 0x206C($v0)
    ctx->pc = 0x29ff24u;
    { uint32_t bits = FAST_READ32(0x5C206Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29ff28: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x29ff28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x29ff2c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x29ff2cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x29ff30: 0x3c02429c  lui         $v0, 0x429C
    ctx->pc = 0x29ff30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17052 << 16));
    // 0x29ff34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29ff34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29ff38: 0x0  nop
    ctx->pc = 0x29ff38u;
    // NOP
    // 0x29ff3c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29ff3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ff40: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x29FF40u;
    {
        const bool branch_taken_0x29ff40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ff40) {
            ctx->pc = 0x29FFA4u;
            goto label_29ffa4;
        }
    }
    ctx->pc = 0x29FF48u;
    // 0x29ff48: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ff48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ff4c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ff4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ff50: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x29ff50u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x29ff54: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x29ff54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x29ff58: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x29FF58u;
    {
        const bool branch_taken_0x29ff58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FF58u;
        // 0x29ff5c: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ff58) {
            ctx->pc = 0x29FFA4u;
            goto label_29ffa4;
        }
    }
    ctx->pc = 0x29FF60u;
label_29ff60:
    // 0x29ff60: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ff60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ff64: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ff64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ff68: 0xc4612068  lwc1        $f1, 0x2068($v1)
    ctx->pc = 0x29ff68u;
    { uint32_t bits = FAST_READ32(0x5C2068u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29ff6c: 0xc440206c  lwc1        $f0, 0x206C($v0)
    ctx->pc = 0x29ff6cu;
    { uint32_t bits = FAST_READ32(0x5C206Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29ff70: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x29ff70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x29ff74: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x29ff74u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x29ff78: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x29ff78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x29ff7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29ff7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29ff80: 0x0  nop
    ctx->pc = 0x29ff80u;
    // NOP
    // 0x29ff84: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29ff84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ff88: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x29FF88u;
    {
        const bool branch_taken_0x29ff88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ff88) {
            ctx->pc = 0x29FFA4u;
            goto label_29ffa4;
        }
    }
    ctx->pc = 0x29FF90u;
    // 0x29ff90: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ff90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ff94: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ff94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ff98: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x29ff98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x29ff9c: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x29ff9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x29ffa0: 0xac432028  sw          $v1, 0x2028($v0)
    ctx->pc = 0x29ffa0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2028u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2028u, _value); } while (0);
label_29ffa4:
    // 0x29ffa4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ffa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ffa8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ffa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ffac: 0x8c632024  lw          $v1, 0x2024($v1)
    ctx->pc = 0x29ffacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29ffb0: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x29ffb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x29ffb4: 0xac432024  sw          $v1, 0x2024($v0)
    ctx->pc = 0x29ffb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2024u, _value); } while (0);
label_29ffb8:
    // 0x29ffb8: 0x32020100  andi        $v0, $s0, 0x100
    ctx->pc = 0x29ffb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)256);
    // 0x29ffbc: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x29FFBCu;
    {
        const bool branch_taken_0x29ffbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ffbc) {
            ctx->pc = 0x2A0084u;
            goto label_2a0084;
        }
    }
    ctx->pc = 0x29FFC4u;
    // 0x29ffc4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ffc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ffc8: 0x8c422024  lw          $v0, 0x2024($v0)
    ctx->pc = 0x29ffc8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2024u));
    // 0x29ffcc: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x29ffccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x29ffd0: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x29FFD0u;
    {
        const bool branch_taken_0x29ffd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29ffd0) {
            ctx->pc = 0x2A0084u;
            goto label_2a0084;
        }
    }
    ctx->pc = 0x29FFD8u;
    // 0x29ffd8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ffd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ffdc: 0x8c42202c  lw          $v0, 0x202C($v0)
    ctx->pc = 0x29ffdcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C202Cu));
    // 0x29ffe0: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x29ffe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x29ffe4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x29FFE4u;
    {
        const bool branch_taken_0x29ffe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ffe4) {
            ctx->pc = 0x2A0030u;
            goto label_2a0030;
        }
    }
    ctx->pc = 0x29FFECu;
    // 0x29ffec: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ffecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29fff0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29fff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29fff4: 0xc4622068  lwc1        $f2, 0x2068($v1)
    ctx->pc = 0x29fff4u;
    { uint32_t bits = FAST_READ32(0x5C2068u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29fff8: 0xc441206c  lwc1        $f1, 0x206C($v0)
    ctx->pc = 0x29fff8u;
    { uint32_t bits = FAST_READ32(0x5C206Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29fffc: 0x3c03429c  lui         $v1, 0x429C
    ctx->pc = 0x29fffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17052 << 16));
    // 0x2a0000: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2a0000u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2a0004: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a0004u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0008: 0x0  nop
    ctx->pc = 0x2a0008u;
    // NOP
    // 0x2a000c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a000cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0010: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x2A0010u;
    {
        const bool branch_taken_0x2a0010 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0010) {
            ctx->pc = 0x2A0070u;
            goto label_2a0070;
        }
    }
    ctx->pc = 0x2A0018u;
    // 0x2a0018: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a001c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a001cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0020: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x2a0020u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x2a0024: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x2a0024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x2a0028: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A0028u;
    {
        const bool branch_taken_0x2a0028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0028u;
        // 0x2a002c: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0028) {
            ctx->pc = 0x2A0070u;
            goto label_2a0070;
        }
    }
    ctx->pc = 0x2A0030u;
label_2a0030:
    // 0x2a0030: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0034: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0038: 0xc4622068  lwc1        $f2, 0x2068($v1)
    ctx->pc = 0x2a0038u;
    { uint32_t bits = FAST_READ32(0x5C2068u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a003c: 0xc441206c  lwc1        $f1, 0x206C($v0)
    ctx->pc = 0x2a003cu;
    { uint32_t bits = FAST_READ32(0x5C206Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a0040: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x2a0040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x2a0044: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2a0044u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2a0048: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a0048u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a004c: 0x0  nop
    ctx->pc = 0x2a004cu;
    // NOP
    // 0x2a0050: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a0050u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0054: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x2A0054u;
    {
        const bool branch_taken_0x2a0054 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0054) {
            ctx->pc = 0x2A0070u;
            goto label_2a0070;
        }
    }
    ctx->pc = 0x2A005Cu;
    // 0x2a005c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a005cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0060: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0064: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x2a0064u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x2a0068: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x2a0068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x2a006c: 0xac432028  sw          $v1, 0x2028($v0)
    ctx->pc = 0x2a006cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2028u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2028u, _value); } while (0);
label_2a0070:
    // 0x2a0070: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0074: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0078: 0x8c632024  lw          $v1, 0x2024($v1)
    ctx->pc = 0x2a0078u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2024u));
    // 0x2a007c: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x2a007cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x2a0080: 0xac432024  sw          $v1, 0x2024($v0)
    ctx->pc = 0x2a0080u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2024u, _value); } while (0);
label_2a0084:
    // 0x2a0084: 0x32020200  andi        $v0, $s0, 0x200
    ctx->pc = 0x2a0084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)512);
    // 0x2a0088: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2A0088u;
    {
        const bool branch_taken_0x2a0088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0088) {
            ctx->pc = 0x2A0138u;
            goto label_2a0138;
        }
    }
    ctx->pc = 0x2A0090u;
    // 0x2a0090: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0094: 0x8c422024  lw          $v0, 0x2024($v0)
    ctx->pc = 0x2a0094u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2024u));
    // 0x2a0098: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x2a0098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x2a009c: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2A009Cu;
    {
        const bool branch_taken_0x2a009c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a009c) {
            ctx->pc = 0x2A0138u;
            goto label_2a0138;
        }
    }
    ctx->pc = 0x2A00A4u;
    // 0x2a00a4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a00a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a00a8: 0x8c42202c  lw          $v0, 0x202C($v0)
    ctx->pc = 0x2a00a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C202Cu));
    // 0x2a00ac: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x2a00acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x2a00b0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2A00B0u;
    {
        const bool branch_taken_0x2a00b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a00b0) {
            ctx->pc = 0x2A00F0u;
            goto label_2a00f0;
        }
    }
    ctx->pc = 0x2A00B8u;
    // 0x2a00b8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a00b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a00bc: 0x3c034400  lui         $v1, 0x4400
    ctx->pc = 0x2a00bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17408 << 16));
    // 0x2a00c0: 0xc4412054  lwc1        $f1, 0x2054($v0)
    ctx->pc = 0x2a00c0u;
    { uint32_t bits = FAST_READ32(0x5C2054u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a00c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a00c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a00c8: 0x0  nop
    ctx->pc = 0x2a00c8u;
    // NOP
    // 0x2a00cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a00ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a00d0: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x2A00D0u;
    {
        const bool branch_taken_0x2a00d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a00d0) {
            ctx->pc = 0x2A0124u;
            goto label_2a0124;
        }
    }
    ctx->pc = 0x2A00D8u;
    // 0x2a00d8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a00d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a00dc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a00dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a00e0: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x2a00e0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x2a00e4: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x2a00e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
    // 0x2a00e8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A00E8u;
    {
        const bool branch_taken_0x2a00e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A00ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A00E8u;
        // 0x2a00ec: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a00e8) {
            ctx->pc = 0x2A0124u;
            goto label_2a0124;
        }
    }
    ctx->pc = 0x2A00F0u;
label_2a00f0:
    // 0x2a00f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a00f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a00f4: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x2a00f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x2a00f8: 0xc4412054  lwc1        $f1, 0x2054($v0)
    ctx->pc = 0x2a00f8u;
    { uint32_t bits = FAST_READ32(0x5C2054u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a00fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a00fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0100: 0x0  nop
    ctx->pc = 0x2a0100u;
    // NOP
    // 0x2a0104: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a0104u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0108: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x2A0108u;
    {
        const bool branch_taken_0x2a0108 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0108) {
            ctx->pc = 0x2A0124u;
            goto label_2a0124;
        }
    }
    ctx->pc = 0x2A0110u;
    // 0x2a0110: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0114: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0118: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x2a0118u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x2a011c: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x2a011cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
    // 0x2a0120: 0xac432028  sw          $v1, 0x2028($v0)
    ctx->pc = 0x2a0120u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2028u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2028u, _value); } while (0);
label_2a0124:
    // 0x2a0124: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0128: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a012c: 0x8c632024  lw          $v1, 0x2024($v1)
    ctx->pc = 0x2a012cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2024u));
    // 0x2a0130: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x2a0130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
    // 0x2a0134: 0xac432024  sw          $v1, 0x2024($v0)
    ctx->pc = 0x2a0134u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2024u, _value); } while (0);
label_2a0138:
    // 0x2a0138: 0x32020400  andi        $v0, $s0, 0x400
    ctx->pc = 0x2a0138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1024);
    // 0x2a013c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2A013Cu;
    {
        const bool branch_taken_0x2a013c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a013c) {
            ctx->pc = 0x2A018Cu;
            goto label_2a018c;
        }
    }
    ctx->pc = 0x2A0144u;
    // 0x2a0144: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0148: 0x8c422024  lw          $v0, 0x2024($v0)
    ctx->pc = 0x2a0148u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2024u));
    // 0x2a014c: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x2a014cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x2a0150: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2A0150u;
    {
        const bool branch_taken_0x2a0150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0150) {
            ctx->pc = 0x2A018Cu;
            goto label_2a018c;
        }
    }
    ctx->pc = 0x2A0158u;
    // 0x2a0158: 0xc2e1ed8  jal         func_B87B60
    ctx->pc = 0x2A0158u;
    SET_GPR_U32(ctx, 31, 0x2A0160u);
    ctx->pc = 0xB87B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB87B60u, 0x2A0158u, 0x2A0160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0160u;
label_2a0160:
    // 0x2a0160: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2a0160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2a0164: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a0164u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a0168: 0x0  nop
    ctx->pc = 0x2a0168u;
    // NOP
    // 0x2a016c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2a016cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0170: 0x4500005c  bc1f        . + 4 + (0x5C << 2)
    ctx->pc = 0x2A0170u;
    {
        const bool branch_taken_0x2a0170 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0170) {
            ctx->pc = 0x2A02E4u;
            goto label_2a02e4;
        }
    }
    ctx->pc = 0x2A0178u;
label_2a0178:
    // 0x2a0178: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a017c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a017cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0180: 0x8c632024  lw          $v1, 0x2024($v1)
    ctx->pc = 0x2a0180u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2024u));
    // 0x2a0184: 0x34630400  ori         $v1, $v1, 0x400
    ctx->pc = 0x2a0184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
    // 0x2a0188: 0xac432024  sw          $v1, 0x2024($v0)
    ctx->pc = 0x2a0188u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2024u, _value); } while (0);
label_2a018c:
    // 0x2a018c: 0x32020800  andi        $v0, $s0, 0x800
    ctx->pc = 0x2a018cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2048);
    // 0x2a0190: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2A0190u;
    {
        const bool branch_taken_0x2a0190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0190) {
            ctx->pc = 0x2A01D4u;
            goto label_2a01d4;
        }
    }
    ctx->pc = 0x2A0198u;
    // 0x2a0198: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a019c: 0x8c422024  lw          $v0, 0x2024($v0)
    ctx->pc = 0x2a019cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2024u));
    // 0x2a01a0: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x2a01a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x2a01a4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A01A4u;
    {
        const bool branch_taken_0x2a01a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a01a4) {
            ctx->pc = 0x2A01D4u;
            goto label_2a01d4;
        }
    }
    ctx->pc = 0x2A01ACu;
    // 0x2a01ac: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a01acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a01b0: 0x8c422070  lw          $v0, 0x2070($v0)
    ctx->pc = 0x2a01b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2070u));
    // 0x2a01b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2a01b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2a01b8: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x2A01B8u;
    {
        const bool branch_taken_0x2a01b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a01b8) {
            ctx->pc = 0x2A02FCu;
            goto label_2a02fc;
        }
    }
    ctx->pc = 0x2A01C0u;
label_2a01c0:
    // 0x2a01c0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a01c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a01c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a01c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a01c8: 0x8c632024  lw          $v1, 0x2024($v1)
    ctx->pc = 0x2a01c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2024u));
    // 0x2a01cc: 0x34630800  ori         $v1, $v1, 0x800
    ctx->pc = 0x2a01ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
    // 0x2a01d0: 0xac432024  sw          $v1, 0x2024($v0)
    ctx->pc = 0x2a01d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2024u, _value); } while (0);
label_2a01d4:
    // 0x2a01d4: 0x32021000  andi        $v0, $s0, 0x1000
    ctx->pc = 0x2a01d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4096);
    // 0x2a01d8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2A01D8u;
    {
        const bool branch_taken_0x2a01d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a01d8) {
            ctx->pc = 0x2A0218u;
            goto label_2a0218;
        }
    }
    ctx->pc = 0x2A01E0u;
    // 0x2a01e0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a01e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a01e4: 0x8c422024  lw          $v0, 0x2024($v0)
    ctx->pc = 0x2a01e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2024u));
    // 0x2a01e8: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x2a01e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x2a01ec: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A01ECu;
    {
        const bool branch_taken_0x2a01ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a01ec) {
            ctx->pc = 0x2A0218u;
            goto label_2a0218;
        }
    }
    ctx->pc = 0x2A01F4u;
    // 0x2a01f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a01f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a01f8: 0x8c4213b8  lw          $v0, 0x13B8($v0)
    ctx->pc = 0x2a01f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C13B8u));
    // 0x2a01fc: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x2A01FCu;
    {
        const bool branch_taken_0x2a01fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a01fc) {
            ctx->pc = 0x2A0314u;
            goto label_2a0314;
        }
    }
    ctx->pc = 0x2A0204u;
label_2a0204:
    // 0x2a0204: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0208: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a020c: 0x8c632024  lw          $v1, 0x2024($v1)
    ctx->pc = 0x2a020cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2024u));
    // 0x2a0210: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x2a0210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x2a0214: 0xac432024  sw          $v1, 0x2024($v0)
    ctx->pc = 0x2a0214u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2024u, _value); } while (0);
label_2a0218:
    // 0x2a0218: 0x3c03ff9f  lui         $v1, 0xFF9F
    ctx->pc = 0x2a0218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65439 << 16));
    // 0x2a021c: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x2a021cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x2a0220: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2a0220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2a0224: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x2a0224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x2a0228: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2A0228u;
    {
        const bool branch_taken_0x2a0228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0228u;
        // 0x2a022c: 0x2031824  and         $v1, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0228) {
            ctx->pc = 0x2A032Cu;
            goto label_2a032c;
        }
    }
    ctx->pc = 0x2A0230u;
    // 0x2a0230: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x2a0230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x2a0234: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x2a0234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x2a0238: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A0238u;
    {
        const bool branch_taken_0x2a0238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0238) {
            ctx->pc = 0x2A0270u;
            goto label_2a0270;
        }
    }
    ctx->pc = 0x2A0240u;
    // 0x2a0240: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0244: 0x8c42202c  lw          $v0, 0x202C($v0)
    ctx->pc = 0x2a0244u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C202Cu));
    // 0x2a0248: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2a0248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2a024c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2A024Cu;
    {
        const bool branch_taken_0x2a024c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2a024c) {
            ctx->pc = 0x2A028Cu;
            goto label_2a028c;
        }
    }
    ctx->pc = 0x2A0254u;
    // 0x2a0254: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0258: 0x8c422028  lw          $v0, 0x2028($v0)
    ctx->pc = 0x2a0258u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2028u));
    // 0x2a025c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2a025cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2a0260: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A0260u;
    {
        const bool branch_taken_0x2a0260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a0260) {
            ctx->pc = 0x2A028Cu;
            goto label_2a028c;
        }
    }
    ctx->pc = 0x2A0268u;
    // 0x2a0268: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2A0268u;
    {
        const bool branch_taken_0x2a0268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0268u;
        // 0x2a026c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0268) {
            ctx->pc = 0x2A0358u;
            goto label_2a0358;
        }
    }
    ctx->pc = 0x2A0270u;
label_2a0270:
    // 0x2a0270: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0274: 0x8c422028  lw          $v0, 0x2028($v0)
    ctx->pc = 0x2a0274u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2028u));
    // 0x2a0278: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2a0278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2a027c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A027Cu;
    {
        const bool branch_taken_0x2a027c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2a027c) {
            ctx->pc = 0x2A028Cu;
            goto label_2a028c;
        }
    }
    ctx->pc = 0x2A0284u;
    // 0x2a0284: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2A0284u;
    {
        const bool branch_taken_0x2a0284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0284u;
        // 0x2a0288: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0284) {
            ctx->pc = 0x2A0358u;
            goto label_2a0358;
        }
    }
    ctx->pc = 0x2A028Cu;
label_2a028c:
    // 0x2a028c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2A028Cu;
    {
        const bool branch_taken_0x2a028c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A028Cu;
        // 0x2a0290: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a028c) {
            ctx->pc = 0x2A0358u;
            goto label_2a0358;
        }
    }
    ctx->pc = 0x2A0294u;
label_2a0294:
    // 0x2a0294: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2A0294u;
    {
        const bool branch_taken_0x2a0294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0294u;
        // 0x2a0298: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0294) {
            ctx->pc = 0x2A0358u;
            goto label_2a0358;
        }
    }
    ctx->pc = 0x2A029Cu;
label_2a029c:
    // 0x2a029c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a029cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a02a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a02a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a02a4: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x2a02a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x2a02a8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x2a02a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x2a02ac: 0x1000fde5  b           . + 4 + (-0x21B << 2)
    ctx->pc = 0x2A02ACu;
    {
        const bool branch_taken_0x2a02ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A02B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A02ACu;
        // 0x2a02b0: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a02ac) {
            ctx->pc = 0x29FA44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29fa44;
        }
    }
    ctx->pc = 0x2A02B4u;
label_2a02b4:
    // 0x2a02b4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a02b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a02b8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a02b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a02bc: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x2a02bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x2a02c0: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x2a02c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x2a02c4: 0x1000fed5  b           . + 4 + (-0x12B << 2)
    ctx->pc = 0x2A02C4u;
    {
        const bool branch_taken_0x2a02c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A02C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A02C4u;
        // 0x2a02c8: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a02c4) {
            ctx->pc = 0x29FE1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29fe1c;
        }
    }
    ctx->pc = 0x2A02CCu;
label_2a02cc:
    // 0x2a02cc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a02ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a02d0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a02d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a02d4: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x2a02d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x2a02d8: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x2a02d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x2a02dc: 0x1000fecf  b           . + 4 + (-0x131 << 2)
    ctx->pc = 0x2A02DCu;
    {
        const bool branch_taken_0x2a02dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A02E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A02DCu;
        // 0x2a02e0: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a02dc) {
            ctx->pc = 0x29FE1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29fe1c;
        }
    }
    ctx->pc = 0x2A02E4u;
label_2a02e4:
    // 0x2a02e4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a02e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a02e8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a02e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a02ec: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x2a02ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x2a02f0: 0x34630400  ori         $v1, $v1, 0x400
    ctx->pc = 0x2a02f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
    // 0x2a02f4: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x2A02F4u;
    {
        const bool branch_taken_0x2a02f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A02F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A02F4u;
        // 0x2a02f8: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a02f4) {
            ctx->pc = 0x2A0178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0178;
        }
    }
    ctx->pc = 0x2A02FCu;
label_2a02fc:
    // 0x2a02fc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a02fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0300: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0304: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x2a0304u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x2a0308: 0x34630800  ori         $v1, $v1, 0x800
    ctx->pc = 0x2a0308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
    // 0x2a030c: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x2A030Cu;
    {
        const bool branch_taken_0x2a030c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A030Cu;
        // 0x2a0310: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a030c) {
            ctx->pc = 0x2A01C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a01c0;
        }
    }
    ctx->pc = 0x2A0314u;
label_2a0314:
    // 0x2a0314: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0318: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a031c: 0x8c632028  lw          $v1, 0x2028($v1)
    ctx->pc = 0x2a031cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2028u));
    // 0x2a0320: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x2a0320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x2a0324: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x2A0324u;
    {
        const bool branch_taken_0x2a0324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0324u;
        // 0x2a0328: 0xac432028  sw          $v1, 0x2028($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0324) {
            ctx->pc = 0x2A0204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0204;
        }
    }
    ctx->pc = 0x2A032Cu;
label_2a032c:
    // 0x2a032c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a032cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0330: 0x8c42202c  lw          $v0, 0x202C($v0)
    ctx->pc = 0x2a0330u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C202Cu));
    // 0x2a0334: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2a0334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2a0338: 0x1062ffd4  beq         $v1, $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x2A0338u;
    {
        const bool branch_taken_0x2a0338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a0338) {
            ctx->pc = 0x2A028Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a028c;
        }
    }
    ctx->pc = 0x2A0340u;
    // 0x2a0340: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0344: 0x8c422028  lw          $v0, 0x2028($v0)
    ctx->pc = 0x2a0344u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2028u));
    // 0x2a0348: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2a0348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2a034c: 0x1462ffcf  bne         $v1, $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x2A034Cu;
    {
        const bool branch_taken_0x2a034c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2a034c) {
            ctx->pc = 0x2A028Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a028c;
        }
    }
    ctx->pc = 0x2A0354u;
    // 0x2a0354: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a0354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a0358:
    // 0x2a0358: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a0358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a035c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a035cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a0360: 0x3e00008  jr          $ra
    ctx->pc = 0x2A0360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A0364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0360u;
        // 0x2a0364: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A0368u;
    // 0x2a0368: 0x0  nop
    ctx->pc = 0x2a0368u;
    // NOP
    // 0x2a036c: 0x0  nop
    ctx->pc = 0x2a036cu;
    // NOP
    ctx->pc = 0x2a0370u;
}
