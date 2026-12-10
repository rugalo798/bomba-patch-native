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

// Function: sub_00206FF0
// Address: 0x206ff0 - 0x207140
void sub_00206FF0_0x206ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206FF0_0x206ff0");
#endif

    switch (ctx->pc) {
        case 0x207010u: goto label_207010;
        case 0x207020u: goto label_207020;
        case 0x20702cu: goto label_20702c;
        case 0x207034u: goto label_207034;
        case 0x20704cu: goto label_20704c;
        case 0x20705cu: goto label_20705c;
        case 0x207060u: goto label_207060;
        case 0x207070u: goto label_207070;
        case 0x20708cu: goto label_20708c;
        case 0x207094u: goto label_207094;
        case 0x20709cu: goto label_20709c;
        case 0x2070bcu: goto label_2070bc;
        case 0x2070d8u: goto label_2070d8;
        case 0x2070fcu: goto label_2070fc;
        case 0x207104u: goto label_207104;
        case 0x20712cu: goto label_20712c;
        default: break;
    }

    ctx->pc = 0x206ff0u;

    // 0x206ff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x206ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x206ff4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x206ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x206ff8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x206ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x206ffc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x206ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207000: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x207000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x207004: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x207008: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207008u;
    SET_GPR_U32(ctx, 31, 0x207010u);
    ctx->pc = 0x20700Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207008u;
    // 0x20700c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207008u, 0x207010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207010u;
label_207010:
    // 0x207010: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x207010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x207014: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207018: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207018u;
    SET_GPR_U32(ctx, 31, 0x207020u);
    ctx->pc = 0x20701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207018u;
    // 0x20701c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207018u, 0x207020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207020u;
label_207020:
    // 0x207020: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207024: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207024u;
    SET_GPR_U32(ctx, 31, 0x20702Cu);
    ctx->pc = 0x207028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207024u;
    // 0x207028: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207024u, 0x20702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20702Cu;
label_20702c:
    // 0x20702c: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x20702Cu;
    SET_GPR_U32(ctx, 31, 0x207034u);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x20702Cu, 0x207034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207034u;
label_207034:
    // 0x207034: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x207034u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x207038: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x207038u;
    {
        const bool branch_taken_0x207038 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x207038) {
            ctx->pc = 0x20704Cu;
            goto label_20704c;
        }
    }
    ctx->pc = 0x207040u;
    // 0x207040: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x207040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x207044: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207044u;
    SET_GPR_U32(ctx, 31, 0x20704Cu);
    ctx->pc = 0x207048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207044u;
    // 0x207048: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207044u, 0x20704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20704Cu;
label_20704c:
    // 0x20704c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x20704cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x207050: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207054: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x207054u;
    SET_GPR_U32(ctx, 31, 0x20705Cu);
    ctx->pc = 0x207058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207054u;
    // 0x207058: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x207054u, 0x20705Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20705Cu;
label_20705c:
    // 0x20705c: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x20705cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_207060:
    // 0x207060: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x207060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207064: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207068: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207068u;
    SET_GPR_U32(ctx, 31, 0x207070u);
    ctx->pc = 0x20706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207068u;
    // 0x20706c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207068u, 0x207070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207070u;
label_207070:
    // 0x207070: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x207070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x207074: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x207074u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x207078: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x207078u;
    {
        const bool branch_taken_0x207078 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x207078) {
            ctx->pc = 0x207060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207060;
        }
    }
    ctx->pc = 0x207080u;
    // 0x207080: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x207080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x207084: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207084u;
    SET_GPR_U32(ctx, 31, 0x20708Cu);
    ctx->pc = 0x207088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207084u;
    // 0x207088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207084u, 0x20708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20708Cu;
label_20708c:
    // 0x20708c: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x20708Cu;
    SET_GPR_U32(ctx, 31, 0x207094u);
    ctx->pc = 0x207090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20708Cu;
    // 0x207090: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x20708Cu, 0x207094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207094u;
label_207094:
    // 0x207094: 0xc068244  jal         func_1A0910
    ctx->pc = 0x207094u;
    SET_GPR_U32(ctx, 31, 0x20709Cu);
    ctx->pc = 0x1A0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0910u, 0x207094u, 0x20709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20709Cu;
label_20709c:
    // 0x20709c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x20709cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2070a0: 0x0  nop
    ctx->pc = 0x2070a0u;
    // NOP
    // 0x2070a4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2070a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2070a8: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2070A8u;
    {
        const bool branch_taken_0x2070a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2070a8) {
            ctx->pc = 0x2070ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2070A8u;
            // 0x2070ac: 0x36310040  ori         $s1, $s1, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2070B4u;
            goto label_2070b4;
        }
    }
    ctx->pc = 0x2070B0u;
    // 0x2070b0: 0x36310010  ori         $s1, $s1, 0x10
    ctx->pc = 0x2070b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
label_2070b4:
    // 0x2070b4: 0xc06824c  jal         func_1A0930
    ctx->pc = 0x2070B4u;
    SET_GPR_U32(ctx, 31, 0x2070BCu);
    ctx->pc = 0x1A0930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0930u, 0x2070B4u, 0x2070BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2070BCu;
label_2070bc:
    // 0x2070bc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2070bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2070c0: 0x0  nop
    ctx->pc = 0x2070c0u;
    // NOP
    // 0x2070c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2070c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2070c8: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x2070C8u;
    {
        const bool branch_taken_0x2070c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2070c8) {
            ctx->pc = 0x2070CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2070C8u;
            // 0x2070cc: 0x36310003  ori         $s1, $s1, 0x3 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)3);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2070FCu;
            goto label_2070fc;
        }
    }
    ctx->pc = 0x2070D0u;
    // 0x2070d0: 0xc068120  jal         func_1A0480
    ctx->pc = 0x2070D0u;
    SET_GPR_U32(ctx, 31, 0x2070D8u);
    ctx->pc = 0x2070D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2070D0u;
    // 0x2070d4: 0x3631000c  ori         $s1, $s1, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x2070D0u, 0x2070D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2070D8u;
label_2070d8:
    // 0x2070d8: 0x3c023e75  lui         $v0, 0x3E75
    ctx->pc = 0x2070d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15989 << 16));
    // 0x2070dc: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x2070dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x2070e0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2070e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2070e4: 0x0  nop
    ctx->pc = 0x2070e4u;
    // NOP
    // 0x2070e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2070e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2070ec: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x2070ECu;
    {
        const bool branch_taken_0x2070ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2070ec) {
            ctx->pc = 0x207124u;
            goto label_207124;
        }
    }
    ctx->pc = 0x2070F4u;
    // 0x2070f4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2070F4u;
    {
        const bool branch_taken_0x2070f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2070F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2070F4u;
        // 0x2070f8: 0x36310003  ori         $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2070f4) {
            ctx->pc = 0x207124u;
            goto label_207124;
        }
    }
    ctx->pc = 0x2070FCu;
label_2070fc:
    // 0x2070fc: 0xc068120  jal         func_1A0480
    ctx->pc = 0x2070FCu;
    SET_GPR_U32(ctx, 31, 0x207104u);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x2070FCu, 0x207104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207104u;
label_207104:
    // 0x207104: 0x3c02be75  lui         $v0, 0xBE75
    ctx->pc = 0x207104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48757 << 16));
    // 0x207108: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x207108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x20710c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20710cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207110: 0x0  nop
    ctx->pc = 0x207110u;
    // NOP
    // 0x207114: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207114u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207118: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x207118u;
    {
        const bool branch_taken_0x207118 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207118) {
            ctx->pc = 0x207124u;
            goto label_207124;
        }
    }
    ctx->pc = 0x207120u;
    // 0x207120: 0x3631000c  ori         $s1, $s1, 0xC
    ctx->pc = 0x207120u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)12);
label_207124:
    // 0x207124: 0xc0822a0  jal         func_208A80
    ctx->pc = 0x207124u;
    SET_GPR_U32(ctx, 31, 0x20712Cu);
    ctx->pc = 0x207128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207124u;
    // 0x207128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208A80u, 0x207124u, 0x20712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20712Cu;
label_20712c:
    // 0x20712c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20712cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x207130: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x207130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207134: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x207134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207138: 0x3e00008  jr          $ra
    ctx->pc = 0x207138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207138u;
        // 0x20713c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207140u;
}
