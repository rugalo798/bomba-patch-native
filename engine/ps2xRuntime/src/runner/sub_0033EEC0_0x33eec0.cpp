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

// Function: sub_0033EEC0
// Address: 0x33eec0 - 0x33f2d0
void sub_0033EEC0_0x33eec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033EEC0_0x33eec0");
#endif

    switch (ctx->pc) {
        case 0x33eef4u: goto label_33eef4;
        case 0x33eefcu: goto label_33eefc;
        case 0x33ef04u: goto label_33ef04;
        case 0x33ef28u: goto label_33ef28;
        case 0x33ef48u: goto label_33ef48;
        case 0x33ef7cu: goto label_33ef7c;
        case 0x33ef88u: goto label_33ef88;
        case 0x33efa4u: goto label_33efa4;
        case 0x33efb4u: goto label_33efb4;
        case 0x33efd4u: goto label_33efd4;
        case 0x33efe0u: goto label_33efe0;
        case 0x33f00cu: goto label_33f00c;
        case 0x33f01cu: goto label_33f01c;
        case 0x33f03cu: goto label_33f03c;
        case 0x33f048u: goto label_33f048;
        case 0x33f078u: goto label_33f078;
        case 0x33f084u: goto label_33f084;
        case 0x33f0b4u: goto label_33f0b4;
        case 0x33f0fcu: goto label_33f0fc;
        case 0x33f120u: goto label_33f120;
        case 0x33f138u: goto label_33f138;
        case 0x33f154u: goto label_33f154;
        case 0x33f17cu: goto label_33f17c;
        case 0x33f194u: goto label_33f194;
        case 0x33f1b4u: goto label_33f1b4;
        case 0x33f1fcu: goto label_33f1fc;
        case 0x33f220u: goto label_33f220;
        case 0x33f26cu: goto label_33f26c;
        case 0x33f29cu: goto label_33f29c;
        default: break;
    }

    ctx->pc = 0x33eec0u;

    // 0x33eec0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33eec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x33eec4: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33eec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33eec8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x33eec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x33eecc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33eeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33eed0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33eed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33eed4: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33eed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33eed8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33eed8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33eedc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33eedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33eee0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x33eee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33eee4: 0x90830274  lbu         $v1, 0x274($a0)
    ctx->pc = 0x33eee4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 628)));
    // 0x33eee8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x33eee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x33eeec: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x33EEECu;
    {
        const bool branch_taken_0x33eeec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33eeec) {
            ctx->pc = 0x33EEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33EEECu;
            // 0x33eef0: 0x8c900278  lw          $s0, 0x278($a0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33EEFCu;
            goto label_33eefc;
        }
    }
    ctx->pc = 0x33EEF4u;
label_33eef4:
    // 0x33eef4: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x33EEF4u;
    {
        const bool branch_taken_0x33eef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EEF4u;
        // 0x33eef8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33eef4) {
            ctx->pc = 0x33F29Cu;
            goto label_33f29c;
        }
    }
    ctx->pc = 0x33EEFCu;
label_33eefc:
    // 0x33eefc: 0xc0cf204  jal         func_33C810
    ctx->pc = 0x33EEFCu;
    SET_GPR_U32(ctx, 31, 0x33EF04u);
    ctx->pc = 0x33EF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EEFCu;
    // 0x33ef00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C810u, 0x33EEFCu, 0x33EF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EF04u;
label_33ef04:
    // 0x33ef04: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x33ef04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x33ef08: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x33ef08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x33ef0c: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x33ef0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x33ef10: 0x2463ac80  addiu       $v1, $v1, -0x5380
    ctx->pc = 0x33ef10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945920));
    // 0x33ef14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33ef14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ef18: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x33ef18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33ef1c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x33ef1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x33ef20: 0xc0d04ac  jal         func_3412B0
    ctx->pc = 0x33EF20u;
    SET_GPR_U32(ctx, 31, 0x33EF28u);
    ctx->pc = 0x33EF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EF20u;
    // 0x33ef24: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3412B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3412B0u, 0x33EF20u, 0x33EF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EF28u;
label_33ef28:
    // 0x33ef28: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x33ef28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ef2c: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33ef2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ef30: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x33ef30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33ef34: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x33ef34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x33ef38: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x33ef38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x33ef3c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33ef3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33ef40: 0xc0b8ea8  jal         func_2E3AA0
    ctx->pc = 0x33EF40u;
    SET_GPR_U32(ctx, 31, 0x33EF48u);
    ctx->pc = 0x33EF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EF40u;
    // 0x33ef44: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3AA0u, 0x33EF40u, 0x33EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EF48u;
label_33ef48:
    // 0x33ef48: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ef48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ef4c: 0x2784a1e4  addiu       $a0, $gp, -0x5E1C
    ctx->pc = 0x33ef4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ef50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ef50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ef54: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x33ef54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x33ef58: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33ef58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33ef5c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x33ef5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x33ef60: 0x8f82a1e0  lw          $v0, -0x5E20($gp)
    ctx->pc = 0x33ef60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ef64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x33ef64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x33ef68: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x33ef68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x33ef6c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ef6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ef70: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33ef70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ef74: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33EF74u;
    SET_GPR_U32(ctx, 31, 0x33EF7Cu);
    ctx->pc = 0x33EF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EF74u;
    // 0x33ef78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33EF74u, 0x33EF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EF7Cu;
label_33ef7c:
    // 0x33ef7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33ef7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ef80: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x33EF80u;
    SET_GPR_U32(ctx, 31, 0x33EF88u);
    ctx->pc = 0x33EF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EF80u;
    // 0x33ef84: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x33EF80u, 0x33EF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EF88u;
label_33ef88:
    // 0x33ef88: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ef88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ef8c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ef8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ef90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ef90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ef94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33ef94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ef98: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ef98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ef9c: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33EF9Cu;
    SET_GPR_U32(ctx, 31, 0x33EFA4u);
    ctx->pc = 0x33EFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EF9Cu;
    // 0x33efa0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33EF9Cu, 0x33EFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EFA4u;
label_33efa4:
    // 0x33efa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33efa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33efa8: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x33efa8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33efac: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x33EFACu;
    {
        const bool branch_taken_0x33efac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EFACu;
        // 0x33efb0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33efac) {
            ctx->pc = 0x33EFF0u;
            goto label_33eff0;
        }
    }
    ctx->pc = 0x33EFB4u;
label_33efb4:
    // 0x33efb4: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33efb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33efb8: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33efb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33efbc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33efbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33efc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33efc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33efc4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33efc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33efc8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33efc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33efcc: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33EFCCu;
    SET_GPR_U32(ctx, 31, 0x33EFD4u);
    ctx->pc = 0x33EFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EFCCu;
    // 0x33efd0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33EFCCu, 0x33EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EFD4u;
label_33efd4:
    // 0x33efd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33efd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33efd8: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x33EFD8u;
    SET_GPR_U32(ctx, 31, 0x33EFE0u);
    ctx->pc = 0x33EFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EFD8u;
    // 0x33efdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x33EFD8u, 0x33EFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EFE0u;
label_33efe0:
    // 0x33efe0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x33efe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x33efe4: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x33efe4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33efe8: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x33EFE8u;
    {
        const bool branch_taken_0x33efe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33efe8) {
            ctx->pc = 0x33EFB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33efb4;
        }
    }
    ctx->pc = 0x33EFF0u;
label_33eff0:
    // 0x33eff0: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33eff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33eff4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33eff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33eff8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33eff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33effc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33effcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f000: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f004: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33F004u;
    SET_GPR_U32(ctx, 31, 0x33F00Cu);
    ctx->pc = 0x33F008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F004u;
    // 0x33f008: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33F004u, 0x33F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F00Cu;
label_33f00c:
    // 0x33f00c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33f00cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f010: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x33f010u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33f014: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x33F014u;
    {
        const bool branch_taken_0x33f014 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F014u;
        // 0x33f018: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f014) {
            ctx->pc = 0x33F058u;
            goto label_33f058;
        }
    }
    ctx->pc = 0x33F01Cu;
label_33f01c:
    // 0x33f01c: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f020: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f024: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f028: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f02c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f030: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33f030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f034: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33F034u;
    SET_GPR_U32(ctx, 31, 0x33F03Cu);
    ctx->pc = 0x33F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F034u;
    // 0x33f038: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33F034u, 0x33F03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F03Cu;
label_33f03c:
    // 0x33f03c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33f03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f040: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x33F040u;
    SET_GPR_U32(ctx, 31, 0x33F048u);
    ctx->pc = 0x33F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F040u;
    // 0x33f044: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x33F040u, 0x33F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F048u;
label_33f048:
    // 0x33f048: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x33f048u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x33f04c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x33f04cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33f050: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x33F050u;
    {
        const bool branch_taken_0x33f050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33f050) {
            ctx->pc = 0x33F01Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33f01c;
        }
    }
    ctx->pc = 0x33F058u;
label_33f058:
    // 0x33f058: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f05c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f060: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f064: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f068: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f06c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33f06cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f070: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33F070u;
    SET_GPR_U32(ctx, 31, 0x33F078u);
    ctx->pc = 0x33F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F070u;
    // 0x33f074: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33F070u, 0x33F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F078u;
label_33f078:
    // 0x33f078: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33f078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f07c: 0xc073820  jal         func_1CE080
    ctx->pc = 0x33F07Cu;
    SET_GPR_U32(ctx, 31, 0x33F084u);
    ctx->pc = 0x33F080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F07Cu;
    // 0x33f080: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x33F07Cu, 0x33F084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F084u;
label_33f084:
    // 0x33f084: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f088: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f08c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33f08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f090: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f094: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f098: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33f098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f09c: 0x8c830260  lw          $v1, 0x260($a0)
    ctx->pc = 0x33f09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 608)));
    // 0x33f0a0: 0x8c820278  lw          $v0, 0x278($a0)
    ctx->pc = 0x33f0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 632)));
    // 0x33f0a4: 0x388c0  sll         $s1, $v1, 3
    ctx->pc = 0x33f0a4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x33f0a8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x33f0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x33f0ac: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33F0ACu;
    SET_GPR_U32(ctx, 31, 0x33F0B4u);
    ctx->pc = 0x33F0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F0ACu;
    // 0x33f0b0: 0x281c0  sll         $s0, $v0, 7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33F0ACu, 0x33F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F0B4u;
label_33f0b4:
    // 0x33f0b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33f0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f0b8: 0x8f88a1e0  lw          $t0, -0x5E20($gp)
    ctx->pc = 0x33f0b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f0bc: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x33f0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x33f0c0: 0x2784a1e4  addiu       $a0, $gp, -0x5E1C
    ctx->pc = 0x33f0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f0c4: 0x244274a0  addiu       $v0, $v0, 0x74A0
    ctx->pc = 0x33f0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29856));
    // 0x33f0c8: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x33f0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x33f0cc: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x33f0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x33f0d0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x33f0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x33f0d4: 0x244274a4  addiu       $v0, $v0, 0x74A4
    ctx->pc = 0x33f0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29860));
    // 0x33f0d8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x33f0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x33f0dc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x33f0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x33f0e0: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x33f0e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f0e4: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x33f0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x33f0e8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x33f0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x33f0ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f0f0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33f0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33f0f4: 0xc0b92c4  jal         func_2E4B10
    ctx->pc = 0x33F0F4u;
    SET_GPR_U32(ctx, 31, 0x33F0FCu);
    ctx->pc = 0x33F0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F0F4u;
    // 0x33f0f8: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E4B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4B10u, 0x33F0F4u, 0x33F0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F0FCu;
label_33f0fc:
    // 0x33f0fc: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f100: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f104: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33f104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33f108: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f10c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f110: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f114: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33f114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33f118: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33F118u;
    SET_GPR_U32(ctx, 31, 0x33F120u);
    ctx->pc = 0x33F11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F118u;
    // 0x33f11c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33F118u, 0x33F120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F120u;
label_33f120:
    // 0x33f120: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33F120u;
    {
        const bool branch_taken_0x33f120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33f120) {
            ctx->pc = 0x33F12Cu;
            goto label_33f12c;
        }
    }
    ctx->pc = 0x33F128u;
    // 0x33f128: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33f128u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33f12c:
    // 0x33f12c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33f12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f130: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x33F130u;
    SET_GPR_U32(ctx, 31, 0x33F138u);
    ctx->pc = 0x33F134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F130u;
    // 0x33f134: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x33F130u, 0x33F138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F138u;
label_33f138:
    // 0x33f138: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f13c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f140: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f144: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f148: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f14c: 0xc0b0e9c  jal         func_2C3A70
    ctx->pc = 0x33F14Cu;
    SET_GPR_U32(ctx, 31, 0x33F154u);
    ctx->pc = 0x33F150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F14Cu;
    // 0x33f150: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3A70u, 0x33F14Cu, 0x33F154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F154u;
label_33f154:
    // 0x33f154: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f158: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33f158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f15c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f160: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33f160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33f164: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f168: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f16c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f170: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33f170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33f174: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33F174u;
    SET_GPR_U32(ctx, 31, 0x33F17Cu);
    ctx->pc = 0x33F178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F174u;
    // 0x33f178: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33F174u, 0x33F17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F17Cu;
label_33f17c:
    // 0x33f17c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33F17Cu;
    {
        const bool branch_taken_0x33f17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33f17c) {
            ctx->pc = 0x33F188u;
            goto label_33f188;
        }
    }
    ctx->pc = 0x33F184u;
    // 0x33f184: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x33f184u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33f188:
    // 0x33f188: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x33f188u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x33f18c: 0xc075644  jal         func_1D5910
    ctx->pc = 0x33F18Cu;
    SET_GPR_U32(ctx, 31, 0x33F194u);
    ctx->pc = 0x33F190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F18Cu;
    // 0x33f190: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x33F18Cu, 0x33F194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F194u;
label_33f194:
    // 0x33f194: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f198: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f19c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f19cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f1a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f1a4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f1a8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33f1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f1ac: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33F1ACu;
    SET_GPR_U32(ctx, 31, 0x33F1B4u);
    ctx->pc = 0x33F1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F1ACu;
    // 0x33f1b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33F1ACu, 0x33F1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F1B4u;
label_33f1b4:
    // 0x33f1b4: 0x8f87a1e0  lw          $a3, -0x5E20($gp)
    ctx->pc = 0x33f1b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f1b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33f1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f1bc: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x33f1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x33f1c0: 0x2785a1e4  addiu       $a1, $gp, -0x5E1C
    ctx->pc = 0x33f1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f1c4: 0x2463ab60  addiu       $v1, $v1, -0x54A0
    ctx->pc = 0x33f1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945632));
    // 0x33f1c8: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x33f1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x33f1cc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x33f1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x33f1d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f1d4: 0x8c450278  lw          $a1, 0x278($v0)
    ctx->pc = 0x33f1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 632)));
    // 0x33f1d8: 0x8c420260  lw          $v0, 0x260($v0)
    ctx->pc = 0x33f1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 608)));
    // 0x33f1dc: 0x529c0  sll         $a1, $a1, 7
    ctx->pc = 0x33f1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x33f1e0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x33f1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x33f1e4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x33f1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x33f1e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f1ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f1f0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x33f1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x33f1f4: 0xc0b8f48  jal         func_2E3D20
    ctx->pc = 0x33F1F4u;
    SET_GPR_U32(ctx, 31, 0x33F1FCu);
    ctx->pc = 0x33F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F1F4u;
    // 0x33f1f8: 0x24060022  addiu       $a2, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3D20u, 0x33F1F4u, 0x33F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F1FCu;
label_33f1fc:
    // 0x33f1fc: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f200: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x33f200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f204: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f208: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f20c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f210: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f214: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33f214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33f218: 0xc0b8e78  jal         func_2E39E0
    ctx->pc = 0x33F218u;
    SET_GPR_U32(ctx, 31, 0x33F220u);
    ctx->pc = 0x33F21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F218u;
    // 0x33f21c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39E0u, 0x33F218u, 0x33F220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F220u;
label_33f220:
    // 0x33f220: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33f220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f224: 0x2788a1e4  addiu       $t0, $gp, -0x5E1C
    ctx->pc = 0x33f224u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f228: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x33f228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x33f22c: 0x64030002  daddiu      $v1, $zero, 0x2
    ctx->pc = 0x33f22cu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x33f230: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33f230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f234: 0x24060022  addiu       $a2, $zero, 0x22
    ctx->pc = 0x33f234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x33f238: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33f238u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33f23c: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x33f23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x33f240: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x33f240u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x33f244: 0x90e40274  lbu         $a0, 0x274($a3)
    ctx->pc = 0x33f244u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 628)));
    // 0x33f248: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33f248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33f24c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33f24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33f250: 0xa0e20274  sb          $v0, 0x274($a3)
    ctx->pc = 0x33f250u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 628), (uint8_t)GPR_U32(ctx, 2));
    // 0x33f254: 0x8f82a1e0  lw          $v0, -0x5E20($gp)
    ctx->pc = 0x33f254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f258: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x33f258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x33f25c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x33f25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x33f260: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f264: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x33F264u;
    SET_GPR_U32(ctx, 31, 0x33F26Cu);
    ctx->pc = 0x33F268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F264u;
    // 0x33f268: 0x24440018  addiu       $a0, $v0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x33F264u, 0x33F26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F26Cu;
label_33f26c:
    // 0x33f26c: 0x8f86a1e0  lw          $a2, -0x5E20($gp)
    ctx->pc = 0x33f26cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f270: 0x2785a1e4  addiu       $a1, $gp, -0x5E1C
    ctx->pc = 0x33f270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f274: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x33f274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x33f278: 0x64040001  daddiu      $a0, $zero, 0x1
    ctx->pc = 0x33f278u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x33f27c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x33f27cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x33f280: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x33f280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x33f284: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x33f284u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x33f288: 0x90c50274  lbu         $a1, 0x274($a2)
    ctx->pc = 0x33f288u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 628)));
    // 0x33f28c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x33f28cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x33f290: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x33f290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x33f294: 0x1000ff17  b           . + 4 + (-0xE9 << 2)
    ctx->pc = 0x33F294u;
    {
        const bool branch_taken_0x33f294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F294u;
        // 0x33f298: 0xa0c30274  sb          $v1, 0x274($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 628), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f294) {
            ctx->pc = 0x33EEF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33eef4;
        }
    }
    ctx->pc = 0x33F29Cu;
label_33f29c:
    // 0x33f29c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33f29cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33f2a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33f2a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33f2a4: 0x3e00008  jr          $ra
    ctx->pc = 0x33F2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F2A4u;
        // 0x33f2a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33F2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33F2ACu;
    // 0x33f2ac: 0x0  nop
    ctx->pc = 0x33f2acu;
    // NOP
    // 0x33f2b0: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f2b4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f2b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f2bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f2c0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f2c4: 0x80b0e4c  j           func_2C3930
    ctx->pc = 0x33F2C4u;
    ctx->pc = 0x33F2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F2C4u;
    // 0x33f2c8: 0x8c440278  lw          $a0, 0x278($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3930u, 0x33F2C4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x33F2CCu;
    // 0x33f2cc: 0x0  nop
    ctx->pc = 0x33f2ccu;
    // NOP
    ctx->pc = 0x33f2d0u;
}
