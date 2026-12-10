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

// Function: sub_0033E5A0
// Address: 0x33e5a0 - 0x33e8d0
void sub_0033E5A0_0x33e5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033E5A0_0x33e5a0");
#endif

    switch (ctx->pc) {
        case 0x33e5dcu: goto label_33e5dc;
        case 0x33e5e8u: goto label_33e5e8;
        case 0x33e5f0u: goto label_33e5f0;
        case 0x33e608u: goto label_33e608;
        case 0x33e634u: goto label_33e634;
        case 0x33e658u: goto label_33e658;
        case 0x33e67cu: goto label_33e67c;
        case 0x33e6a0u: goto label_33e6a0;
        case 0x33e6c4u: goto label_33e6c4;
        case 0x33e6dcu: goto label_33e6dc;
        case 0x33e6e8u: goto label_33e6e8;
        case 0x33e700u: goto label_33e700;
        case 0x33e708u: goto label_33e708;
        case 0x33e718u: goto label_33e718;
        case 0x33e738u: goto label_33e738;
        case 0x33e744u: goto label_33e744;
        case 0x33e77cu: goto label_33e77c;
        case 0x33e794u: goto label_33e794;
        case 0x33e7b8u: goto label_33e7b8;
        case 0x33e7d0u: goto label_33e7d0;
        case 0x33e7d8u: goto label_33e7d8;
        case 0x33e7dcu: goto label_33e7dc;
        case 0x33e800u: goto label_33e800;
        case 0x33e81cu: goto label_33e81c;
        case 0x33e828u: goto label_33e828;
        case 0x33e840u: goto label_33e840;
        case 0x33e844u: goto label_33e844;
        case 0x33e868u: goto label_33e868;
        case 0x33e884u: goto label_33e884;
        case 0x33e890u: goto label_33e890;
        case 0x33e8a8u: goto label_33e8a8;
        default: break;
    }

    ctx->pc = 0x33e5a0u;

    // 0x33e5a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33e5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x33e5a4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e5a8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x33e5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x33e5ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33e5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x33e5b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33e5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33e5b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33e5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33e5b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33e5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33e5bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33e5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33e5c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x33e5c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e5c4: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e5c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e5cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e5d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e5d4: 0xc0b0ea4  jal         func_2C3A90
    ctx->pc = 0x33E5D4u;
    SET_GPR_U32(ctx, 31, 0x33E5DCu);
    ctx->pc = 0x33E5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E5D4u;
    // 0x33e5d8: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3A90u, 0x33E5D4u, 0x33E5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E5DCu;
label_33e5dc:
    // 0x33e5dc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x33E5DCu;
    {
        const bool branch_taken_0x33e5dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33e5dc) {
            ctx->pc = 0x33E5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33E5DCu;
            // 0x33e5e0: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33E5F0u;
            goto label_33e5f0;
        }
    }
    ctx->pc = 0x33E5E4u;
    // 0x33e5e4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x33e5e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33e5e8:
    // 0x33e5e8: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x33E5E8u;
    {
        const bool branch_taken_0x33e5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E5E8u;
        // 0x33e5ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e5e8) {
            ctx->pc = 0x33E8A8u;
            goto label_33e8a8;
        }
    }
    ctx->pc = 0x33E5F0u;
label_33e5f0:
    // 0x33e5f0: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e5f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e5f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e5fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e600: 0xc0b0eb0  jal         func_2C3AC0
    ctx->pc = 0x33E600u;
    SET_GPR_U32(ctx, 31, 0x33E608u);
    ctx->pc = 0x33E604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E600u;
    // 0x33e604: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3AC0u, 0x33E600u, 0x33E608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E608u;
label_33e608:
    // 0x33e608: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e60c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33e60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e610: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e614: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e614u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e618: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e61c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x33e61cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e620: 0x90620274  lbu         $v0, 0x274($v1)
    ctx->pc = 0x33e620u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 628)));
    // 0x33e624: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x33e624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x33e628: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x33E628u;
    {
        const bool branch_taken_0x33e628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33e628) {
            ctx->pc = 0x33E62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33E628u;
            // 0x33e62c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33E700u;
            goto label_33e700;
        }
    }
    ctx->pc = 0x33E630u;
    // 0x33e630: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33e634:
    // 0x33e634: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e638: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e638u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e63c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e640: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e644: 0x8c500358  lw          $s0, 0x358($v0)
    ctx->pc = 0x33e644u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 856)));
    // 0x33e648: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x33e648u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e64c: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x33E64Cu;
    {
        const bool branch_taken_0x33e64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E64Cu;
        // 0x33e650: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e64c) {
            ctx->pc = 0x33E7D8u;
            goto label_33e7d8;
        }
    }
    ctx->pc = 0x33E654u;
    // 0x33e654: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33e658:
    // 0x33e658: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e65c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e65cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e660: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e664: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e668: 0x8c500358  lw          $s0, 0x358($v0)
    ctx->pc = 0x33e668u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 856)));
    // 0x33e66c: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x33e66cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e670: 0x14400073  bnez        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x33E670u;
    {
        const bool branch_taken_0x33e670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E670u;
        // 0x33e674: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e670) {
            ctx->pc = 0x33E840u;
            goto label_33e840;
        }
    }
    ctx->pc = 0x33E678u;
    // 0x33e678: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33e67c:
    // 0x33e67c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e680: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e684: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e688: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e68c: 0x8c500358  lw          $s0, 0x358($v0)
    ctx->pc = 0x33e68cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 856)));
    // 0x33e690: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x33e690u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e694: 0x1020ffd4  beqz        $at, . + 4 + (-0x2C << 2)
    ctx->pc = 0x33E694u;
    {
        const bool branch_taken_0x33e694 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E694u;
        // 0x33e698: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e694) {
            ctx->pc = 0x33E5E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e5e8;
        }
    }
    ctx->pc = 0x33E69Cu;
    // 0x33e69c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x33e69cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33e6a0:
    // 0x33e6a0: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e6a4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e6a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e6a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e6ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e6acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e6b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e6b4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e6b8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33e6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33e6bc: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E6BCu;
    SET_GPR_U32(ctx, 31, 0x33E6C4u);
    ctx->pc = 0x33E6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E6BCu;
    // 0x33e6c0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E6BCu, 0x33E6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E6C4u;
label_33e6c4:
    // 0x33e6c4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33E6C4u;
    {
        const bool branch_taken_0x33e6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e6c4) {
            ctx->pc = 0x33E6D0u;
            goto label_33e6d0;
        }
    }
    ctx->pc = 0x33E6CCu;
    // 0x33e6cc: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x33e6ccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33e6d0:
    // 0x33e6d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33e6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e6d4: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x33E6D4u;
    SET_GPR_U32(ctx, 31, 0x33E6DCu);
    ctx->pc = 0x33E6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E6D4u;
    // 0x33e6d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x33E6D4u, 0x33E6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E6DCu;
label_33e6dc:
    // 0x33e6dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33e6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e6e0: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x33E6E0u;
    SET_GPR_U32(ctx, 31, 0x33E6E8u);
    ctx->pc = 0x33E6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E6E0u;
    // 0x33e6e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x33E6E0u, 0x33E6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E6E8u;
label_33e6e8:
    // 0x33e6e8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x33e6e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x33e6ec: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x33e6ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e6f0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x33E6F0u;
    {
        const bool branch_taken_0x33e6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E6F0u;
        // 0x33e6f4: 0x26520003  addiu       $s2, $s2, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e6f0) {
            ctx->pc = 0x33E6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e6a0;
        }
    }
    ctx->pc = 0x33E6F8u;
    // 0x33e6f8: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x33E6F8u;
    {
        const bool branch_taken_0x33e6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e6f8) {
            ctx->pc = 0x33E5E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e5e8;
        }
    }
    ctx->pc = 0x33E700u;
label_33e700:
    // 0x33e700: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33E700u;
    SET_GPR_U32(ctx, 31, 0x33E708u);
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33E700u, 0x33E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E708u;
label_33e708:
    // 0x33e708: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x33e708u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e70c: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x33e70cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x33e710: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x33E710u;
    {
        const bool branch_taken_0x33e710 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E710u;
        // 0x33e714: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e710) {
            ctx->pc = 0x33E758u;
            goto label_33e758;
        }
    }
    ctx->pc = 0x33E718u;
label_33e718:
    // 0x33e718: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e71c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e720: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e724: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e728: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e72c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33e72cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e730: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E730u;
    SET_GPR_U32(ctx, 31, 0x33E738u);
    ctx->pc = 0x33E734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E730u;
    // 0x33e734: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E730u, 0x33E738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E738u;
label_33e738:
    // 0x33e738: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33e738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e73c: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x33E73Cu;
    SET_GPR_U32(ctx, 31, 0x33E744u);
    ctx->pc = 0x33E740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E73Cu;
    // 0x33e740: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x33E73Cu, 0x33E744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E744u;
label_33e744:
    // 0x33e744: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33e744u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x33e748: 0x272102a  slt         $v0, $s3, $s2
    ctx->pc = 0x33e748u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x33e74c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x33E74Cu;
    {
        const bool branch_taken_0x33e74c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33e74c) {
            ctx->pc = 0x33E718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e718;
        }
    }
    ctx->pc = 0x33E754u;
    // 0x33e754: 0x0  nop
    ctx->pc = 0x33e754u;
    // NOP
label_33e758:
    // 0x33e758: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e75c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e760: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e764: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e768: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e76c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e76cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e770: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33e770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33e774: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E774u;
    SET_GPR_U32(ctx, 31, 0x33E77Cu);
    ctx->pc = 0x33E778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E774u;
    // 0x33e778: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E774u, 0x33E77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E77Cu;
label_33e77c:
    // 0x33e77c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33E77Cu;
    {
        const bool branch_taken_0x33e77c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e77c) {
            ctx->pc = 0x33E788u;
            goto label_33e788;
        }
    }
    ctx->pc = 0x33E784u;
    // 0x33e784: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x33e784u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33e788:
    // 0x33e788: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33e788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e78c: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x33E78Cu;
    SET_GPR_U32(ctx, 31, 0x33E794u);
    ctx->pc = 0x33E790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E78Cu;
    // 0x33e790: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x33E78Cu, 0x33E794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E794u;
label_33e794:
    // 0x33e794: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e798: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e79c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33e79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33e7a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e7a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e7a8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e7ac: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33e7acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33e7b0: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E7B0u;
    SET_GPR_U32(ctx, 31, 0x33E7B8u);
    ctx->pc = 0x33E7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E7B0u;
    // 0x33e7b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E7B0u, 0x33E7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E7B8u;
label_33e7b8:
    // 0x33e7b8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33E7B8u;
    {
        const bool branch_taken_0x33e7b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e7b8) {
            ctx->pc = 0x33E7C4u;
            goto label_33e7c4;
        }
    }
    ctx->pc = 0x33E7C0u;
    // 0x33e7c0: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x33e7c0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33e7c4:
    // 0x33e7c4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x33e7c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x33e7c8: 0xc075644  jal         func_1D5910
    ctx->pc = 0x33E7C8u;
    SET_GPR_U32(ctx, 31, 0x33E7D0u);
    ctx->pc = 0x33E7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E7C8u;
    // 0x33e7cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x33E7C8u, 0x33E7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E7D0u;
label_33e7d0:
    // 0x33e7d0: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x33E7D0u;
    {
        const bool branch_taken_0x33e7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E7D0u;
        // 0x33e7d4: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e7d0) {
            ctx->pc = 0x33E634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e634;
        }
    }
    ctx->pc = 0x33E7D8u;
label_33e7d8:
    // 0x33e7d8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x33e7d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33e7dc:
    // 0x33e7dc: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e7e0: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e7e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e7e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e7ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e7f0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e7f4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33e7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33e7f8: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E7F8u;
    SET_GPR_U32(ctx, 31, 0x33E800u);
    ctx->pc = 0x33E7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E7F8u;
    // 0x33e7fc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E7F8u, 0x33E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E800u;
label_33e800:
    // 0x33e800: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33E800u;
    {
        const bool branch_taken_0x33e800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e800) {
            ctx->pc = 0x33E810u;
            goto label_33e810;
        }
    }
    ctx->pc = 0x33E808u;
    // 0x33e808: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x33e808u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x33e80c: 0x0  nop
    ctx->pc = 0x33e80cu;
    // NOP
label_33e810:
    // 0x33e810: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33e810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e814: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x33E814u;
    SET_GPR_U32(ctx, 31, 0x33E81Cu);
    ctx->pc = 0x33E818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E814u;
    // 0x33e818: 0x26450003  addiu       $a1, $s2, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x33E814u, 0x33E81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E81Cu;
label_33e81c:
    // 0x33e81c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33e81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e820: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x33E820u;
    SET_GPR_U32(ctx, 31, 0x33E828u);
    ctx->pc = 0x33E824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E820u;
    // 0x33e824: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x33E820u, 0x33E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E828u;
label_33e828:
    // 0x33e828: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x33e828u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x33e82c: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x33e82cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e830: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x33E830u;
    {
        const bool branch_taken_0x33e830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E830u;
        // 0x33e834: 0x26520003  addiu       $s2, $s2, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e830) {
            ctx->pc = 0x33E7DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e7dc;
        }
    }
    ctx->pc = 0x33E838u;
    // 0x33e838: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x33E838u;
    {
        const bool branch_taken_0x33e838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E838u;
        // 0x33e83c: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e838) {
            ctx->pc = 0x33E658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e658;
        }
    }
    ctx->pc = 0x33E840u;
label_33e840:
    // 0x33e840: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x33e840u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33e844:
    // 0x33e844: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e848: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e84c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e84cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e850: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e854: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e858: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e85c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33e85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33e860: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E860u;
    SET_GPR_U32(ctx, 31, 0x33E868u);
    ctx->pc = 0x33E864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E860u;
    // 0x33e864: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E860u, 0x33E868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E868u;
label_33e868:
    // 0x33e868: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33E868u;
    {
        const bool branch_taken_0x33e868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e868) {
            ctx->pc = 0x33E878u;
            goto label_33e878;
        }
    }
    ctx->pc = 0x33E870u;
    // 0x33e870: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x33e870u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x33e874: 0x0  nop
    ctx->pc = 0x33e874u;
    // NOP
label_33e878:
    // 0x33e878: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33e878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e87c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x33E87Cu;
    SET_GPR_U32(ctx, 31, 0x33E884u);
    ctx->pc = 0x33E880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E87Cu;
    // 0x33e880: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x33E87Cu, 0x33E884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E884u;
label_33e884:
    // 0x33e884: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33e884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e888: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x33E888u;
    SET_GPR_U32(ctx, 31, 0x33E890u);
    ctx->pc = 0x33E88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E888u;
    // 0x33e88c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x33E888u, 0x33E890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E890u;
label_33e890:
    // 0x33e890: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x33e890u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x33e894: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x33e894u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e898: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x33E898u;
    {
        const bool branch_taken_0x33e898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E898u;
        // 0x33e89c: 0x26520003  addiu       $s2, $s2, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e898) {
            ctx->pc = 0x33E844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e844;
        }
    }
    ctx->pc = 0x33E8A0u;
    // 0x33e8a0: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x33E8A0u;
    {
        const bool branch_taken_0x33e8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E8A0u;
        // 0x33e8a4: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e8a0) {
            ctx->pc = 0x33E67Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e67c;
        }
    }
    ctx->pc = 0x33E8A8u;
label_33e8a8:
    // 0x33e8a8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x33e8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33e8ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33e8acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33e8b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33e8b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33e8b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33e8b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33e8b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33e8b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33e8bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33e8bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33e8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x33E8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33E8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E8C0u;
        // 0x33e8c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33E8C8u;
    // 0x33e8c8: 0x0  nop
    ctx->pc = 0x33e8c8u;
    // NOP
    // 0x33e8cc: 0x0  nop
    ctx->pc = 0x33e8ccu;
    // NOP
    ctx->pc = 0x33e8d0u;
}
