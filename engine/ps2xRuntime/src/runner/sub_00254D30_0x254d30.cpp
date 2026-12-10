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

// Function: sub_00254D30
// Address: 0x254d30 - 0x254fc0
void sub_00254D30_0x254d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254D30_0x254d30");
#endif

    switch (ctx->pc) {
        case 0x254d48u: goto label_254d48;
        case 0x254d88u: goto label_254d88;
        case 0x254da4u: goto label_254da4;
        case 0x254dc0u: goto label_254dc0;
        case 0x254dc8u: goto label_254dc8;
        case 0x254de4u: goto label_254de4;
        case 0x254e00u: goto label_254e00;
        case 0x254e08u: goto label_254e08;
        case 0x254e14u: goto label_254e14;
        case 0x254e40u: goto label_254e40;
        case 0x254e48u: goto label_254e48;
        case 0x254e50u: goto label_254e50;
        case 0x254e58u: goto label_254e58;
        case 0x254e74u: goto label_254e74;
        case 0x254e90u: goto label_254e90;
        case 0x254eacu: goto label_254eac;
        case 0x254ec8u: goto label_254ec8;
        case 0x254ed0u: goto label_254ed0;
        case 0x254edcu: goto label_254edc;
        case 0x254f08u: goto label_254f08;
        case 0x254f24u: goto label_254f24;
        case 0x254f40u: goto label_254f40;
        case 0x254f48u: goto label_254f48;
        case 0x254f50u: goto label_254f50;
        case 0x254f58u: goto label_254f58;
        case 0x254f64u: goto label_254f64;
        case 0x254f78u: goto label_254f78;
        case 0x254f8cu: goto label_254f8c;
        case 0x254fa8u: goto label_254fa8;
        default: break;
    }

    ctx->pc = 0x254d30u;

    // 0x254d30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x254d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x254d34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254d38: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x254d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x254d3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x254d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x254d40: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x254D40u;
    SET_GPR_U32(ctx, 31, 0x254D48u);
    ctx->pc = 0x254D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254D40u;
    // 0x254d44: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x254D40u, 0x254D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254D48u;
label_254d48:
    // 0x254d48: 0x10400097  beqz        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x254D48u;
    {
        const bool branch_taken_0x254d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x254d48) {
            ctx->pc = 0x254FA8u;
            goto label_254fa8;
        }
    }
    ctx->pc = 0x254D50u;
    // 0x254d50: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x254d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x254d54: 0x10430080  beq         $v0, $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x254D54u;
    {
        const bool branch_taken_0x254d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x254d54) {
            ctx->pc = 0x254F58u;
            goto label_254f58;
        }
    }
    ctx->pc = 0x254D5Cu;
    // 0x254d5c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x254d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x254d60: 0x1043003d  beq         $v0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x254D60u;
    {
        const bool branch_taken_0x254d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x254d60) {
            ctx->pc = 0x254E58u;
            goto label_254e58;
        }
    }
    ctx->pc = 0x254D68u;
    // 0x254d68: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x254d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x254d6c: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x254D6Cu;
    {
        const bool branch_taken_0x254d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x254d6c) {
            ctx->pc = 0x254DC8u;
            goto label_254dc8;
        }
    }
    ctx->pc = 0x254D74u;
    // 0x254d74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x254d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x254d78: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x254D78u;
    {
        const bool branch_taken_0x254d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x254d78) {
            ctx->pc = 0x254D88u;
            goto label_254d88;
        }
    }
    ctx->pc = 0x254D80u;
    // 0x254d80: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x254D80u;
    {
        const bool branch_taken_0x254d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254d80) {
            ctx->pc = 0x254FA0u;
            goto label_254fa0;
        }
    }
    ctx->pc = 0x254D88u;
label_254d88:
    // 0x254d88: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254d8c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254d90: 0x8c44cc88  lw          $a0, -0x3378($v0)
    ctx->pc = 0x254d90u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CC88u));
    // 0x254d94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254d98: 0x8c46cc98  lw          $a2, -0x3368($v0)
    ctx->pc = 0x254d98u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CC98u));
    // 0x254d9c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x254D9Cu;
    SET_GPR_U32(ctx, 31, 0x254DA4u);
    ctx->pc = 0x254DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254D9Cu;
    // 0x254da0: 0x8c65cc90  lw          $a1, -0x3370($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x254D9Cu, 0x254DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254DA4u;
label_254da4:
    // 0x254da4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254da8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254dac: 0x8c44cc8c  lw          $a0, -0x3374($v0)
    ctx->pc = 0x254dacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CC8Cu));
    // 0x254db0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254db4: 0x8c46cc9c  lw          $a2, -0x3364($v0)
    ctx->pc = 0x254db4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CC9Cu));
    // 0x254db8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x254DB8u;
    SET_GPR_U32(ctx, 31, 0x254DC0u);
    ctx->pc = 0x254DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254DB8u;
    // 0x254dbc: 0x8c65cc94  lw          $a1, -0x336C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x254DB8u, 0x254DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254DC0u;
label_254dc0:
    // 0x254dc0: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x254DC0u;
    {
        const bool branch_taken_0x254dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254dc0) {
            ctx->pc = 0x254FA0u;
            goto label_254fa0;
        }
    }
    ctx->pc = 0x254DC8u;
label_254dc8:
    // 0x254dc8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254dcc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254dccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254dd0: 0x8c44cc90  lw          $a0, -0x3370($v0)
    ctx->pc = 0x254dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CC90u));
    // 0x254dd4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254dd8: 0x8c46cc98  lw          $a2, -0x3368($v0)
    ctx->pc = 0x254dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CC98u));
    // 0x254ddc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x254DDCu;
    SET_GPR_U32(ctx, 31, 0x254DE4u);
    ctx->pc = 0x254DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254DDCu;
    // 0x254de0: 0x8c65cc88  lw          $a1, -0x3378($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x254DDCu, 0x254DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254DE4u;
label_254de4:
    // 0x254de4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254de8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254dec: 0x8c44cc94  lw          $a0, -0x336C($v0)
    ctx->pc = 0x254decu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CC94u));
    // 0x254df0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254df4: 0x8c46cc9c  lw          $a2, -0x3364($v0)
    ctx->pc = 0x254df4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CC9Cu));
    // 0x254df8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x254DF8u;
    SET_GPR_U32(ctx, 31, 0x254E00u);
    ctx->pc = 0x254DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254DF8u;
    // 0x254dfc: 0x8c65cc8c  lw          $a1, -0x3374($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x254DF8u, 0x254E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E00u;
label_254e00:
    // 0x254e00: 0xc095438  jal         func_2550E0
    ctx->pc = 0x254E00u;
    SET_GPR_U32(ctx, 31, 0x254E08u);
    ctx->pc = 0x2550E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550E0u, 0x254E00u, 0x254E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E08u;
label_254e08:
    // 0x254e08: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x254e08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x254e0c: 0xc09543c  jal         func_2550F0
    ctx->pc = 0x254E0Cu;
    SET_GPR_U32(ctx, 31, 0x254E14u);
    ctx->pc = 0x254E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E0Cu;
    // 0x254e10: 0x27a4003c  addiu       $a0, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550F0u, 0x254E0Cu, 0x254E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E14u;
label_254e14:
    // 0x254e14: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x254e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x254e18: 0x93a4003c  lbu         $a0, 0x3C($sp)
    ctx->pc = 0x254e18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x254e1c: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x254e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x254e20: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254e24: 0x8c43cca0  lw          $v1, -0x3360($v0)
    ctx->pc = 0x254e24u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CCA0u));
    // 0x254e28: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x254e28u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x254e2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254e30: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x254e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x254e34: 0x8c42cc8c  lw          $v0, -0x3374($v0)
    ctx->pc = 0x254e34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CC8Cu));
    // 0x254e38: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x254E38u;
    SET_GPR_U32(ctx, 31, 0x254E40u);
    ctx->pc = 0x254E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E38u;
    // 0x254e3c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x254E38u, 0x254E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E40u;
label_254e40:
    // 0x254e40: 0xc095138  jal         func_2544E0
    ctx->pc = 0x254E40u;
    SET_GPR_U32(ctx, 31, 0x254E48u);
    ctx->pc = 0x254E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E40u;
    // 0x254e44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x254E40u, 0x254E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E48u;
label_254e48:
    // 0x254e48: 0xc095138  jal         func_2544E0
    ctx->pc = 0x254E48u;
    SET_GPR_U32(ctx, 31, 0x254E50u);
    ctx->pc = 0x254E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E48u;
    // 0x254e4c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x254E48u, 0x254E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E50u;
label_254e50:
    // 0x254e50: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x254E50u;
    {
        const bool branch_taken_0x254e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254e50) {
            ctx->pc = 0x254FA0u;
            goto label_254fa0;
        }
    }
    ctx->pc = 0x254E58u;
label_254e58:
    // 0x254e58: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254e5c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254e60: 0x8c44cc80  lw          $a0, -0x3380($v0)
    ctx->pc = 0x254e60u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CC80u));
    // 0x254e64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254e68: 0x8c46cc98  lw          $a2, -0x3368($v0)
    ctx->pc = 0x254e68u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CC98u));
    // 0x254e6c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x254E6Cu;
    SET_GPR_U32(ctx, 31, 0x254E74u);
    ctx->pc = 0x254E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E6Cu;
    // 0x254e70: 0x8c65cc90  lw          $a1, -0x3370($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x254E6Cu, 0x254E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E74u;
label_254e74:
    // 0x254e74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254e78: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254e78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254e7c: 0x8c44cc84  lw          $a0, -0x337C($v0)
    ctx->pc = 0x254e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CC84u));
    // 0x254e80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254e84: 0x8c46cc9c  lw          $a2, -0x3364($v0)
    ctx->pc = 0x254e84u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CC9Cu));
    // 0x254e88: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x254E88u;
    SET_GPR_U32(ctx, 31, 0x254E90u);
    ctx->pc = 0x254E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E88u;
    // 0x254e8c: 0x8c65cc94  lw          $a1, -0x336C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x254E88u, 0x254E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E90u;
label_254e90:
    // 0x254e90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254e94: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254e98: 0x8c44cc90  lw          $a0, -0x3370($v0)
    ctx->pc = 0x254e98u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CC90u));
    // 0x254e9c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254ea0: 0x8c46cc98  lw          $a2, -0x3368($v0)
    ctx->pc = 0x254ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CC98u));
    // 0x254ea4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x254EA4u;
    SET_GPR_U32(ctx, 31, 0x254EACu);
    ctx->pc = 0x254EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254EA4u;
    // 0x254ea8: 0x8c65cc88  lw          $a1, -0x3378($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x254EA4u, 0x254EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254EACu;
label_254eac:
    // 0x254eac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254eb0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254eb4: 0x8c44cc94  lw          $a0, -0x336C($v0)
    ctx->pc = 0x254eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CC94u));
    // 0x254eb8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254ebc: 0x8c46cc9c  lw          $a2, -0x3364($v0)
    ctx->pc = 0x254ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CC9Cu));
    // 0x254ec0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x254EC0u;
    SET_GPR_U32(ctx, 31, 0x254EC8u);
    ctx->pc = 0x254EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254EC0u;
    // 0x254ec4: 0x8c65cc8c  lw          $a1, -0x3374($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x254EC0u, 0x254EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254EC8u;
label_254ec8:
    // 0x254ec8: 0xc095438  jal         func_2550E0
    ctx->pc = 0x254EC8u;
    SET_GPR_U32(ctx, 31, 0x254ED0u);
    ctx->pc = 0x2550E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550E0u, 0x254EC8u, 0x254ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254ED0u;
label_254ed0:
    // 0x254ed0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x254ed0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x254ed4: 0xc09543c  jal         func_2550F0
    ctx->pc = 0x254ED4u;
    SET_GPR_U32(ctx, 31, 0x254EDCu);
    ctx->pc = 0x254ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254ED4u;
    // 0x254ed8: 0x27a40038  addiu       $a0, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550F0u, 0x254ED4u, 0x254EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254EDCu;
label_254edc:
    // 0x254edc: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x254edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x254ee0: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x254ee0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x254ee4: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x254ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x254ee8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254eec: 0x8c43cca0  lw          $v1, -0x3360($v0)
    ctx->pc = 0x254eecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CCA0u));
    // 0x254ef0: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x254ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x254ef4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254ef8: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x254ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x254efc: 0x8c42cc8c  lw          $v0, -0x3374($v0)
    ctx->pc = 0x254efcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CC8Cu));
    // 0x254f00: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x254F00u;
    SET_GPR_U32(ctx, 31, 0x254F08u);
    ctx->pc = 0x254F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254F00u;
    // 0x254f04: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x254F00u, 0x254F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F08u;
label_254f08:
    // 0x254f08: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254f0c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254f10: 0x8c44cc88  lw          $a0, -0x3378($v0)
    ctx->pc = 0x254f10u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CC88u));
    // 0x254f14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254f18: 0x8c46cc98  lw          $a2, -0x3368($v0)
    ctx->pc = 0x254f18u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CC98u));
    // 0x254f1c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x254F1Cu;
    SET_GPR_U32(ctx, 31, 0x254F24u);
    ctx->pc = 0x254F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254F1Cu;
    // 0x254f20: 0x8c65cc80  lw          $a1, -0x3380($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x254F1Cu, 0x254F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F24u;
label_254f24:
    // 0x254f24: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254f28: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254f28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254f2c: 0x8c44cc8c  lw          $a0, -0x3374($v0)
    ctx->pc = 0x254f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CC8Cu));
    // 0x254f30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254f34: 0x8c46cc9c  lw          $a2, -0x3364($v0)
    ctx->pc = 0x254f34u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CC9Cu));
    // 0x254f38: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x254F38u;
    SET_GPR_U32(ctx, 31, 0x254F40u);
    ctx->pc = 0x254F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254F38u;
    // 0x254f3c: 0x8c65cc84  lw          $a1, -0x337C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x254F38u, 0x254F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F40u;
label_254f40:
    // 0x254f40: 0xc095138  jal         func_2544E0
    ctx->pc = 0x254F40u;
    SET_GPR_U32(ctx, 31, 0x254F48u);
    ctx->pc = 0x254F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254F40u;
    // 0x254f44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x254F40u, 0x254F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F48u;
label_254f48:
    // 0x254f48: 0xc095138  jal         func_2544E0
    ctx->pc = 0x254F48u;
    SET_GPR_U32(ctx, 31, 0x254F50u);
    ctx->pc = 0x254F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254F48u;
    // 0x254f4c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x254F48u, 0x254F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F50u;
label_254f50:
    // 0x254f50: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x254F50u;
    {
        const bool branch_taken_0x254f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254f50) {
            ctx->pc = 0x254FA0u;
            goto label_254fa0;
        }
    }
    ctx->pc = 0x254F58u;
label_254f58:
    // 0x254f58: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x254f58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x254f5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x254f5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254f60: 0x2610cc80  addiu       $s0, $s0, -0x3380
    ctx->pc = 0x254f60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954112));
label_254f64:
    // 0x254f64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254f68: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x254f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x254f6c: 0x8c46cc98  lw          $a2, -0x3368($v0)
    ctx->pc = 0x254f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CC98u));
    // 0x254f70: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x254F70u;
    SET_GPR_U32(ctx, 31, 0x254F78u);
    ctx->pc = 0x254F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254F70u;
    // 0x254f74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x254F70u, 0x254F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F78u;
label_254f78:
    // 0x254f78: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254f7c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x254f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x254f80: 0x8c46cc9c  lw          $a2, -0x3364($v0)
    ctx->pc = 0x254f80u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CC9Cu));
    // 0x254f84: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x254F84u;
    SET_GPR_U32(ctx, 31, 0x254F8Cu);
    ctx->pc = 0x254F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254F84u;
    // 0x254f88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x254F84u, 0x254F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F8Cu;
label_254f8c:
    // 0x254f8c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x254f8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x254f90: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x254f90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x254f94: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x254F94u;
    {
        const bool branch_taken_0x254f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x254F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254F94u;
        // 0x254f98: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254f94) {
            ctx->pc = 0x254F64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254f64;
        }
    }
    ctx->pc = 0x254F9Cu;
    // 0x254f9c: 0x0  nop
    ctx->pc = 0x254f9cu;
    // NOP
label_254fa0:
    // 0x254fa0: 0xc094e50  jal         func_253940
    ctx->pc = 0x254FA0u;
    SET_GPR_U32(ctx, 31, 0x254FA8u);
    ctx->pc = 0x254FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254FA0u;
    // 0x254fa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253940u, 0x254FA0u, 0x254FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254FA8u;
label_254fa8:
    // 0x254fa8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x254fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254fac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x254facu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254fb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x254fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x254FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254FB4u;
        // 0x254fb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254FBCu;
    // 0x254fbc: 0x0  nop
    ctx->pc = 0x254fbcu;
    // NOP
    ctx->pc = 0x254fc0u;
}
