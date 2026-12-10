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

// Function: sub_00258F60
// Address: 0x258f60 - 0x2596a0
void sub_00258F60_0x258f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258F60_0x258f60");
#endif

    switch (ctx->pc) {
        case 0x258f78u: goto label_258f78;
        case 0x258f84u: goto label_258f84;
        case 0x258f90u: goto label_258f90;
        case 0x258fb8u: goto label_258fb8;
        case 0x258fc0u: goto label_258fc0;
        case 0x25900cu: goto label_25900c;
        case 0x2590b4u: goto label_2590b4;
        case 0x2590bcu: goto label_2590bc;
        case 0x2590c4u: goto label_2590c4;
        case 0x2590ccu: goto label_2590cc;
        case 0x259148u: goto label_259148;
        case 0x259150u: goto label_259150;
        case 0x259158u: goto label_259158;
        case 0x259160u: goto label_259160;
        case 0x2591acu: goto label_2591ac;
        case 0x259254u: goto label_259254;
        case 0x25925cu: goto label_25925c;
        case 0x259264u: goto label_259264;
        case 0x259300u: goto label_259300;
        case 0x259334u: goto label_259334;
        case 0x2593ccu: goto label_2593cc;
        case 0x2593d8u: goto label_2593d8;
        case 0x259408u: goto label_259408;
        case 0x259440u: goto label_259440;
        case 0x259448u: goto label_259448;
        case 0x259450u: goto label_259450;
        case 0x259458u: goto label_259458;
        case 0x2594a4u: goto label_2594a4;
        case 0x259564u: goto label_259564;
        case 0x25956cu: goto label_25956c;
        case 0x259574u: goto label_259574;
        case 0x25957cu: goto label_25957c;
        case 0x259584u: goto label_259584;
        case 0x2595b8u: goto label_2595b8;
        case 0x259674u: goto label_259674;
        case 0x25967cu: goto label_25967c;
        case 0x259684u: goto label_259684;
        default: break;
    }

    ctx->pc = 0x258f60u;

    // 0x258f60: 0x27bdf7c0  addiu       $sp, $sp, -0x840
    ctx->pc = 0x258f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965184));
    // 0x258f64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258f68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x258f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x258f6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f70: 0xc0a18cc  jal         func_286330
    ctx->pc = 0x258F70u;
    SET_GPR_U32(ctx, 31, 0x258F78u);
    ctx->pc = 0x258F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258F70u;
    // 0x258f74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286330u, 0x258F70u, 0x258F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F78u;
label_258f78:
    // 0x258f78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f7c: 0xc0b9530  jal         func_2E54C0
    ctx->pc = 0x258F7Cu;
    SET_GPR_U32(ctx, 31, 0x258F84u);
    ctx->pc = 0x258F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258F7Cu;
    // 0x258f80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54C0u, 0x258F7Cu, 0x258F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F84u;
label_258f84:
    // 0x258f84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x258f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x258f88: 0xc0b9530  jal         func_2E54C0
    ctx->pc = 0x258F88u;
    SET_GPR_U32(ctx, 31, 0x258F90u);
    ctx->pc = 0x258F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258F88u;
    // 0x258f8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54C0u, 0x258F88u, 0x258F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F90u;
label_258f90:
    // 0x258f90: 0x2e01000a  sltiu       $at, $s0, 0xA
    ctx->pc = 0x258f90u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x258f94: 0x102001bb  beqz        $at, . + 4 + (0x1BB << 2)
    ctx->pc = 0x258F94u;
    {
        const bool branch_taken_0x258f94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x258f94) {
            ctx->pc = 0x259684u;
            goto label_259684;
        }
    }
    ctx->pc = 0x258F9Cu;
    // 0x258f9c: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x258f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x258fa0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x258fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x258fa4: 0x2484a070  addiu       $a0, $a0, -0x5F90
    ctx->pc = 0x258fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942832));
    // 0x258fa8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x258fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x258fac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x258facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x258fb0: 0x600008  jr          $v1
    ctx->pc = 0x258FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x258FB8u: goto label_258fb8;
            case 0x2590CCu: goto label_2590cc;
            case 0x259158u: goto label_259158;
            case 0x259264u: goto label_259264;
            case 0x259450u: goto label_259450;
            case 0x25957Cu: goto label_25957c;
            case 0x259684u: goto label_259684;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258FB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x258FB8u;
label_258fb8:
    // 0x258fb8: 0xc09097c  jal         func_2425F0
    ctx->pc = 0x258FB8u;
    SET_GPR_U32(ctx, 31, 0x258FC0u);
    ctx->pc = 0x258FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258FB8u;
    // 0x258fbc: 0x27a406a0  addiu       $a0, $sp, 0x6A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2425F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2425F0u, 0x258FB8u, 0x258FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258FC0u;
label_258fc0:
    // 0x258fc0: 0x27a206a1  addiu       $v0, $sp, 0x6A1
    ctx->pc = 0x258fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1697));
    // 0x258fc4: 0x27a306a2  addiu       $v1, $sp, 0x6A2
    ctx->pc = 0x258fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1698));
    // 0x258fc8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x258fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x258fcc: 0xa0400034  sb          $zero, 0x34($v0)
    ctx->pc = 0x258fccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x258fd0: 0xa0400068  sb          $zero, 0x68($v0)
    ctx->pc = 0x258fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 104), (uint8_t)GPR_U32(ctx, 0));
    // 0x258fd4: 0xa040009c  sb          $zero, 0x9C($v0)
    ctx->pc = 0x258fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 156), (uint8_t)GPR_U32(ctx, 0));
    // 0x258fd8: 0xa04000d0  sb          $zero, 0xD0($v0)
    ctx->pc = 0x258fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 208), (uint8_t)GPR_U32(ctx, 0));
    // 0x258fdc: 0xa0400104  sb          $zero, 0x104($v0)
    ctx->pc = 0x258fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 260), (uint8_t)GPR_U32(ctx, 0));
    // 0x258fe0: 0xa0400138  sb          $zero, 0x138($v0)
    ctx->pc = 0x258fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 312), (uint8_t)GPR_U32(ctx, 0));
    // 0x258fe4: 0xa040016c  sb          $zero, 0x16C($v0)
    ctx->pc = 0x258fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 364), (uint8_t)GPR_U32(ctx, 0));
    // 0x258fe8: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x258fe8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x258fec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x258FECu;
    {
        const bool branch_taken_0x258fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x258fec) {
            ctx->pc = 0x258FFCu;
            goto label_258ffc;
        }
    }
    ctx->pc = 0x258FF4u;
    // 0x258ff4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x258ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x258ff8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x258ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_258ffc:
    // 0x258ffc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x258ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x259000: 0x27a406a0  addiu       $a0, $sp, 0x6A0
    ctx->pc = 0x259000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1696));
    // 0x259004: 0xc090ae8  jal         func_242BA0
    ctx->pc = 0x259004u;
    SET_GPR_U32(ctx, 31, 0x25900Cu);
    ctx->pc = 0x259008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259004u;
    // 0x259008: 0xa3a206a1  sb          $v0, 0x6A1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1697), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242BA0u, 0x259004u, 0x25900Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25900Cu;
label_25900c:
    // 0x25900c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25900cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259010: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x259010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x259014: 0xa04015b4  sb          $zero, 0x15B4($v0)
    ctx->pc = 0x259014u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B4u, _value); } while (0);
    // 0x259018: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x259018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x25901c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25901cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259020: 0xa06015c2  sb          $zero, 0x15C2($v1)
    ctx->pc = 0x259020u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C2u, _value); } while (0);
    // 0x259024: 0xa04015b6  sb          $zero, 0x15B6($v0)
    ctx->pc = 0x259024u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B6u, _value); } while (0);
    // 0x259028: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x259028u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25902c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25902cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259030: 0xa06015c5  sb          $zero, 0x15C5($v1)
    ctx->pc = 0x259030u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C5u, _value); } while (0);
    // 0x259034: 0xa04015b8  sb          $zero, 0x15B8($v0)
    ctx->pc = 0x259034u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B8u, _value); } while (0);
    // 0x259038: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x259038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25903c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25903cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259040: 0xa06015ca  sb          $zero, 0x15CA($v1)
    ctx->pc = 0x259040u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715CAu, _value); } while (0);
    // 0x259044: 0xa04015b7  sb          $zero, 0x15B7($v0)
    ctx->pc = 0x259044u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B7u, _value); } while (0);
    // 0x259048: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x259048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x25904c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25904cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259050: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x259050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x259054: 0xa04015bb  sb          $zero, 0x15BB($v0)
    ctx->pc = 0x259054u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BBu, _value); } while (0);
    // 0x259058: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x259058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25905c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25905cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259060: 0xa383a0f5  sb          $v1, -0x5F0B($gp)
    ctx->pc = 0x259060u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 3));
    // 0x259064: 0xa04015b9  sb          $zero, 0x15B9($v0)
    ctx->pc = 0x259064u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B9u, _value); } while (0);
    // 0x259068: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x259068u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25906c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25906cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259070: 0xa04015bd  sb          $zero, 0x15BD($v0)
    ctx->pc = 0x259070u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BDu, _value); } while (0);
    // 0x259074: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259078: 0xa04015bf  sb          $zero, 0x15BF($v0)
    ctx->pc = 0x259078u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BFu, _value); } while (0);
    // 0x25907c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25907cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259080: 0xa04015be  sb          $zero, 0x15BE($v0)
    ctx->pc = 0x259080u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BEu, _value); } while (0);
    // 0x259084: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259088: 0xa04415c0  sb          $a0, 0x15C0($v0)
    ctx->pc = 0x259088u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5715C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C0u, _value); } while (0);
    // 0x25908c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25908cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259090: 0xa04015c4  sb          $zero, 0x15C4($v0)
    ctx->pc = 0x259090u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C4u, _value); } while (0);
    // 0x259094: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259098: 0xa04015c6  sb          $zero, 0x15C6($v0)
    ctx->pc = 0x259098u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C6u, _value); } while (0);
    // 0x25909c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25909cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2590a0: 0xa04015c3  sb          $zero, 0x15C3($v0)
    ctx->pc = 0x2590a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C3u, _value); } while (0);
    // 0x2590a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2590a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2590a8: 0x904415b7  lbu         $a0, 0x15B7($v0)
    ctx->pc = 0x2590a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x2590ac: 0xc0cd228  jal         func_3348A0
    ctx->pc = 0x2590ACu;
    SET_GPR_U32(ctx, 31, 0x2590B4u);
    ctx->pc = 0x2590B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2590ACu;
    // 0x2590b0: 0xa380a0f4  sb          $zero, -0x5F0C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3348A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3348A0u, 0x2590ACu, 0x2590B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2590B4u;
label_2590b4:
    // 0x2590b4: 0xc092f0c  jal         func_24BC30
    ctx->pc = 0x2590B4u;
    SET_GPR_U32(ctx, 31, 0x2590BCu);
    ctx->pc = 0x24BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BC30u, 0x2590B4u, 0x2590BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2590BCu;
label_2590bc:
    // 0x2590bc: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x2590BCu;
    SET_GPR_U32(ctx, 31, 0x2590C4u);
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x2590BCu, 0x2590C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2590C4u;
label_2590c4:
    // 0x2590c4: 0x10000170  b           . + 4 + (0x170 << 2)
    ctx->pc = 0x2590C4u;
    {
        const bool branch_taken_0x2590c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2590C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2590C4u;
        // 0x2590c8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2590c4) {
            ctx->pc = 0x259688u;
            goto label_259688;
        }
    }
    ctx->pc = 0x2590CCu;
label_2590cc:
    // 0x2590cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2590ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2590d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2590d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2590d4: 0xa04015bb  sb          $zero, 0x15BB($v0)
    ctx->pc = 0x2590d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BBu, _value); } while (0);
    // 0x2590d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2590d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2590dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2590dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2590e0: 0xa06415c0  sb          $a0, 0x15C0($v1)
    ctx->pc = 0x2590e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5715C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C0u, _value); } while (0);
    // 0x2590e4: 0xa04015b9  sb          $zero, 0x15B9($v0)
    ctx->pc = 0x2590e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B9u, _value); } while (0);
    // 0x2590e8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2590e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2590ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2590ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2590f0: 0xa06015c3  sb          $zero, 0x15C3($v1)
    ctx->pc = 0x2590f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C3u, _value); } while (0);
    // 0x2590f4: 0xa04015bd  sb          $zero, 0x15BD($v0)
    ctx->pc = 0x2590f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BDu, _value); } while (0);
    // 0x2590f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2590f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2590fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2590fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259100: 0xa06015c5  sb          $zero, 0x15C5($v1)
    ctx->pc = 0x259100u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C5u, _value); } while (0);
    // 0x259104: 0xa04015bf  sb          $zero, 0x15BF($v0)
    ctx->pc = 0x259104u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BFu, _value); } while (0);
    // 0x259108: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x259108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25910c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25910cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259110: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x259110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x259114: 0xa04015be  sb          $zero, 0x15BE($v0)
    ctx->pc = 0x259114u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BEu, _value); } while (0);
    // 0x259118: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25911c: 0x946315b0  lhu         $v1, 0x15B0($v1)
    ctx->pc = 0x25911cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x259120: 0xa04015c2  sb          $zero, 0x15C2($v0)
    ctx->pc = 0x259120u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C2u, _value); } while (0);
    // 0x259124: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259128: 0xa384a0f5  sb          $a0, -0x5F0B($gp)
    ctx->pc = 0x259128u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 4));
    // 0x25912c: 0xa04015c4  sb          $zero, 0x15C4($v0)
    ctx->pc = 0x25912cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C4u, _value); } while (0);
    // 0x259130: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259134: 0xa380a0f4  sb          $zero, -0x5F0C($gp)
    ctx->pc = 0x259134u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    // 0x259138: 0xa04015c6  sb          $zero, 0x15C6($v0)
    ctx->pc = 0x259138u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C6u, _value); } while (0);
    // 0x25913c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25913cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259140: 0xc092f0c  jal         func_24BC30
    ctx->pc = 0x259140u;
    SET_GPR_U32(ctx, 31, 0x259148u);
    ctx->pc = 0x259144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259140u;
    // 0x259144: 0xa44315b2  sh          $v1, 0x15B2($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 5554), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BC30u, 0x259140u, 0x259148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259148u;
label_259148:
    // 0x259148: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x259148u;
    SET_GPR_U32(ctx, 31, 0x259150u);
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x259148u, 0x259150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259150u;
label_259150:
    // 0x259150: 0x1000014c  b           . + 4 + (0x14C << 2)
    ctx->pc = 0x259150u;
    {
        const bool branch_taken_0x259150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x259150) {
            ctx->pc = 0x259684u;
            goto label_259684;
        }
    }
    ctx->pc = 0x259158u;
label_259158:
    // 0x259158: 0xc09097c  jal         func_2425F0
    ctx->pc = 0x259158u;
    SET_GPR_U32(ctx, 31, 0x259160u);
    ctx->pc = 0x25915Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259158u;
    // 0x25915c: 0x27a40500  addiu       $a0, $sp, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2425F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2425F0u, 0x259158u, 0x259160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259160u;
label_259160:
    // 0x259160: 0x27a20501  addiu       $v0, $sp, 0x501
    ctx->pc = 0x259160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1281));
    // 0x259164: 0x27a30502  addiu       $v1, $sp, 0x502
    ctx->pc = 0x259164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1282));
    // 0x259168: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x259168u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25916c: 0xa0400034  sb          $zero, 0x34($v0)
    ctx->pc = 0x25916cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x259170: 0xa0400068  sb          $zero, 0x68($v0)
    ctx->pc = 0x259170u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 104), (uint8_t)GPR_U32(ctx, 0));
    // 0x259174: 0xa040009c  sb          $zero, 0x9C($v0)
    ctx->pc = 0x259174u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 156), (uint8_t)GPR_U32(ctx, 0));
    // 0x259178: 0xa04000d0  sb          $zero, 0xD0($v0)
    ctx->pc = 0x259178u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 208), (uint8_t)GPR_U32(ctx, 0));
    // 0x25917c: 0xa0400104  sb          $zero, 0x104($v0)
    ctx->pc = 0x25917cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 260), (uint8_t)GPR_U32(ctx, 0));
    // 0x259180: 0xa0400138  sb          $zero, 0x138($v0)
    ctx->pc = 0x259180u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 312), (uint8_t)GPR_U32(ctx, 0));
    // 0x259184: 0xa040016c  sb          $zero, 0x16C($v0)
    ctx->pc = 0x259184u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 364), (uint8_t)GPR_U32(ctx, 0));
    // 0x259188: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x259188u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25918c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25918Cu;
    {
        const bool branch_taken_0x25918c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25918c) {
            ctx->pc = 0x25919Cu;
            goto label_25919c;
        }
    }
    ctx->pc = 0x259194u;
    // 0x259194: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x259194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x259198: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x259198u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_25919c:
    // 0x25919c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x25919cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2591a0: 0x27a40500  addiu       $a0, $sp, 0x500
    ctx->pc = 0x2591a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1280));
    // 0x2591a4: 0xc090ae8  jal         func_242BA0
    ctx->pc = 0x2591A4u;
    SET_GPR_U32(ctx, 31, 0x2591ACu);
    ctx->pc = 0x2591A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2591A4u;
    // 0x2591a8: 0xa3a20501  sb          $v0, 0x501($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1281), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242BA0u, 0x2591A4u, 0x2591ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2591ACu;
label_2591ac:
    // 0x2591ac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2591acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2591b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2591b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2591b4: 0xa04015b4  sb          $zero, 0x15B4($v0)
    ctx->pc = 0x2591b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B4u, _value); } while (0);
    // 0x2591b8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2591b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2591bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2591bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2591c0: 0xa06015c2  sb          $zero, 0x15C2($v1)
    ctx->pc = 0x2591c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C2u, _value); } while (0);
    // 0x2591c4: 0xa04015b6  sb          $zero, 0x15B6($v0)
    ctx->pc = 0x2591c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B6u, _value); } while (0);
    // 0x2591c8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2591c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2591cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2591ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2591d0: 0xa06015c4  sb          $zero, 0x15C4($v1)
    ctx->pc = 0x2591d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C4u, _value); } while (0);
    // 0x2591d4: 0xa04015b8  sb          $zero, 0x15B8($v0)
    ctx->pc = 0x2591d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B8u, _value); } while (0);
    // 0x2591d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2591d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2591dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2591dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2591e0: 0xa06015c6  sb          $zero, 0x15C6($v1)
    ctx->pc = 0x2591e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C6u, _value); } while (0);
    // 0x2591e4: 0xa04015b7  sb          $zero, 0x15B7($v0)
    ctx->pc = 0x2591e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B7u, _value); } while (0);
    // 0x2591e8: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x2591e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x2591ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2591ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2591f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2591f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2591f4: 0xa04015bb  sb          $zero, 0x15BB($v0)
    ctx->pc = 0x2591f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BBu, _value); } while (0);
    // 0x2591f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2591f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2591fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2591fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259200: 0xa383a0f5  sb          $v1, -0x5F0B($gp)
    ctx->pc = 0x259200u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 3));
    // 0x259204: 0xa04015b9  sb          $zero, 0x15B9($v0)
    ctx->pc = 0x259204u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B9u, _value); } while (0);
    // 0x259208: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x259208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25920c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25920cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259210: 0xa04015bd  sb          $zero, 0x15BD($v0)
    ctx->pc = 0x259210u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BDu, _value); } while (0);
    // 0x259214: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259218: 0xa04015bf  sb          $zero, 0x15BF($v0)
    ctx->pc = 0x259218u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BFu, _value); } while (0);
    // 0x25921c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25921cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259220: 0xa04015be  sb          $zero, 0x15BE($v0)
    ctx->pc = 0x259220u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BEu, _value); } while (0);
    // 0x259224: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259228: 0xa04415c0  sb          $a0, 0x15C0($v0)
    ctx->pc = 0x259228u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5715C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C0u, _value); } while (0);
    // 0x25922c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25922cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259230: 0xa04015c3  sb          $zero, 0x15C3($v0)
    ctx->pc = 0x259230u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C3u, _value); } while (0);
    // 0x259234: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259238: 0xa04015c5  sb          $zero, 0x15C5($v0)
    ctx->pc = 0x259238u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C5u, _value); } while (0);
    // 0x25923c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25923cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259240: 0xa04015ca  sb          $zero, 0x15CA($v0)
    ctx->pc = 0x259240u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715CAu, _value); } while (0);
    // 0x259244: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259248: 0x904415b7  lbu         $a0, 0x15B7($v0)
    ctx->pc = 0x259248u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x25924c: 0xc0cd228  jal         func_3348A0
    ctx->pc = 0x25924Cu;
    SET_GPR_U32(ctx, 31, 0x259254u);
    ctx->pc = 0x259250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25924Cu;
    // 0x259250: 0xa380a0f4  sb          $zero, -0x5F0C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3348A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3348A0u, 0x25924Cu, 0x259254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259254u;
label_259254:
    // 0x259254: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x259254u;
    SET_GPR_U32(ctx, 31, 0x25925Cu);
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x259254u, 0x25925Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25925Cu;
label_25925c:
    // 0x25925c: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x25925Cu;
    {
        const bool branch_taken_0x25925c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25925c) {
            ctx->pc = 0x259684u;
            goto label_259684;
        }
    }
    ctx->pc = 0x259264u;
label_259264:
    // 0x259264: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x259264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x259268: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25926c: 0xa04415b4  sb          $a0, 0x15B4($v0)
    ctx->pc = 0x25926cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5715B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B4u, _value); } while (0);
    // 0x259270: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x259270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x259274: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259278: 0xa06015b6  sb          $zero, 0x15B6($v1)
    ctx->pc = 0x259278u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B6u, _value); } while (0);
    // 0x25927c: 0xa04015b8  sb          $zero, 0x15B8($v0)
    ctx->pc = 0x25927cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B8u, _value); } while (0);
    // 0x259280: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x259280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x259284: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259288: 0xa06015b7  sb          $zero, 0x15B7($v1)
    ctx->pc = 0x259288u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B7u, _value); } while (0);
    // 0x25928c: 0xa04015bb  sb          $zero, 0x15BB($v0)
    ctx->pc = 0x25928cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BBu, _value); } while (0);
    // 0x259290: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x259290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x259294: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259298: 0xa06015b9  sb          $zero, 0x15B9($v1)
    ctx->pc = 0x259298u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B9u, _value); } while (0);
    // 0x25929c: 0xa04015bd  sb          $zero, 0x15BD($v0)
    ctx->pc = 0x25929cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BDu, _value); } while (0);
    // 0x2592a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2592a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2592a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2592a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2592a8: 0xa06015bf  sb          $zero, 0x15BF($v1)
    ctx->pc = 0x2592a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BFu, _value); } while (0);
    // 0x2592ac: 0xa04015be  sb          $zero, 0x15BE($v0)
    ctx->pc = 0x2592acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BEu, _value); } while (0);
    // 0x2592b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2592b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2592b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2592b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2592b8: 0x27a40360  addiu       $a0, $sp, 0x360
    ctx->pc = 0x2592b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 864));
    // 0x2592bc: 0xa04315c0  sb          $v1, 0x15C0($v0)
    ctx->pc = 0x2592bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5715C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C0u, _value); } while (0);
    // 0x2592c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2592c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2592c4: 0xa380a0f4  sb          $zero, -0x5F0C($gp)
    ctx->pc = 0x2592c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    // 0x2592c8: 0xa04015c2  sb          $zero, 0x15C2($v0)
    ctx->pc = 0x2592c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C2u, _value); } while (0);
    // 0x2592cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2592ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2592d0: 0xa04015c3  sb          $zero, 0x15C3($v0)
    ctx->pc = 0x2592d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C3u, _value); } while (0);
    // 0x2592d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2592d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2592d8: 0xa04015c4  sb          $zero, 0x15C4($v0)
    ctx->pc = 0x2592d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C4u, _value); } while (0);
    // 0x2592dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2592dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2592e0: 0xa04015c5  sb          $zero, 0x15C5($v0)
    ctx->pc = 0x2592e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C5u, _value); } while (0);
    // 0x2592e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2592e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2592e8: 0xa04015c6  sb          $zero, 0x15C6($v0)
    ctx->pc = 0x2592e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C6u, _value); } while (0);
    // 0x2592ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2592ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2592f0: 0xa04015ca  sb          $zero, 0x15CA($v0)
    ctx->pc = 0x2592f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715CAu, _value); } while (0);
    // 0x2592f4: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x2592f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x2592f8: 0xc09097c  jal         func_2425F0
    ctx->pc = 0x2592F8u;
    SET_GPR_U32(ctx, 31, 0x259300u);
    ctx->pc = 0x2592FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2592F8u;
    // 0x2592fc: 0xa382a0f5  sb          $v0, -0x5F0B($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2425F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2425F0u, 0x2592F8u, 0x259300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259300u;
label_259300:
    // 0x259300: 0x27a30361  addiu       $v1, $sp, 0x361
    ctx->pc = 0x259300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 865));
    // 0x259304: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x259304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x259308: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x259308u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25930c: 0x27a40360  addiu       $a0, $sp, 0x360
    ctx->pc = 0x25930cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 864));
    // 0x259310: 0xa3a20361  sb          $v0, 0x361($sp)
    ctx->pc = 0x259310u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 865), (uint8_t)GPR_U32(ctx, 2));
    // 0x259314: 0xa0600034  sb          $zero, 0x34($v1)
    ctx->pc = 0x259314u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x259318: 0xa0600068  sb          $zero, 0x68($v1)
    ctx->pc = 0x259318u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 104), (uint8_t)GPR_U32(ctx, 0));
    // 0x25931c: 0xa060009c  sb          $zero, 0x9C($v1)
    ctx->pc = 0x25931cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 156), (uint8_t)GPR_U32(ctx, 0));
    // 0x259320: 0xa06000d0  sb          $zero, 0xD0($v1)
    ctx->pc = 0x259320u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 208), (uint8_t)GPR_U32(ctx, 0));
    // 0x259324: 0xa0600104  sb          $zero, 0x104($v1)
    ctx->pc = 0x259324u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 260), (uint8_t)GPR_U32(ctx, 0));
    // 0x259328: 0xa0600138  sb          $zero, 0x138($v1)
    ctx->pc = 0x259328u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 312), (uint8_t)GPR_U32(ctx, 0));
    // 0x25932c: 0xc090ae8  jal         func_242BA0
    ctx->pc = 0x25932Cu;
    SET_GPR_U32(ctx, 31, 0x259334u);
    ctx->pc = 0x259330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25932Cu;
    // 0x259330: 0xa060016c  sb          $zero, 0x16C($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 364), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242BA0u, 0x25932Cu, 0x259334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259334u;
label_259334:
    // 0x259334: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x259334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x259338: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25933c: 0xa0432203  sb          $v1, 0x2203($v0)
    ctx->pc = 0x25933cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572203u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572203u, _value); } while (0);
    // 0x259340: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x259340u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x259344: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259348: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x259348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x25934c: 0xa0402204  sb          $zero, 0x2204($v0)
    ctx->pc = 0x25934cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572204u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572204u, _value); } while (0);
    // 0x259350: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x259350u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259354: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259358: 0x24c6c910  addiu       $a2, $a2, -0x36F0
    ctx->pc = 0x259358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953232));
    // 0x25935c: 0xa043222b  sb          $v1, 0x222B($v0)
    ctx->pc = 0x25935cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x57222Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57222Bu, _value); } while (0);
    // 0x259360: 0x24a52200  addiu       $a1, $a1, 0x2200
    ctx->pc = 0x259360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8704));
    // 0x259364: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259368: 0xa040222c  sb          $zero, 0x222C($v0)
    ctx->pc = 0x259368u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57222Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57222Cu, _value); } while (0);
    // 0x25936c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25936cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259370: 0xa0432253  sb          $v1, 0x2253($v0)
    ctx->pc = 0x259370u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572253u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572253u, _value); } while (0);
    // 0x259374: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259378: 0xa0402254  sb          $zero, 0x2254($v0)
    ctx->pc = 0x259378u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572254u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572254u, _value); } while (0);
    // 0x25937c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25937cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259380: 0xa043227b  sb          $v1, 0x227B($v0)
    ctx->pc = 0x259380u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x57227Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57227Bu, _value); } while (0);
    // 0x259384: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259388: 0xa040227c  sb          $zero, 0x227C($v0)
    ctx->pc = 0x259388u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57227Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57227Cu, _value); } while (0);
    // 0x25938c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25938cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259390: 0xa04322a3  sb          $v1, 0x22A3($v0)
    ctx->pc = 0x259390u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5722A3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722A3u, _value); } while (0);
    // 0x259394: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259398: 0xa04022a4  sb          $zero, 0x22A4($v0)
    ctx->pc = 0x259398u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5722A4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722A4u, _value); } while (0);
    // 0x25939c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25939cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2593a0: 0xa04322cb  sb          $v1, 0x22CB($v0)
    ctx->pc = 0x2593a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5722CBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722CBu, _value); } while (0);
    // 0x2593a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2593a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2593a8: 0xa04022cc  sb          $zero, 0x22CC($v0)
    ctx->pc = 0x2593a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5722CCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722CCu, _value); } while (0);
    // 0x2593ac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2593acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2593b0: 0xa04322f3  sb          $v1, 0x22F3($v0)
    ctx->pc = 0x2593b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5722F3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722F3u, _value); } while (0);
    // 0x2593b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2593b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2593b8: 0xa04022f4  sb          $zero, 0x22F4($v0)
    ctx->pc = 0x2593b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5722F4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722F4u, _value); } while (0);
    // 0x2593bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2593bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2593c0: 0xa043231b  sb          $v1, 0x231B($v0)
    ctx->pc = 0x2593c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x57231Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57231Bu, _value); } while (0);
    // 0x2593c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2593c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2593c8: 0xa040231c  sb          $zero, 0x231C($v0)
    ctx->pc = 0x2593c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57231Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57231Cu, _value); } while (0);
label_2593cc:
    // 0x2593cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2593ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2593d0: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2593d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2593d4: 0x0  nop
    ctx->pc = 0x2593d4u;
    // NOP
label_2593d8:
    // 0x2593d8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2593d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2593dc: 0x14e2000a  bne         $a3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2593DCu;
    {
        const bool branch_taken_0x2593dc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2593dc) {
            ctx->pc = 0x259408u;
            goto label_259408;
        }
    }
    ctx->pc = 0x2593E4u;
    // 0x2593e4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2593e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2593e8: 0x80c30002  lb          $v1, 0x2($a2)
    ctx->pc = 0x2593e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x2593ec: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2593ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2593f0: 0x80c20032  lb          $v0, 0x32($a2)
    ctx->pc = 0x2593f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 50)));
    // 0x2593f4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2593f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2593f8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2593f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2593fc: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x2593fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x259400: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x259400u;
    {
        const bool branch_taken_0x259400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259400u;
        // 0x259404: 0xa0820004  sb          $v0, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259400) {
            ctx->pc = 0x259418u;
            goto label_259418;
        }
    }
    ctx->pc = 0x259408u;
label_259408:
    // 0x259408: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x259408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x25940c: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x25940cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x259410: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x259410u;
    {
        const bool branch_taken_0x259410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x259414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259410u;
        // 0x259414: 0x24630028  addiu       $v1, $v1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259410) {
            ctx->pc = 0x2593D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2593d8;
        }
    }
    ctx->pc = 0x259418u;
label_259418:
    // 0x259418: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x259418u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x25941c: 0x28e20008  slti        $v0, $a3, 0x8
    ctx->pc = 0x25941cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x259420: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x259420u;
    {
        const bool branch_taken_0x259420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x259424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259420u;
        // 0x259424: 0x24c60034  addiu       $a2, $a2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259420) {
            ctx->pc = 0x2593CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2593cc;
        }
    }
    ctx->pc = 0x259428u;
    // 0x259428: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25942c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x25942cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x259430: 0x904415b7  lbu         $a0, 0x15B7($v0)
    ctx->pc = 0x259430u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x259434: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x259434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259438: 0xc0cd228  jal         func_3348A0
    ctx->pc = 0x259438u;
    SET_GPR_U32(ctx, 31, 0x259440u);
    ctx->pc = 0x25943Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259438u;
    // 0x25943c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3348A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3348A0u, 0x259438u, 0x259440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259440u;
label_259440:
    // 0x259440: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x259440u;
    SET_GPR_U32(ctx, 31, 0x259448u);
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x259440u, 0x259448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259448u;
label_259448:
    // 0x259448: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x259448u;
    {
        const bool branch_taken_0x259448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x259448) {
            ctx->pc = 0x259684u;
            goto label_259684;
        }
    }
    ctx->pc = 0x259450u;
label_259450:
    // 0x259450: 0xc09097c  jal         func_2425F0
    ctx->pc = 0x259450u;
    SET_GPR_U32(ctx, 31, 0x259458u);
    ctx->pc = 0x259454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259450u;
    // 0x259454: 0x27a401c0  addiu       $a0, $sp, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2425F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2425F0u, 0x259450u, 0x259458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259458u;
label_259458:
    // 0x259458: 0x27a201c1  addiu       $v0, $sp, 0x1C1
    ctx->pc = 0x259458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 449));
    // 0x25945c: 0x27a301c2  addiu       $v1, $sp, 0x1C2
    ctx->pc = 0x25945cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 450));
    // 0x259460: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x259460u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x259464: 0xa0400034  sb          $zero, 0x34($v0)
    ctx->pc = 0x259464u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x259468: 0xa0400068  sb          $zero, 0x68($v0)
    ctx->pc = 0x259468u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 104), (uint8_t)GPR_U32(ctx, 0));
    // 0x25946c: 0xa040009c  sb          $zero, 0x9C($v0)
    ctx->pc = 0x25946cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 156), (uint8_t)GPR_U32(ctx, 0));
    // 0x259470: 0xa04000d0  sb          $zero, 0xD0($v0)
    ctx->pc = 0x259470u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 208), (uint8_t)GPR_U32(ctx, 0));
    // 0x259474: 0xa0400104  sb          $zero, 0x104($v0)
    ctx->pc = 0x259474u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 260), (uint8_t)GPR_U32(ctx, 0));
    // 0x259478: 0xa0400138  sb          $zero, 0x138($v0)
    ctx->pc = 0x259478u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 312), (uint8_t)GPR_U32(ctx, 0));
    // 0x25947c: 0xa040016c  sb          $zero, 0x16C($v0)
    ctx->pc = 0x25947cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 364), (uint8_t)GPR_U32(ctx, 0));
    // 0x259480: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x259480u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x259484: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x259484u;
    {
        const bool branch_taken_0x259484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x259484) {
            ctx->pc = 0x259494u;
            goto label_259494;
        }
    }
    ctx->pc = 0x25948Cu;
    // 0x25948c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x25948cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x259490: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x259490u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_259494:
    // 0x259494: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x259494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x259498: 0x27a401c0  addiu       $a0, $sp, 0x1C0
    ctx->pc = 0x259498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x25949c: 0xc090ae8  jal         func_242BA0
    ctx->pc = 0x25949Cu;
    SET_GPR_U32(ctx, 31, 0x2594A4u);
    ctx->pc = 0x2594A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25949Cu;
    // 0x2594a0: 0xa3a201c1  sb          $v0, 0x1C1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 449), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242BA0u, 0x25949Cu, 0x2594A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2594A4u;
label_2594a4:
    // 0x2594a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2594a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2594a8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2594a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2594ac: 0xa04015b4  sb          $zero, 0x15B4($v0)
    ctx->pc = 0x2594acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B4u, _value); } while (0);
    // 0x2594b0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2594b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2594b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2594b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2594b8: 0xa06015c2  sb          $zero, 0x15C2($v1)
    ctx->pc = 0x2594b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C2u, _value); } while (0);
    // 0x2594bc: 0xa04015b6  sb          $zero, 0x15B6($v0)
    ctx->pc = 0x2594bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B6u, _value); } while (0);
    // 0x2594c0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2594c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2594c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2594c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2594c8: 0xa06015c4  sb          $zero, 0x15C4($v1)
    ctx->pc = 0x2594c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C4u, _value); } while (0);
    // 0x2594cc: 0xa04015b8  sb          $zero, 0x15B8($v0)
    ctx->pc = 0x2594ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B8u, _value); } while (0);
    // 0x2594d0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2594d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2594d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2594d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2594d8: 0xa06015c6  sb          $zero, 0x15C6($v1)
    ctx->pc = 0x2594d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C6u, _value); } while (0);
    // 0x2594dc: 0xa04015b7  sb          $zero, 0x15B7($v0)
    ctx->pc = 0x2594dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B7u, _value); } while (0);
    // 0x2594e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2594e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2594e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2594e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2594e8: 0x2403010f  addiu       $v1, $zero, 0x10F
    ctx->pc = 0x2594e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x2594ec: 0xa04015bb  sb          $zero, 0x15BB($v0)
    ctx->pc = 0x2594ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BBu, _value); } while (0);
    // 0x2594f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2594f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2594f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2594f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2594f8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2594f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2594fc: 0xa04015b9  sb          $zero, 0x15B9($v0)
    ctx->pc = 0x2594fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B9u, _value); } while (0);
    // 0x259500: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259504: 0xa380a0f4  sb          $zero, -0x5F0C($gp)
    ctx->pc = 0x259504u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    // 0x259508: 0xa04015bd  sb          $zero, 0x15BD($v0)
    ctx->pc = 0x259508u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BDu, _value); } while (0);
    // 0x25950c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25950cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259510: 0xa04015bf  sb          $zero, 0x15BF($v0)
    ctx->pc = 0x259510u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BFu, _value); } while (0);
    // 0x259514: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259518: 0xa04015be  sb          $zero, 0x15BE($v0)
    ctx->pc = 0x259518u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BEu, _value); } while (0);
    // 0x25951c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25951cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259520: 0xa04415c0  sb          $a0, 0x15C0($v0)
    ctx->pc = 0x259520u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5715C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C0u, _value); } while (0);
    // 0x259524: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259528: 0x2404010e  addiu       $a0, $zero, 0x10E
    ctx->pc = 0x259528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x25952c: 0xa04015c3  sb          $zero, 0x15C3($v0)
    ctx->pc = 0x25952cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C3u, _value); } while (0);
    // 0x259530: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259534: 0xa04015c5  sb          $zero, 0x15C5($v0)
    ctx->pc = 0x259534u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C5u, _value); } while (0);
    // 0x259538: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25953c: 0xa04015ca  sb          $zero, 0x15CA($v0)
    ctx->pc = 0x25953cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715CAu, _value); } while (0);
    // 0x259540: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259544: 0xa44315b0  sh          $v1, 0x15B0($v0)
    ctx->pc = 0x259544u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5715B0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5715B0u, _value); } while (0);
    // 0x259548: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25954c: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x25954cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x259550: 0xa44415b2  sh          $a0, 0x15B2($v0)
    ctx->pc = 0x259550u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5715B2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5715B2u, _value); } while (0);
    // 0x259554: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259558: 0x904415b7  lbu         $a0, 0x15B7($v0)
    ctx->pc = 0x259558u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x25955c: 0xc0cd228  jal         func_3348A0
    ctx->pc = 0x25955Cu;
    SET_GPR_U32(ctx, 31, 0x259564u);
    ctx->pc = 0x259560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25955Cu;
    // 0x259560: 0xa383a0f5  sb          $v1, -0x5F0B($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3348A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3348A0u, 0x25955Cu, 0x259564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259564u;
label_259564:
    // 0x259564: 0xc092f0c  jal         func_24BC30
    ctx->pc = 0x259564u;
    SET_GPR_U32(ctx, 31, 0x25956Cu);
    ctx->pc = 0x24BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BC30u, 0x259564u, 0x25956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25956Cu;
label_25956c:
    // 0x25956c: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x25956Cu;
    SET_GPR_U32(ctx, 31, 0x259574u);
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x25956Cu, 0x259574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259574u;
label_259574:
    // 0x259574: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x259574u;
    {
        const bool branch_taken_0x259574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x259574) {
            ctx->pc = 0x259684u;
            goto label_259684;
        }
    }
    ctx->pc = 0x25957Cu;
label_25957c:
    // 0x25957c: 0xc09097c  jal         func_2425F0
    ctx->pc = 0x25957Cu;
    SET_GPR_U32(ctx, 31, 0x259584u);
    ctx->pc = 0x259580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25957Cu;
    // 0x259580: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2425F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2425F0u, 0x25957Cu, 0x259584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259584u;
label_259584:
    // 0x259584: 0x27a30021  addiu       $v1, $sp, 0x21
    ctx->pc = 0x259584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    // 0x259588: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x259588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25958c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x25958cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x259590: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x259590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x259594: 0xa3a20021  sb          $v0, 0x21($sp)
    ctx->pc = 0x259594u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x259598: 0xa0600034  sb          $zero, 0x34($v1)
    ctx->pc = 0x259598u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x25959c: 0xa0600068  sb          $zero, 0x68($v1)
    ctx->pc = 0x25959cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 104), (uint8_t)GPR_U32(ctx, 0));
    // 0x2595a0: 0xa060009c  sb          $zero, 0x9C($v1)
    ctx->pc = 0x2595a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 156), (uint8_t)GPR_U32(ctx, 0));
    // 0x2595a4: 0xa06000d0  sb          $zero, 0xD0($v1)
    ctx->pc = 0x2595a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 208), (uint8_t)GPR_U32(ctx, 0));
    // 0x2595a8: 0xa0600104  sb          $zero, 0x104($v1)
    ctx->pc = 0x2595a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 260), (uint8_t)GPR_U32(ctx, 0));
    // 0x2595ac: 0xa0600138  sb          $zero, 0x138($v1)
    ctx->pc = 0x2595acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 312), (uint8_t)GPR_U32(ctx, 0));
    // 0x2595b0: 0xc090ae8  jal         func_242BA0
    ctx->pc = 0x2595B0u;
    SET_GPR_U32(ctx, 31, 0x2595B8u);
    ctx->pc = 0x2595B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2595B0u;
    // 0x2595b4: 0xa060016c  sb          $zero, 0x16C($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 364), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242BA0u, 0x2595B0u, 0x2595B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2595B8u;
label_2595b8:
    // 0x2595b8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2595b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2595bc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2595bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2595c0: 0xa04015b4  sb          $zero, 0x15B4($v0)
    ctx->pc = 0x2595c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B4u, _value); } while (0);
    // 0x2595c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2595c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2595c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2595c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2595cc: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x2595ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x2595d0: 0xa04015b6  sb          $zero, 0x15B6($v0)
    ctx->pc = 0x2595d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B6u, _value); } while (0);
    // 0x2595d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2595d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2595d8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2595d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2595dc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2595dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2595e0: 0xa04015b8  sb          $zero, 0x15B8($v0)
    ctx->pc = 0x2595e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B8u, _value); } while (0);
    // 0x2595e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2595e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2595e8: 0xa380a0f4  sb          $zero, -0x5F0C($gp)
    ctx->pc = 0x2595e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    // 0x2595ec: 0xa04015b7  sb          $zero, 0x15B7($v0)
    ctx->pc = 0x2595ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B7u, _value); } while (0);
    // 0x2595f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2595f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2595f4: 0xa04015bb  sb          $zero, 0x15BB($v0)
    ctx->pc = 0x2595f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BBu, _value); } while (0);
    // 0x2595f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2595f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2595fc: 0xa04015b9  sb          $zero, 0x15B9($v0)
    ctx->pc = 0x2595fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B9u, _value); } while (0);
    // 0x259600: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259604: 0xa04015bd  sb          $zero, 0x15BD($v0)
    ctx->pc = 0x259604u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BDu, _value); } while (0);
    // 0x259608: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25960c: 0xa04015bf  sb          $zero, 0x15BF($v0)
    ctx->pc = 0x25960cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BFu, _value); } while (0);
    // 0x259610: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259614: 0xa04015be  sb          $zero, 0x15BE($v0)
    ctx->pc = 0x259614u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BEu, _value); } while (0);
    // 0x259618: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25961c: 0xa04315c0  sb          $v1, 0x15C0($v0)
    ctx->pc = 0x25961cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5715C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C0u, _value); } while (0);
    // 0x259620: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259624: 0x2403010e  addiu       $v1, $zero, 0x10E
    ctx->pc = 0x259624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x259628: 0xa04015c2  sb          $zero, 0x15C2($v0)
    ctx->pc = 0x259628u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C2u, _value); } while (0);
    // 0x25962c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25962cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259630: 0xa04015c3  sb          $zero, 0x15C3($v0)
    ctx->pc = 0x259630u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C3u, _value); } while (0);
    // 0x259634: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259638: 0xa04015c4  sb          $zero, 0x15C4($v0)
    ctx->pc = 0x259638u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C4u, _value); } while (0);
    // 0x25963c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25963cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259640: 0xa04015c5  sb          $zero, 0x15C5($v0)
    ctx->pc = 0x259640u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C5u, _value); } while (0);
    // 0x259644: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259648: 0xa04015c6  sb          $zero, 0x15C6($v0)
    ctx->pc = 0x259648u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C6u, _value); } while (0);
    // 0x25964c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25964cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259650: 0xa04015ca  sb          $zero, 0x15CA($v0)
    ctx->pc = 0x259650u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715CAu, _value); } while (0);
    // 0x259654: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259658: 0xa44415b0  sh          $a0, 0x15B0($v0)
    ctx->pc = 0x259658u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5715B0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5715B0u, _value); } while (0);
    // 0x25965c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25965cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259660: 0xa44315b2  sh          $v1, 0x15B2($v0)
    ctx->pc = 0x259660u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5715B2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5715B2u, _value); } while (0);
    // 0x259664: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259668: 0x904415b7  lbu         $a0, 0x15B7($v0)
    ctx->pc = 0x259668u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x25966c: 0xc0cd228  jal         func_3348A0
    ctx->pc = 0x25966Cu;
    SET_GPR_U32(ctx, 31, 0x259674u);
    ctx->pc = 0x259670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25966Cu;
    // 0x259670: 0xa380a0f5  sb          $zero, -0x5F0B($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3348A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3348A0u, 0x25966Cu, 0x259674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259674u;
label_259674:
    // 0x259674: 0xc092f0c  jal         func_24BC30
    ctx->pc = 0x259674u;
    SET_GPR_U32(ctx, 31, 0x25967Cu);
    ctx->pc = 0x24BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BC30u, 0x259674u, 0x25967Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25967Cu;
label_25967c:
    // 0x25967c: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x25967Cu;
    SET_GPR_U32(ctx, 31, 0x259684u);
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x25967Cu, 0x259684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259684u;
label_259684:
    // 0x259684: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x259684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_259688:
    // 0x259688: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x259688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25968c: 0x3e00008  jr          $ra
    ctx->pc = 0x25968Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25968Cu;
        // 0x259690: 0x27bd0840  addiu       $sp, $sp, 0x840 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25968Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259694u;
    // 0x259694: 0x0  nop
    ctx->pc = 0x259694u;
    // NOP
    // 0x259698: 0x0  nop
    ctx->pc = 0x259698u;
    // NOP
    // 0x25969c: 0x0  nop
    ctx->pc = 0x25969cu;
    // NOP
    ctx->pc = 0x2596a0u;
}
