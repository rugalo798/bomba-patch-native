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

// Function: sub_00258DF0
// Address: 0x258df0 - 0x258f60
void sub_00258DF0_0x258df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258DF0_0x258df0");
#endif

    switch (ctx->pc) {
        case 0x258e0cu: goto label_258e0c;
        case 0x258e14u: goto label_258e14;
        case 0x258e20u: goto label_258e20;
        case 0x258e44u: goto label_258e44;
        case 0x258e4cu: goto label_258e4c;
        case 0x258e54u: goto label_258e54;
        case 0x258e5cu: goto label_258e5c;
        case 0x258e64u: goto label_258e64;
        case 0x258e6cu: goto label_258e6c;
        case 0x258e74u: goto label_258e74;
        case 0x258e7cu: goto label_258e7c;
        case 0x258e84u: goto label_258e84;
        case 0x258ea0u: goto label_258ea0;
        case 0x258ea8u: goto label_258ea8;
        case 0x258eb0u: goto label_258eb0;
        case 0x258eb8u: goto label_258eb8;
        case 0x258ec0u: goto label_258ec0;
        case 0x258ec8u: goto label_258ec8;
        case 0x258ed0u: goto label_258ed0;
        case 0x258ed8u: goto label_258ed8;
        case 0x258ee0u: goto label_258ee0;
        case 0x258ee8u: goto label_258ee8;
        case 0x258ef0u: goto label_258ef0;
        case 0x258ef8u: goto label_258ef8;
        case 0x258f00u: goto label_258f00;
        case 0x258f08u: goto label_258f08;
        case 0x258f10u: goto label_258f10;
        case 0x258f18u: goto label_258f18;
        case 0x258f20u: goto label_258f20;
        case 0x258f28u: goto label_258f28;
        case 0x258f30u: goto label_258f30;
        case 0x258f38u: goto label_258f38;
        case 0x258f40u: goto label_258f40;
        case 0x258f48u: goto label_258f48;
        default: break;
    }

    ctx->pc = 0x258df0u;

    // 0x258df0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258df4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x258df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x258df8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258dfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x258dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x258e00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x258e00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e04: 0xc0967ac  jal         func_259EB0
    ctx->pc = 0x258E04u;
    SET_GPR_U32(ctx, 31, 0x258E0Cu);
    ctx->pc = 0x258E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258E04u;
    // 0x258e08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259EB0u, 0x258E04u, 0x258E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E0Cu;
label_258e0c:
    // 0x258e0c: 0xc0b1cdc  jal         func_2C7370
    ctx->pc = 0x258E0Cu;
    SET_GPR_U32(ctx, 31, 0x258E14u);
    ctx->pc = 0x2C7370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7370u, 0x258E0Cu, 0x258E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E14u;
label_258e14:
    // 0x258e14: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x258E14u;
    {
        const bool branch_taken_0x258e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x258e14) {
            ctx->pc = 0x258F30u;
            goto label_258f30;
        }
    }
    ctx->pc = 0x258E1Cu;
    // 0x258e1c: 0x2e21000a  sltiu       $at, $s1, 0xA
    ctx->pc = 0x258e1cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_258e20:
    // 0x258e20: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x258E20u;
    {
        const bool branch_taken_0x258e20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x258e20) {
            ctx->pc = 0x258F48u;
            goto label_258f48;
        }
    }
    ctx->pc = 0x258E28u;
    // 0x258e28: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x258e28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x258e2c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x258e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x258e30: 0x2484a040  addiu       $a0, $a0, -0x5FC0
    ctx->pc = 0x258e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942784));
    // 0x258e34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x258e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x258e38: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x258e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x258e3c: 0x600008  jr          $v1
    ctx->pc = 0x258E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x258E44u: goto label_258e44;
            case 0x258E5Cu: goto label_258e5c;
            case 0x258E74u: goto label_258e74;
            case 0x258ED0u: goto label_258ed0;
            case 0x258EE8u: goto label_258ee8;
            case 0x258F00u: goto label_258f00;
            case 0x258F18u: goto label_258f18;
            case 0x258F28u: goto label_258f28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258E3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x258E44u;
label_258e44:
    // 0x258e44: 0xc096108  jal         func_258420
    ctx->pc = 0x258E44u;
    SET_GPR_U32(ctx, 31, 0x258E4Cu);
    ctx->pc = 0x258420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258420u, 0x258E44u, 0x258E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E4Cu;
label_258e4c:
    // 0x258e4c: 0xc09611c  jal         func_258470
    ctx->pc = 0x258E4Cu;
    SET_GPR_U32(ctx, 31, 0x258E54u);
    ctx->pc = 0x258E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258E4Cu;
    // 0x258e50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258470u, 0x258E4Cu, 0x258E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E54u;
label_258e54:
    // 0x258e54: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x258E54u;
    {
        const bool branch_taken_0x258e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258e54) {
            ctx->pc = 0x258F28u;
            goto label_258f28;
        }
    }
    ctx->pc = 0x258E5Cu;
label_258e5c:
    // 0x258e5c: 0xc095f08  jal         func_257C20
    ctx->pc = 0x258E5Cu;
    SET_GPR_U32(ctx, 31, 0x258E64u);
    ctx->pc = 0x257C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257C20u, 0x258E5Cu, 0x258E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E64u;
label_258e64:
    // 0x258e64: 0xc095f1c  jal         func_257C70
    ctx->pc = 0x258E64u;
    SET_GPR_U32(ctx, 31, 0x258E6Cu);
    ctx->pc = 0x258E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258E64u;
    // 0x258e68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257C70u, 0x258E64u, 0x258E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E6Cu;
label_258e6c:
    // 0x258e6c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x258E6Cu;
    {
        const bool branch_taken_0x258e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258e6c) {
            ctx->pc = 0x258F28u;
            goto label_258f28;
        }
    }
    ctx->pc = 0x258E74u;
label_258e74:
    // 0x258e74: 0xc32a648  jal         func_CA9920
    ctx->pc = 0x258E74u;
    SET_GPR_U32(ctx, 31, 0x258E7Cu);
    ctx->pc = 0xCA9920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA9920u, 0x258E74u, 0x258E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E7Cu;
label_258e7c:
    // 0x258e7c: 0xc32a65c  jal         func_CA9970
    ctx->pc = 0x258E7Cu;
    SET_GPR_U32(ctx, 31, 0x258E84u);
    ctx->pc = 0x258E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258E7Cu;
    // 0x258e80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCA9970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA9970u, 0x258E7Cu, 0x258E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E84u;
label_258e84:
    // 0x258e84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x258e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x258e88: 0x1203000b  beq         $s0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x258E88u;
    {
        const bool branch_taken_0x258e88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x258e88) {
            ctx->pc = 0x258EB8u;
            goto label_258eb8;
        }
    }
    ctx->pc = 0x258E90u;
    // 0x258e90: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x258E90u;
    {
        const bool branch_taken_0x258e90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x258e90) {
            ctx->pc = 0x258EA0u;
            goto label_258ea0;
        }
    }
    ctx->pc = 0x258E98u;
    // 0x258e98: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x258E98u;
    {
        const bool branch_taken_0x258e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258e98) {
            ctx->pc = 0x258F28u;
            goto label_258f28;
        }
    }
    ctx->pc = 0x258EA0u;
label_258ea0:
    // 0x258ea0: 0xc096768  jal         func_259DA0
    ctx->pc = 0x258EA0u;
    SET_GPR_U32(ctx, 31, 0x258EA8u);
    ctx->pc = 0x259DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259DA0u, 0x258EA0u, 0x258EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258EA8u;
label_258ea8:
    // 0x258ea8: 0xc09677c  jal         func_259DF0
    ctx->pc = 0x258EA8u;
    SET_GPR_U32(ctx, 31, 0x258EB0u);
    ctx->pc = 0x258EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258EA8u;
    // 0x258eac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259DF0u, 0x258EA8u, 0x258EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258EB0u;
label_258eb0:
    // 0x258eb0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x258EB0u;
    {
        const bool branch_taken_0x258eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258eb0) {
            ctx->pc = 0x258F28u;
            goto label_258f28;
        }
    }
    ctx->pc = 0x258EB8u;
label_258eb8:
    // 0x258eb8: 0xc09672c  jal         func_259CB0
    ctx->pc = 0x258EB8u;
    SET_GPR_U32(ctx, 31, 0x258EC0u);
    ctx->pc = 0x259CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259CB0u, 0x258EB8u, 0x258EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258EC0u;
label_258ec0:
    // 0x258ec0: 0xc096740  jal         func_259D00
    ctx->pc = 0x258EC0u;
    SET_GPR_U32(ctx, 31, 0x258EC8u);
    ctx->pc = 0x258EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258EC0u;
    // 0x258ec4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259D00u, 0x258EC0u, 0x258EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258EC8u;
label_258ec8:
    // 0x258ec8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x258EC8u;
    {
        const bool branch_taken_0x258ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258ec8) {
            ctx->pc = 0x258F28u;
            goto label_258f28;
        }
    }
    ctx->pc = 0x258ED0u;
label_258ed0:
    // 0x258ed0: 0xc331918  jal         func_CC6460
    ctx->pc = 0x258ED0u;
    SET_GPR_U32(ctx, 31, 0x258ED8u);
    ctx->pc = 0xCC6460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCC6460u, 0x258ED0u, 0x258ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258ED8u;
label_258ed8:
    // 0x258ed8: 0xc33192c  jal         func_CC64B0
    ctx->pc = 0x258ED8u;
    SET_GPR_U32(ctx, 31, 0x258EE0u);
    ctx->pc = 0x258EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258ED8u;
    // 0x258edc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCC64B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCC64B0u, 0x258ED8u, 0x258EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258EE0u;
label_258ee0:
    // 0x258ee0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x258EE0u;
    {
        const bool branch_taken_0x258ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258ee0) {
            ctx->pc = 0x258F28u;
            goto label_258f28;
        }
    }
    ctx->pc = 0x258EE8u;
label_258ee8:
    // 0x258ee8: 0xc32a44c  jal         func_CA9130
    ctx->pc = 0x258EE8u;
    SET_GPR_U32(ctx, 31, 0x258EF0u);
    ctx->pc = 0xCA9130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA9130u, 0x258EE8u, 0x258EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258EF0u;
label_258ef0:
    // 0x258ef0: 0xc32a460  jal         func_CA9180
    ctx->pc = 0x258EF0u;
    SET_GPR_U32(ctx, 31, 0x258EF8u);
    ctx->pc = 0x258EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258EF0u;
    // 0x258ef4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCA9180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA9180u, 0x258EF0u, 0x258EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258EF8u;
label_258ef8:
    // 0x258ef8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x258EF8u;
    {
        const bool branch_taken_0x258ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258ef8) {
            ctx->pc = 0x258F28u;
            goto label_258f28;
        }
    }
    ctx->pc = 0x258F00u;
label_258f00:
    // 0x258f00: 0xc0d1890  jal         func_346240
    ctx->pc = 0x258F00u;
    SET_GPR_U32(ctx, 31, 0x258F08u);
    ctx->pc = 0x346240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346240u, 0x258F00u, 0x258F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F08u;
label_258f08:
    // 0x258f08: 0xc0d18a4  jal         func_346290
    ctx->pc = 0x258F08u;
    SET_GPR_U32(ctx, 31, 0x258F10u);
    ctx->pc = 0x258F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258F08u;
    // 0x258f0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346290u, 0x258F08u, 0x258F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F10u;
label_258f10:
    // 0x258f10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x258F10u;
    {
        const bool branch_taken_0x258f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258f10) {
            ctx->pc = 0x258F28u;
            goto label_258f28;
        }
    }
    ctx->pc = 0x258F18u;
label_258f18:
    // 0x258f18: 0xc330f84  jal         func_CC3E10
    ctx->pc = 0x258F18u;
    SET_GPR_U32(ctx, 31, 0x258F20u);
    ctx->pc = 0xCC3E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCC3E10u, 0x258F18u, 0x258F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F20u;
label_258f20:
    // 0x258f20: 0xc330f98  jal         func_CC3E60
    ctx->pc = 0x258F20u;
    SET_GPR_U32(ctx, 31, 0x258F28u);
    ctx->pc = 0x258F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258F20u;
    // 0x258f24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCC3E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCC3E60u, 0x258F20u, 0x258F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F28u;
label_258f28:
    // 0x258f28: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x258F28u;
    {
        const bool branch_taken_0x258f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258F28u;
        // 0x258f2c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258f28) {
            ctx->pc = 0x258F4Cu;
            goto label_258f4c;
        }
    }
    ctx->pc = 0x258F30u;
label_258f30:
    // 0x258f30: 0xc0b1ccc  jal         func_2C7330
    ctx->pc = 0x258F30u;
    SET_GPR_U32(ctx, 31, 0x258F38u);
    ctx->pc = 0x2C7330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7330u, 0x258F30u, 0x258F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F38u;
label_258f38:
    // 0x258f38: 0xc0b1ce0  jal         func_2C7380
    ctx->pc = 0x258F38u;
    SET_GPR_U32(ctx, 31, 0x258F40u);
    ctx->pc = 0x258F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258F38u;
    // 0x258f3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7380u, 0x258F38u, 0x258F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F40u;
label_258f40:
    // 0x258f40: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x258F40u;
    {
        const bool branch_taken_0x258f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258F40u;
        // 0x258f44: 0x2e21000a  sltiu       $at, $s1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x258f40) {
            ctx->pc = 0x258E20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_258e20;
        }
    }
    ctx->pc = 0x258F48u;
label_258f48:
    // 0x258f48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x258f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_258f4c:
    // 0x258f4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258f50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x258f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258f54: 0x3e00008  jr          $ra
    ctx->pc = 0x258F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258F54u;
        // 0x258f58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258F5Cu;
    // 0x258f5c: 0x0  nop
    ctx->pc = 0x258f5cu;
    // NOP
    ctx->pc = 0x258f60u;
}
