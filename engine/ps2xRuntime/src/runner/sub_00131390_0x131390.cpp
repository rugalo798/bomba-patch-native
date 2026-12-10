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

// Function: sub_00131390
// Address: 0x131390 - 0x131480
void sub_00131390_0x131390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131390_0x131390");
#endif

    switch (ctx->pc) {
        case 0x131414u: goto label_131414;
        case 0x131438u: goto label_131438;
        case 0x131454u: goto label_131454;
        default: break;
    }

    ctx->pc = 0x131390u;

    // 0x131390: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x131390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x131394: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x131394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x131398: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x131398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13139c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x13139cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1313a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1313a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1313a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1313a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1313a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1313a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1313ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1313acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1313b0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1313b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1313b4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x1313b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1313b8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1313b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1313bc: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x1313bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1313c0: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x1313c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1313c4: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x1313c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1313c8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1313C8u;
    {
        const bool branch_taken_0x1313c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1313c8) {
            ctx->pc = 0x1313D4u;
            goto label_1313d4;
        }
    }
    ctx->pc = 0x1313D0u;
    // 0x1313d0: 0x2048023  subu        $s0, $s0, $a0
    ctx->pc = 0x1313d0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_1313d4:
    // 0x1313d4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x1313d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1313d8: 0x709023  subu        $s2, $v1, $s0
    ctx->pc = 0x1313d8u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1313dc: 0x2453fffc  addiu       $s3, $v0, -0x4
    ctx->pc = 0x1313dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x1313e0: 0x272082a  slt         $at, $s3, $s2
    ctx->pc = 0x1313e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1313e4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1313E4u;
    {
        const bool branch_taken_0x1313e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1313e4) {
            ctx->pc = 0x1313F0u;
            goto label_1313f0;
        }
    }
    ctx->pc = 0x1313ECu;
    // 0x1313ec: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x1313ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1313f0:
    // 0x1313f0: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x1313f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1313f4: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x1313f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x1313f8: 0x3421ce30  ori         $at, $at, 0xCE30
    ctx->pc = 0x1313f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52784);
    // 0x1313fc: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x1313fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x131400: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x131400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x131404: 0x27a70058  addiu       $a3, $sp, 0x58
    ctx->pc = 0x131404u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x131408: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x131408u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13140c: 0xc04c6b0  jal         func_131AC0
    ctx->pc = 0x13140Cu;
    SET_GPR_U32(ctx, 31, 0x131414u);
    ctx->pc = 0x131410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13140Cu;
    // 0x131410: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131AC0u, 0x13140Cu, 0x131414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131414u;
label_131414:
    // 0x131414: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x131414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x131418: 0x2725823  subu        $t3, $s3, $s2
    ctx->pc = 0x131418u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x13141c: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x13141cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x131420: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x131420u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131424: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x131424u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x131428: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x131428u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13142c: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x13142cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x131430: 0xc04be64  jal         func_12F990
    ctx->pc = 0x131430u;
    SET_GPR_U32(ctx, 31, 0x131438u);
    ctx->pc = 0x131434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131430u;
    // 0x131434: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F990u, 0x131430u, 0x131438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131438u;
label_131438:
    // 0x131438: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x131438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13143c: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x13143cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x131440: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x131440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x131444: 0x3421ce30  ori         $at, $at, 0xCE30
    ctx->pc = 0x131444u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52784);
    // 0x131448: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x131448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13144c: 0xc04c690  jal         func_131A40
    ctx->pc = 0x13144Cu;
    SET_GPR_U32(ctx, 31, 0x131454u);
    ctx->pc = 0x131450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13144Cu;
    // 0x131450: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131A40u, 0x13144Cu, 0x131454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131454u;
label_131454:
    // 0x131454: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x131454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x131458: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x131458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13145c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13145cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x131460: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x131460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x131464: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x131464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131468: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x131468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13146c: 0x3e00008  jr          $ra
    ctx->pc = 0x13146Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13146Cu;
        // 0x131470: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13146Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131474u;
    // 0x131474: 0x0  nop
    ctx->pc = 0x131474u;
    // NOP
    // 0x131478: 0x0  nop
    ctx->pc = 0x131478u;
    // NOP
    // 0x13147c: 0x0  nop
    ctx->pc = 0x13147cu;
    // NOP
    ctx->pc = 0x131480u;
}
