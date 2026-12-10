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

// Function: sub_0033E8D0
// Address: 0x33e8d0 - 0x33eb30
void sub_0033E8D0_0x33e8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033E8D0_0x33e8d0");
#endif

    switch (ctx->pc) {
        case 0x33e908u: goto label_33e908;
        case 0x33e930u: goto label_33e930;
        case 0x33e940u: goto label_33e940;
        case 0x33e960u: goto label_33e960;
        case 0x33e96cu: goto label_33e96c;
        case 0x33e984u: goto label_33e984;
        case 0x33e98cu: goto label_33e98c;
        case 0x33e9a0u: goto label_33e9a0;
        case 0x33e9d4u: goto label_33e9d4;
        case 0x33e9ecu: goto label_33e9ec;
        case 0x33ea10u: goto label_33ea10;
        case 0x33ea28u: goto label_33ea28;
        case 0x33ea30u: goto label_33ea30;
        case 0x33ea50u: goto label_33ea50;
        case 0x33ea5cu: goto label_33ea5c;
        case 0x33ea74u: goto label_33ea74;
        case 0x33ea98u: goto label_33ea98;
        case 0x33eab0u: goto label_33eab0;
        case 0x33ead4u: goto label_33ead4;
        case 0x33eaecu: goto label_33eaec;
        case 0x33eb10u: goto label_33eb10;
        default: break;
    }

    ctx->pc = 0x33e8d0u;

    // 0x33e8d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33e8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x33e8d4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e8d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x33e8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x33e8dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33e8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33e8e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33e8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33e8e4: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e8e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e8ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e8f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x33e8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e8f4: 0x90620274  lbu         $v0, 0x274($v1)
    ctx->pc = 0x33e8f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 628)));
    // 0x33e8f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x33e8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x33e8fc: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x33E8FCu;
    {
        const bool branch_taken_0x33e8fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33e8fc) {
            ctx->pc = 0x33E900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33E8FCu;
            // 0x33e900: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33E984u;
            goto label_33e984;
        }
    }
    ctx->pc = 0x33E904u;
    // 0x33e904: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33e908:
    // 0x33e908: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e90c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e90cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e910: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e914: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x33e914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e918: 0x90620274  lbu         $v0, 0x274($v1)
    ctx->pc = 0x33e918u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 628)));
    // 0x33e91c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x33e91cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x33e920: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x33E920u;
    {
        const bool branch_taken_0x33e920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e920) {
            ctx->pc = 0x33EAECu;
            goto label_33eaec;
        }
    }
    ctx->pc = 0x33E928u;
    // 0x33e928: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33E928u;
    SET_GPR_U32(ctx, 31, 0x33E930u);
    ctx->pc = 0x33E92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E928u;
    // 0x33e92c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33E928u, 0x33E930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E930u;
label_33e930:
    // 0x33e930: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33e930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e934: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x33e934u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e938: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x33E938u;
    {
        const bool branch_taken_0x33e938 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E938u;
        // 0x33e93c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e938) {
            ctx->pc = 0x33EA74u;
            goto label_33ea74;
        }
    }
    ctx->pc = 0x33E940u;
label_33e940:
    // 0x33e940: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e944: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e948: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e94c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e950: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e954: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33e954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e958: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E958u;
    SET_GPR_U32(ctx, 31, 0x33E960u);
    ctx->pc = 0x33E95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E958u;
    // 0x33e95c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E958u, 0x33E960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E960u;
label_33e960:
    // 0x33e960: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33e960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e964: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x33E964u;
    SET_GPR_U32(ctx, 31, 0x33E96Cu);
    ctx->pc = 0x33E968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E964u;
    // 0x33e968: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x33E964u, 0x33E96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E96Cu;
label_33e96c:
    // 0x33e96c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x33e96cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x33e970: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x33e970u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e974: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x33E974u;
    {
        const bool branch_taken_0x33e974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33e974) {
            ctx->pc = 0x33E940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e940;
        }
    }
    ctx->pc = 0x33E97Cu;
    // 0x33e97c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x33E97Cu;
    {
        const bool branch_taken_0x33e97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E97Cu;
        // 0x33e980: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e97c) {
            ctx->pc = 0x33EA78u;
            goto label_33ea78;
        }
    }
    ctx->pc = 0x33E984u;
label_33e984:
    // 0x33e984: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33E984u;
    SET_GPR_U32(ctx, 31, 0x33E98Cu);
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33E984u, 0x33E98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E98Cu;
label_33e98c:
    // 0x33e98c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33e98cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e990: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x33e990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e994: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x33E994u;
    {
        const bool branch_taken_0x33e994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E994u;
        // 0x33e998: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e994) {
            ctx->pc = 0x33EA30u;
            goto label_33ea30;
        }
    }
    ctx->pc = 0x33E99Cu;
    // 0x33e99c: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33e9a0:
    // 0x33e9a0: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e9a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e9a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e9ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x33e9acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e9b0: 0x90620274  lbu         $v0, 0x274($v1)
    ctx->pc = 0x33e9b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 628)));
    // 0x33e9b4: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x33e9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x33e9b8: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x33e9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x33e9bc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x33E9BCu;
    {
        const bool branch_taken_0x33e9bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e9bc) {
            ctx->pc = 0x33E9ECu;
            goto label_33e9ec;
        }
    }
    ctx->pc = 0x33E9C4u;
    // 0x33e9c4: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x33e9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x33e9c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e9c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e9cc: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E9CCu;
    SET_GPR_U32(ctx, 31, 0x33E9D4u);
    ctx->pc = 0x33E9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E9CCu;
    // 0x33e9d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E9CCu, 0x33E9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E9D4u;
label_33e9d4:
    // 0x33e9d4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33E9D4u;
    {
        const bool branch_taken_0x33e9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e9d4) {
            ctx->pc = 0x33E9E0u;
            goto label_33e9e0;
        }
    }
    ctx->pc = 0x33E9DCu;
    // 0x33e9dc: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33e9dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33e9e0:
    // 0x33e9e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33e9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e9e4: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x33E9E4u;
    SET_GPR_U32(ctx, 31, 0x33E9ECu);
    ctx->pc = 0x33E9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E9E4u;
    // 0x33e9e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x33E9E4u, 0x33E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E9ECu;
label_33e9ec:
    // 0x33e9ec: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e9f0: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e9f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33e9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33e9f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e9fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ea00: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ea00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ea04: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33ea04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33ea08: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33EA08u;
    SET_GPR_U32(ctx, 31, 0x33EA10u);
    ctx->pc = 0x33EA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EA08u;
    // 0x33ea0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33EA08u, 0x33EA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EA10u;
label_33ea10:
    // 0x33ea10: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33EA10u;
    {
        const bool branch_taken_0x33ea10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ea10) {
            ctx->pc = 0x33EA1Cu;
            goto label_33ea1c;
        }
    }
    ctx->pc = 0x33EA18u;
    // 0x33ea18: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33ea18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33ea1c:
    // 0x33ea1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33ea1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ea20: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x33EA20u;
    SET_GPR_U32(ctx, 31, 0x33EA28u);
    ctx->pc = 0x33EA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EA20u;
    // 0x33ea24: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x33EA20u, 0x33EA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EA28u;
label_33ea28:
    // 0x33ea28: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x33EA28u;
    {
        const bool branch_taken_0x33ea28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EA28u;
        // 0x33ea2c: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ea28) {
            ctx->pc = 0x33E908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e908;
        }
    }
    ctx->pc = 0x33EA30u;
label_33ea30:
    // 0x33ea30: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ea30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ea34: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ea34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ea38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ea38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ea3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33ea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ea40: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ea40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ea44: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33ea44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ea48: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33EA48u;
    SET_GPR_U32(ctx, 31, 0x33EA50u);
    ctx->pc = 0x33EA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EA48u;
    // 0x33ea4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33EA48u, 0x33EA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EA50u;
label_33ea50:
    // 0x33ea50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33ea50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ea54: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x33EA54u;
    SET_GPR_U32(ctx, 31, 0x33EA5Cu);
    ctx->pc = 0x33EA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EA54u;
    // 0x33ea58: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x33EA54u, 0x33EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EA5Cu;
label_33ea5c:
    // 0x33ea5c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x33ea5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x33ea60: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x33ea60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33ea64: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x33EA64u;
    {
        const bool branch_taken_0x33ea64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33ea64) {
            ctx->pc = 0x33EA30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33ea30;
        }
    }
    ctx->pc = 0x33EA6Cu;
    // 0x33ea6c: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x33EA6Cu;
    {
        const bool branch_taken_0x33ea6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EA6Cu;
        // 0x33ea70: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ea6c) {
            ctx->pc = 0x33E9A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e9a0;
        }
    }
    ctx->pc = 0x33EA74u;
label_33ea74:
    // 0x33ea74: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ea74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33ea78:
    // 0x33ea78: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ea78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ea7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33ea7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ea80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ea80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ea84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33ea84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ea88: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ea88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ea8c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33ea8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33ea90: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33EA90u;
    SET_GPR_U32(ctx, 31, 0x33EA98u);
    ctx->pc = 0x33EA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EA90u;
    // 0x33ea94: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33EA90u, 0x33EA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EA98u;
label_33ea98:
    // 0x33ea98: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33EA98u;
    {
        const bool branch_taken_0x33ea98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ea98) {
            ctx->pc = 0x33EAA4u;
            goto label_33eaa4;
        }
    }
    ctx->pc = 0x33EAA0u;
    // 0x33eaa0: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33eaa0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33eaa4:
    // 0x33eaa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33eaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33eaa8: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x33EAA8u;
    SET_GPR_U32(ctx, 31, 0x33EAB0u);
    ctx->pc = 0x33EAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EAA8u;
    // 0x33eaac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x33EAA8u, 0x33EAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EAB0u;
label_33eab0:
    // 0x33eab0: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33eab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33eab4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33eab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33eab8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33eab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33eabc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33eabcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33eac0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33eac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33eac4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33eac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33eac8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33eac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33eacc: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33EACCu;
    SET_GPR_U32(ctx, 31, 0x33EAD4u);
    ctx->pc = 0x33EAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EACCu;
    // 0x33ead0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33EACCu, 0x33EAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EAD4u;
label_33ead4:
    // 0x33ead4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33EAD4u;
    {
        const bool branch_taken_0x33ead4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ead4) {
            ctx->pc = 0x33EAE0u;
            goto label_33eae0;
        }
    }
    ctx->pc = 0x33EADCu;
    // 0x33eadc: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33eadcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33eae0:
    // 0x33eae0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33eae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33eae4: 0xc075644  jal         func_1D5910
    ctx->pc = 0x33EAE4u;
    SET_GPR_U32(ctx, 31, 0x33EAECu);
    ctx->pc = 0x33EAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EAE4u;
    // 0x33eae8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x33EAE4u, 0x33EAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EAECu;
label_33eaec:
    // 0x33eaec: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33eaecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33eaf0: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33eaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33eaf4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x33eaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x33eaf8: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x33eaf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x33eafc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33eafcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33eb00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33eb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33eb04: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33eb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33eb08: 0xc0b0ed4  jal         func_2C3B50
    ctx->pc = 0x33EB08u;
    SET_GPR_U32(ctx, 31, 0x33EB10u);
    ctx->pc = 0x33EB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EB08u;
    // 0x33eb0c: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3B50u, 0x33EB08u, 0x33EB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EB10u;
label_33eb10:
    // 0x33eb10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x33eb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33eb14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33eb14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33eb18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33eb18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33eb1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33eb1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33eb20: 0x3e00008  jr          $ra
    ctx->pc = 0x33EB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EB20u;
        // 0x33eb24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33EB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33EB28u;
    // 0x33eb28: 0x0  nop
    ctx->pc = 0x33eb28u;
    // NOP
    // 0x33eb2c: 0x0  nop
    ctx->pc = 0x33eb2cu;
    // NOP
    ctx->pc = 0x33eb30u;
}
