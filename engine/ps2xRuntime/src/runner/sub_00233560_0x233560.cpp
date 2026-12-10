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

// Function: sub_00233560
// Address: 0x233560 - 0x233840
void sub_00233560_0x233560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233560_0x233560");
#endif

    switch (ctx->pc) {
        case 0x2335bcu: goto label_2335bc;
        case 0x2335d8u: goto label_2335d8;
        case 0x233624u: goto label_233624;
        case 0x233634u: goto label_233634;
        case 0x233670u: goto label_233670;
        case 0x233678u: goto label_233678;
        case 0x233714u: goto label_233714;
        case 0x233724u: goto label_233724;
        case 0x233730u: goto label_233730;
        case 0x233740u: goto label_233740;
        case 0x233748u: goto label_233748;
        case 0x233758u: goto label_233758;
        case 0x233764u: goto label_233764;
        case 0x23376cu: goto label_23376c;
        case 0x233794u: goto label_233794;
        case 0x2337bcu: goto label_2337bc;
        case 0x2337c8u: goto label_2337c8;
        case 0x2337e8u: goto label_2337e8;
        case 0x2337f8u: goto label_2337f8;
        case 0x233808u: goto label_233808;
        case 0x23381cu: goto label_23381c;
        default: break;
    }

    ctx->pc = 0x233560u;

label_233560:
    // 0x233560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x233560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x233564: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x233564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x233568: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x233568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23356c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23356cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x233570: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x233570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233574: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x233574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233578: 0xb1082a  slt         $at, $a1, $s1
    ctx->pc = 0x233578u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x23357c: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x23357Cu;
    {
        const bool branch_taken_0x23357c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x233580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23357Cu;
        // 0x233580: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23357c) {
            ctx->pc = 0x233634u;
            goto label_233634;
        }
    }
    ctx->pc = 0x233584u;
    // 0x233584: 0xb11821  addu        $v1, $a1, $s1
    ctx->pc = 0x233584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x233588: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x233588u;
    {
        const bool branch_taken_0x233588 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x23358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233588u;
        // 0x23358c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233588) {
            ctx->pc = 0x233598u;
            goto label_233598;
        }
    }
    ctx->pc = 0x233590u;
    // 0x233590: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x233590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x233594: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x233594u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_233598:
    // 0x233598: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x233598u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23359c: 0x24a8ffff  addiu       $t0, $a1, -0x1
    ctx->pc = 0x23359cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2335a0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2335a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2335a4: 0x26300001  addiu       $s0, $s1, 0x1
    ctx->pc = 0x2335a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2335a8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2335a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2335ac: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x2335acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2335b0: 0x2423821  addu        $a3, $s2, $v0
    ctx->pc = 0x2335b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2335b4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2335b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2335b8: 0x2423021  addu        $a2, $s2, $v0
    ctx->pc = 0x2335b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2335bc:
    // 0x2335bc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2335bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2335c0: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x2335c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2335c4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2335c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2335c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2335c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2335cc: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x2335ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2335d0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2335D0u;
    {
        const bool branch_taken_0x2335d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2335D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2335D0u;
        // 0x2335d4: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2335d0) {
            ctx->pc = 0x2335BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2335bc;
        }
    }
    ctx->pc = 0x2335D8u;
label_2335d8:
    // 0x2335d8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x2335d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2335dc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2335dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2335e0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2335e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2335e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2335e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2335e8: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x2335e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2335ec: 0x1420fffa  bnez        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2335ECu;
    {
        const bool branch_taken_0x2335ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2335F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2335ECu;
        // 0x2335f0: 0x24c6fffc  addiu       $a2, $a2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2335ec) {
            ctx->pc = 0x2335D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2335d8;
        }
    }
    ctx->pc = 0x2335F4u;
    // 0x2335f4: 0x110082a  slt         $at, $t0, $s0
    ctx->pc = 0x2335f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2335f8: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2335F8u;
    {
        const bool branch_taken_0x2335f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2335f8) {
            ctx->pc = 0x233618u;
            goto label_233618;
        }
    }
    ctx->pc = 0x233600u;
    // 0x233600: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x233600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x233604: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x233604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x233608: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x233608u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x23360c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x23360Cu;
    {
        const bool branch_taken_0x23360c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23360Cu;
        // 0x233610: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23360c) {
            ctx->pc = 0x2335BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2335bc;
        }
    }
    ctx->pc = 0x233614u;
    // 0x233614: 0x0  nop
    ctx->pc = 0x233614u;
    // NOP
label_233618:
    // 0x233618: 0x2506ffff  addiu       $a2, $t0, -0x1
    ctx->pc = 0x233618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x23361c: 0xc08cd58  jal         func_233560
    ctx->pc = 0x23361Cu;
    SET_GPR_U32(ctx, 31, 0x233624u);
    ctx->pc = 0x233620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23361Cu;
    // 0x233620: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233560u;
    goto label_233560;
    ctx->pc = 0x233624u;
label_233624:
    // 0x233624: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x233624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x233628: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x233628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23362c: 0xc08cd58  jal         func_233560
    ctx->pc = 0x23362Cu;
    SET_GPR_U32(ctx, 31, 0x233634u);
    ctx->pc = 0x233630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23362Cu;
    // 0x233630: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233560u;
    goto label_233560;
    ctx->pc = 0x233634u;
label_233634:
    // 0x233634: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x233634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233638: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x233638u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23363c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23363cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233640: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x233640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233644: 0x3e00008  jr          $ra
    ctx->pc = 0x233644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233644u;
        // 0x233648: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23364Cu;
    // 0x23364c: 0x0  nop
    ctx->pc = 0x23364cu;
    // NOP
    // 0x233650: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x233650u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x233654: 0x807a8f0  j           func_1EA3C0
    ctx->pc = 0x233654u;
    ctx->pc = 0x233658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233654u;
    // 0x233658: 0x8f849d70  lw          $a0, -0x6290($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942064)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    sub_001EA3C0_0x1ea3c0(rdram, ctx, runtime); return;
    ctx->pc = 0x23365Cu;
    // 0x23365c: 0x0  nop
    ctx->pc = 0x23365cu;
    // NOP
    // 0x233660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x233660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x233664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x233664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x233668: 0xc07a3b0  jal         func_1E8EC0
    ctx->pc = 0x233668u;
    SET_GPR_U32(ctx, 31, 0x233670u);
    ctx->pc = 0x23366Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233668u;
    // 0x23366c: 0x8f849d6c  lw          $a0, -0x6294($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942060)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8EC0u, 0x233668u, 0x233670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233670u;
label_233670:
    // 0x233670: 0xc07a154  jal         func_1E8550
    ctx->pc = 0x233670u;
    SET_GPR_U32(ctx, 31, 0x233678u);
    ctx->pc = 0x233674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233670u;
    // 0x233674: 0x8f849d70  lw          $a0, -0x6290($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942064)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8550u, 0x233670u, 0x233678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233678u;
label_233678:
    // 0x233678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x233678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23367c: 0x3e00008  jr          $ra
    ctx->pc = 0x23367Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23367Cu;
        // 0x233680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23367Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233684u;
    // 0x233684: 0x0  nop
    ctx->pc = 0x233684u;
    // NOP
    // 0x233688: 0x0  nop
    ctx->pc = 0x233688u;
    // NOP
    // 0x23368c: 0x0  nop
    ctx->pc = 0x23368cu;
    // NOP
    // 0x233690: 0x807a388  j           func_1E8E20
    ctx->pc = 0x233690u;
    ctx->pc = 0x233694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233690u;
    // 0x233694: 0x8f849d6c  lw          $a0, -0x6294($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942060)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8E20u;
    sub_001E8E20_0x1e8e20(rdram, ctx, runtime); return;
    ctx->pc = 0x233698u;
    // 0x233698: 0x0  nop
    ctx->pc = 0x233698u;
    // NOP
    // 0x23369c: 0x0  nop
    ctx->pc = 0x23369cu;
    // NOP
    // 0x2336a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2336a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2336a4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2336a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2336a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2336a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2336ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2336acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2336b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2336b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2336b4: 0x27b20064  addiu       $s2, $sp, 0x64
    ctx->pc = 0x2336b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x2336b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2336b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2336bc: 0x27b10068  addiu       $s1, $sp, 0x68
    ctx->pc = 0x2336bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2336c0: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x2336c0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2336c4: 0x27b0006c  addiu       $s0, $sp, 0x6C
    ctx->pc = 0x2336c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x2336c8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2336c8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2336cc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2336ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2336d0: 0xc443c300  lwc1        $f3, -0x3D00($v0)
    ctx->pc = 0x2336d0u;
    { uint32_t bits = FAST_READ32(0x38C300u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2336d4: 0xffa40050  sd          $a0, 0x50($sp)
    ctx->pc = 0x2336d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 4));
    // 0x2336d8: 0xffa50058  sd          $a1, 0x58($sp)
    ctx->pc = 0x2336d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 5));
    // 0x2336dc: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x2336dcu;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x2336e0: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x2336e0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x2336e4: 0x46007506  mov.s       $f20, $f14
    ctx->pc = 0x2336e4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
    // 0x2336e8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2336e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2336ec: 0xc442c304  lwc1        $f2, -0x3CFC($v0)
    ctx->pc = 0x2336ecu;
    { uint32_t bits = FAST_READ32(0x38C304u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2336f0: 0xe7a30060  swc1        $f3, 0x60($sp)
    ctx->pc = 0x2336f0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2336f4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2336f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2336f8: 0xc441c308  lwc1        $f1, -0x3CF8($v0)
    ctx->pc = 0x2336f8u;
    { uint32_t bits = FAST_READ32(0x38C308u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2336fc: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x2336fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x233700: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x233700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x233704: 0xc440c30c  lwc1        $f0, -0x3CF4($v0)
    ctx->pc = 0x233704u;
    { uint32_t bits = FAST_READ32(0x38C30Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x233708: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x233708u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x23370c: 0xc07a170  jal         func_1E85C0
    ctx->pc = 0x23370Cu;
    SET_GPR_U32(ctx, 31, 0x233714u);
    ctx->pc = 0x233710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23370Cu;
    // 0x233710: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E85C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85C0u, 0x23370Cu, 0x233714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233714u;
label_233714:
    // 0x233714: 0xaf829d70  sw          $v0, -0x6290($gp)
    ctx->pc = 0x233714u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942064), GPR_U32(ctx, 2));
    // 0x233718: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x233718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23371c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x23371Cu;
    SET_GPR_U32(ctx, 31, 0x233724u);
    ctx->pc = 0x233720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23371Cu;
    // 0x233720: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x23371Cu, 0x233724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233724u;
label_233724:
    // 0x233724: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x233724u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x233728: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x233728u;
    SET_GPR_U32(ctx, 31, 0x233730u);
    ctx->pc = 0x23372Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233728u;
    // 0x23372c: 0x8f849d70  lw          $a0, -0x6290($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942064)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x233728u, 0x233730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233730u;
label_233730:
    // 0x233730: 0x8f849d70  lw          $a0, -0x6290($gp)
    ctx->pc = 0x233730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942064)));
    // 0x233734: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x233734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x233738: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x233738u;
    SET_GPR_U32(ctx, 31, 0x233740u);
    ctx->pc = 0x23373Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233738u;
    // 0x23373c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x233738u, 0x233740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233740u;
label_233740:
    // 0x233740: 0xc07a1c0  jal         func_1E8700
    ctx->pc = 0x233740u;
    SET_GPR_U32(ctx, 31, 0x233748u);
    ctx->pc = 0x233744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233740u;
    // 0x233744: 0x8f849d70  lw          $a0, -0x6290($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942064)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8700u, 0x233740u, 0x233748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233748u;
label_233748:
    // 0x233748: 0xaf829d68  sw          $v0, -0x6298($gp)
    ctx->pc = 0x233748u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942056), GPR_U32(ctx, 2));
    // 0x23374c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23374cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233750: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x233750u;
    SET_GPR_U32(ctx, 31, 0x233758u);
    ctx->pc = 0x233754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233750u;
    // 0x233754: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x233750u, 0x233758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233758u;
label_233758:
    // 0x233758: 0x8f849d68  lw          $a0, -0x6298($gp)
    ctx->pc = 0x233758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942056)));
    // 0x23375c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x23375Cu;
    SET_GPR_U32(ctx, 31, 0x233764u);
    ctx->pc = 0x233760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23375Cu;
    // 0x233760: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x23375Cu, 0x233764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233764u;
label_233764:
    // 0x233764: 0xc07a3cc  jal         func_1E8F30
    ctx->pc = 0x233764u;
    SET_GPR_U32(ctx, 31, 0x23376Cu);
    ctx->pc = 0x233768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233764u;
    // 0x233768: 0x8f849d68  lw          $a0, -0x6298($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8F30u, 0x233764u, 0x23376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23376Cu;
label_23376c:
    // 0x23376c: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x23376cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x233770: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x233770u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x233774: 0x0  nop
    ctx->pc = 0x233774u;
    // NOP
    // 0x233778: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x233778u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x23377c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x23377Cu;
    {
        const bool branch_taken_0x23377c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x233780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23377Cu;
        // 0x233780: 0xaf829d6c  sw          $v0, -0x6294($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942060), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23377c) {
            ctx->pc = 0x233794u;
            goto label_233794;
        }
    }
    ctx->pc = 0x233784u;
    // 0x233784: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x233784u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x233788: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x233788u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x23378c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23378Cu;
    {
        const bool branch_taken_0x23378c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23378Cu;
        // 0x233790: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23378c) {
            ctx->pc = 0x2337B0u;
            goto label_2337b0;
        }
    }
    ctx->pc = 0x233794u;
label_233794:
    // 0x233794: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x233794u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x233798: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x233798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x23379c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x23379cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2337a0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2337a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2337a4: 0x0  nop
    ctx->pc = 0x2337a4u;
    // NOP
    // 0x2337a8: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x2337a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x2337ac: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2337acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2337b0:
    // 0x2337b0: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x2337b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2337b4: 0xc07a3a0  jal         func_1E8E80
    ctx->pc = 0x2337B4u;
    SET_GPR_U32(ctx, 31, 0x2337BCu);
    ctx->pc = 0x2337B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2337B4u;
    // 0x2337b8: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8E80u, 0x2337B4u, 0x2337BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2337BCu;
label_2337bc:
    // 0x2337bc: 0x8f849d6c  lw          $a0, -0x6294($gp)
    ctx->pc = 0x2337bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942060)));
    // 0x2337c0: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2337C0u;
    SET_GPR_U32(ctx, 31, 0x2337C8u);
    ctx->pc = 0x2337C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2337C0u;
    // 0x2337c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2337C0u, 0x2337C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2337C8u;
label_2337c8:
    // 0x2337c8: 0x8f849d6c  lw          $a0, -0x6294($gp)
    ctx->pc = 0x2337c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942060)));
    // 0x2337cc: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2337ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2337d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2337d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2337d4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2337d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x2337d8: 0xe6550000  swc1        $f21, 0x0($s2)
    ctx->pc = 0x2337d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2337dc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2337dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2337e0: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2337E0u;
    SET_GPR_U32(ctx, 31, 0x2337E8u);
    ctx->pc = 0x2337E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2337E0u;
    // 0x2337e4: 0xe7b60060  swc1        $f22, 0x60($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2337E0u, 0x2337E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2337E8u;
label_2337e8:
    // 0x2337e8: 0x8f849d6c  lw          $a0, -0x6294($gp)
    ctx->pc = 0x2337e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942060)));
    // 0x2337ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2337ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2337f0: 0xc07a2f8  jal         func_1E8BE0
    ctx->pc = 0x2337F0u;
    SET_GPR_U32(ctx, 31, 0x2337F8u);
    ctx->pc = 0x2337F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2337F0u;
    // 0x2337f4: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BE0u, 0x2337F0u, 0x2337F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2337F8u;
label_2337f8:
    // 0x2337f8: 0x8f849d6c  lw          $a0, -0x6294($gp)
    ctx->pc = 0x2337f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942060)));
    // 0x2337fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2337fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233800: 0xc07a2f8  jal         func_1E8BE0
    ctx->pc = 0x233800u;
    SET_GPR_U32(ctx, 31, 0x233808u);
    ctx->pc = 0x233804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233800u;
    // 0x233804: 0x27a60058  addiu       $a2, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BE0u, 0x233800u, 0x233808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233808u;
label_233808:
    // 0x233808: 0xc7808108  lwc1        $f0, -0x7EF8($gp)
    ctx->pc = 0x233808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934792)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x23380c: 0x8f849d6c  lw          $a0, -0x6294($gp)
    ctx->pc = 0x23380cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942060)));
    // 0x233810: 0x27a5007c  addiu       $a1, $sp, 0x7C
    ctx->pc = 0x233810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x233814: 0xc07a368  jal         func_1E8DA0
    ctx->pc = 0x233814u;
    SET_GPR_U32(ctx, 31, 0x23381Cu);
    ctx->pc = 0x233818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233814u;
    // 0x233818: 0xe7a0007c  swc1        $f0, 0x7C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8DA0u, 0x233814u, 0x23381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23381Cu;
label_23381c:
    // 0x23381c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x23381cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x233820: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x233820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x233824: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x233824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233828: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x233828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x23382c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23382cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233830: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x233830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x233834: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x233834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233838: 0x3e00008  jr          $ra
    ctx->pc = 0x233838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233838u;
        // 0x23383c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233840u;
}
