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

// Function: sub_00229630
// Address: 0x229630 - 0x229730
void sub_00229630_0x229630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229630_0x229630");
#endif

    switch (ctx->pc) {
        case 0x22964cu: goto label_22964c;
        case 0x229714u: goto label_229714;
        default: break;
    }

    ctx->pc = 0x229630u;

    // 0x229630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x229630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x229634: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x229634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x229638: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x229638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22963c: 0xa3a4002c  sb          $a0, 0x2C($sp)
    ctx->pc = 0x22963cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 4));
    // 0x229640: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x229640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229644: 0xc08a010  jal         func_228040
    ctx->pc = 0x229644u;
    SET_GPR_U32(ctx, 31, 0x22964Cu);
    ctx->pc = 0x229648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229644u;
    // 0x229648: 0xa3a5002d  sb          $a1, 0x2D($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x229644u, 0x22964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22964Cu;
label_22964c:
    // 0x22964c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22964cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229650: 0x50430031  beql        $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x229650u;
    {
        const bool branch_taken_0x229650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x229650) {
            ctx->pc = 0x229654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229650u;
            // 0x229654: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229718u;
            goto label_229718;
        }
    }
    ctx->pc = 0x229658u;
    // 0x229658: 0x93a5002c  lbu         $a1, 0x2C($sp)
    ctx->pc = 0x229658u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x22965c: 0x93a4002d  lbu         $a0, 0x2D($sp)
    ctx->pc = 0x22965cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 45)));
    // 0x229660: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x229660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x229664: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x229664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x229668: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x229668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22966c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x22966cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x229670: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x229670u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x229674: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x229674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x229678: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x229678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x22967c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22967cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x229680: 0x90890007  lbu         $t1, 0x7($a0)
    ctx->pc = 0x229680u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x229684: 0x94880000  lhu         $t0, 0x0($a0)
    ctx->pc = 0x229684u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x229688: 0x94870002  lhu         $a3, 0x2($a0)
    ctx->pc = 0x229688u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x22968c: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x22968cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x229690: 0x90460007  lbu         $a2, 0x7($v0)
    ctx->pc = 0x229690u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x229694: 0xa3a90028  sb          $t1, 0x28($sp)
    ctx->pc = 0x229694u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 9));
    // 0x229698: 0xa7a80020  sh          $t0, 0x20($sp)
    ctx->pc = 0x229698u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 8));
    // 0x22969c: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x22969cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2296a0: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x2296a0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2296a4: 0xa7a70024  sh          $a3, 0x24($sp)
    ctx->pc = 0x2296a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 7));
    // 0x2296a8: 0xa3a60029  sb          $a2, 0x29($sp)
    ctx->pc = 0x2296a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 41), (uint8_t)GPR_U32(ctx, 6));
    // 0x2296ac: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x2296acu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2296b0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x2296b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2296b4: 0xa7a40026  sh          $a0, 0x26($sp)
    ctx->pc = 0x2296b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 4));
    // 0x2296b8: 0x93a40029  lbu         $a0, 0x29($sp)
    ctx->pc = 0x2296b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 41)));
    // 0x2296bc: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x2296bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2296c0: 0x14200014  bnez        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x2296C0u;
    {
        const bool branch_taken_0x2296c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2296C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2296C0u;
        // 0x2296c4: 0xa7a50022  sh          $a1, 0x22($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2296c0) {
            ctx->pc = 0x229714u;
            goto label_229714;
        }
    }
    ctx->pc = 0x2296C8u;
    // 0x2296c8: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x2296c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2296cc: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x2296CCu;
    {
        const bool branch_taken_0x2296cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2296cc) {
            ctx->pc = 0x2296D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2296CCu;
            // 0x2296d0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229718u;
            goto label_229718;
        }
    }
    ctx->pc = 0x2296D4u;
    // 0x2296d4: 0x87a40026  lh          $a0, 0x26($sp)
    ctx->pc = 0x2296d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 38)));
    // 0x2296d8: 0x87a20024  lh          $v0, 0x24($sp)
    ctx->pc = 0x2296d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2296dc: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x2296dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2296e0: 0x5420000d  bnel        $at, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2296E0u;
    {
        const bool branch_taken_0x2296e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2296e0) {
            ctx->pc = 0x2296E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2296E0u;
            // 0x2296e4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229718u;
            goto label_229718;
        }
    }
    ctx->pc = 0x2296E8u;
    // 0x2296e8: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x2296e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2296ec: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2296ECu;
    {
        const bool branch_taken_0x2296ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2296ec) {
            ctx->pc = 0x2296F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2296ECu;
            // 0x2296f0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229718u;
            goto label_229718;
        }
    }
    ctx->pc = 0x2296F4u;
    // 0x2296f4: 0x87a40022  lh          $a0, 0x22($sp)
    ctx->pc = 0x2296f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x2296f8: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x2296f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2296fc: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x2296fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x229700: 0x54200005  bnel        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x229700u;
    {
        const bool branch_taken_0x229700 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x229700) {
            ctx->pc = 0x229704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229700u;
            // 0x229704: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229718u;
            goto label_229718;
        }
    }
    ctx->pc = 0x229708u;
    // 0x229708: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x229708u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x22970c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22970Cu;
    {
        const bool branch_taken_0x22970c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22970Cu;
        // 0x229710: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22970c) {
            ctx->pc = 0x229718u;
            goto label_229718;
        }
    }
    ctx->pc = 0x229714u;
label_229714:
    // 0x229714: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x229714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_229718:
    // 0x229718: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x229718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22971c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22971cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229720: 0x3e00008  jr          $ra
    ctx->pc = 0x229720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229720u;
        // 0x229724: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229728u;
    // 0x229728: 0x0  nop
    ctx->pc = 0x229728u;
    // NOP
    // 0x22972c: 0x0  nop
    ctx->pc = 0x22972cu;
    // NOP
    ctx->pc = 0x229730u;
}
