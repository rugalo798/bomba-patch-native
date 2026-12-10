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

// Function: sub_00131480
// Address: 0x131480 - 0x1315b0
void sub_00131480_0x131480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131480_0x131480");
#endif

    switch (ctx->pc) {
        case 0x1314f0u: goto label_1314f0;
        case 0x131530u: goto label_131530;
        case 0x131560u: goto label_131560;
        case 0x131574u: goto label_131574;
        case 0x13158cu: goto label_13158c;
        default: break;
    }

    ctx->pc = 0x131480u;

    // 0x131480: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x131480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x131484: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x131484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x131488: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x131488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x13148c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x13148cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x131490: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x131490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x131494: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x131494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x131498: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x131498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13149c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x13149cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1314a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1314a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1314a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1314a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1314a8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1314a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1314ac: 0x8cb20008  lw          $s2, 0x8($a1)
    ctx->pc = 0x1314acu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1314b0: 0x8cb0000c  lw          $s0, 0xC($a1)
    ctx->pc = 0x1314b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1314b4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1314b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1314b8: 0x528823  subu        $s1, $v0, $s2
    ctx->pc = 0x1314b8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1314bc: 0x211082b  sltu        $at, $s0, $s1
    ctx->pc = 0x1314bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1314c0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1314C0u;
    {
        const bool branch_taken_0x1314c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1314C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1314C0u;
        // 0x1314c4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1314c0) {
            ctx->pc = 0x1314CCu;
            goto label_1314cc;
        }
    }
    ctx->pc = 0x1314C8u;
    // 0x1314c8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1314c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1314cc:
    // 0x1314cc: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x1314ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1314d0: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x1314d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x1314d4: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x1314d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x1314d8: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x1314d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1314dc: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x1314dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1314e0: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x1314e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1314e4: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x1314e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1314e8: 0xc04cec4  jal         func_133B10
    ctx->pc = 0x1314E8u;
    SET_GPR_U32(ctx, 31, 0x1314F0u);
    ctx->pc = 0x1314ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1314E8u;
    // 0x1314ec: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133B10u, 0x1314E8u, 0x1314F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1314F0u;
label_1314f0:
    // 0x1314f0: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x1314f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1314f4: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x1314f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x1314f8: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1314f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1314fc: 0x2115823  subu        $t3, $s0, $s1
    ctx->pc = 0x1314fcu;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x131500: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x131500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x131504: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x131504u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131508: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x131508u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13150c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x13150cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131510: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x131510u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131514: 0x4213c  dsll32      $a0, $a0, 4
    ctx->pc = 0x131514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 4));
    // 0x131518: 0x2113c  dsll32      $v0, $v0, 4
    ctx->pc = 0x131518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 4));
    // 0x13151c: 0x4213e  dsrl32      $a0, $a0, 4
    ctx->pc = 0x13151cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 4));
    // 0x131520: 0x2113e  dsrl32      $v0, $v0, 4
    ctx->pc = 0x131520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 4));
    // 0x131524: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x131524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x131528: 0xc04be64  jal         func_12F990
    ctx->pc = 0x131528u;
    SET_GPR_U32(ctx, 31, 0x131530u);
    ctx->pc = 0x13152Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131528u;
    // 0x13152c: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F990u, 0x131528u, 0x131530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131530u;
label_131530:
    // 0x131530: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x131530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131534: 0x1a00000f  blez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x131534u;
    {
        const bool branch_taken_0x131534 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x131534) {
            ctx->pc = 0x131574u;
            goto label_131574;
        }
    }
    ctx->pc = 0x13153Cu;
    // 0x13153c: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x13153cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x131540: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x131540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x131544: 0xde850010  ld          $a1, 0x10($s4)
    ctx->pc = 0x131544u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x131548: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x131548u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x13154c: 0xde860018  ld          $a2, 0x18($s4)
    ctx->pc = 0x13154cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x131550: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x131550u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131554: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x131554u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x131558: 0xc04ce98  jal         func_133A60
    ctx->pc = 0x131558u;
    SET_GPR_U32(ctx, 31, 0x131560u);
    ctx->pc = 0x13155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131558u;
    // 0x13155c: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133A60u, 0x131558u, 0x131560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131560u;
label_131560:
    // 0x131560: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x131560u;
    {
        const bool branch_taken_0x131560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x131560) {
            ctx->pc = 0x131574u;
            goto label_131574;
        }
    }
    ctx->pc = 0x131568u;
    // 0x131568: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x131568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x13156c: 0xc04c200  jal         func_130800
    ctx->pc = 0x13156Cu;
    SET_GPR_U32(ctx, 31, 0x131574u);
    ctx->pc = 0x131570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13156Cu;
    // 0x131570: 0x248489c0  addiu       $a0, $a0, -0x7640 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130800u, 0x13156Cu, 0x131574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131574u;
label_131574:
    // 0x131574: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x131574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x131578: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x131578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x13157c: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x13157cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x131580: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x131580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131584: 0xc04cec0  jal         func_133B00
    ctx->pc = 0x131584u;
    SET_GPR_U32(ctx, 31, 0x13158Cu);
    ctx->pc = 0x131588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131584u;
    // 0x131588: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133B00u, 0x131584u, 0x13158Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13158Cu;
label_13158c:
    // 0x13158c: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x13158cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x131590: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x131590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x131594: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x131594u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x131598: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x131598u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13159c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13159cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1315a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1315a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1315a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1315a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1315a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1315A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1315ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1315A8u;
        // 0x1315ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1315A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1315B0u;
}
