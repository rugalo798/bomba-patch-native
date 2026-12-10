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

// Function: sub_00270090
// Address: 0x270090 - 0x2704e0
void sub_00270090_0x270090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00270090_0x270090");
#endif

    switch (ctx->pc) {
        case 0x2700c4u: goto label_2700c4;
        case 0x2700d8u: goto label_2700d8;
        case 0x2700ecu: goto label_2700ec;
        case 0x270100u: goto label_270100;
        case 0x27013cu: goto label_27013c;
        case 0x270144u: goto label_270144;
        case 0x270150u: goto label_270150;
        case 0x270170u: goto label_270170;
        case 0x270178u: goto label_270178;
        case 0x2701c0u: goto label_2701c0;
        case 0x2701d0u: goto label_2701d0;
        case 0x2701d8u: goto label_2701d8;
        case 0x2701e0u: goto label_2701e0;
        case 0x2701e8u: goto label_2701e8;
        case 0x2701f0u: goto label_2701f0;
        case 0x270200u: goto label_270200;
        case 0x270214u: goto label_270214;
        case 0x27021cu: goto label_27021c;
        case 0x270240u: goto label_270240;
        case 0x270248u: goto label_270248;
        case 0x270250u: goto label_270250;
        case 0x270258u: goto label_270258;
        case 0x2702a4u: goto label_2702a4;
        case 0x2702ccu: goto label_2702cc;
        case 0x2702f8u: goto label_2702f8;
        case 0x270360u: goto label_270360;
        case 0x270394u: goto label_270394;
        case 0x2703a0u: goto label_2703a0;
        case 0x2703acu: goto label_2703ac;
        case 0x2703c4u: goto label_2703c4;
        case 0x2703ccu: goto label_2703cc;
        case 0x2703fcu: goto label_2703fc;
        case 0x270404u: goto label_270404;
        case 0x270414u: goto label_270414;
        case 0x27041cu: goto label_27041c;
        case 0x270424u: goto label_270424;
        case 0x27042cu: goto label_27042c;
        case 0x270434u: goto label_270434;
        case 0x27046cu: goto label_27046c;
        case 0x270480u: goto label_270480;
        case 0x270498u: goto label_270498;
        case 0x2704a0u: goto label_2704a0;
        case 0x2704a8u: goto label_2704a8;
        case 0x2704b0u: goto label_2704b0;
        case 0x2704b8u: goto label_2704b8;
        case 0x2704c0u: goto label_2704c0;
        default: break;
    }

    ctx->pc = 0x270090u;

    // 0x270090: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x270090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x270094: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x270094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x270098: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x270098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x27009c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27009cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2700a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2700a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2700a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2700a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2700a8: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x2700a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2700ac: 0x80620004  lb          $v0, 0x4($v1)
    ctx->pc = 0x2700acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2700b0: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x2700b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2700b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2700B4u;
    {
        const bool branch_taken_0x2700b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2700B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2700B4u;
        // 0x2700b8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2700b4) {
            ctx->pc = 0x2700C4u;
            goto label_2700c4;
        }
    }
    ctx->pc = 0x2700BCu;
    // 0x2700bc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2700BCu;
    {
        const bool branch_taken_0x2700bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2700C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2700BCu;
        // 0x2700c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2700bc) {
            ctx->pc = 0x270100u;
            goto label_270100;
        }
    }
    ctx->pc = 0x2700C4u;
label_2700c4:
    // 0x2700c4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2700c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2700c8: 0x680c0  sll         $s0, $a2, 3
    ctx->pc = 0x2700c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2700cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2700ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2700d0: 0xc04f1f8  jal         func_13C7E0
    ctx->pc = 0x2700D0u;
    SET_GPR_U32(ctx, 31, 0x2700D8u);
    ctx->pc = 0x2700D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2700D0u;
    // 0x2700d4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C7E0u, 0x2700D0u, 0x2700D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2700D8u;
label_2700d8:
    // 0x2700d8: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x2700d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2700dc: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2700DCu;
    {
        const bool branch_taken_0x2700dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2700dc) {
            ctx->pc = 0x2700E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2700DCu;
            // 0x2700e0: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2700ECu;
            goto label_2700ec;
        }
    }
    ctx->pc = 0x2700E4u;
    // 0x2700e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2700E4u;
    {
        const bool branch_taken_0x2700e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2700E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2700E4u;
        // 0x2700e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2700e4) {
            ctx->pc = 0x270100u;
            goto label_270100;
        }
    }
    ctx->pc = 0x2700ECu;
label_2700ec:
    // 0x2700ec: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2700ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2700f0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2700f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2700f4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x2700f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2700f8: 0xc04f52c  jal         func_13D4B0
    ctx->pc = 0x2700F8u;
    SET_GPR_U32(ctx, 31, 0x270100u);
    ctx->pc = 0x2700FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2700F8u;
    // 0x2700fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D4B0u, 0x2700F8u, 0x270100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270100u;
label_270100:
    // 0x270100: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x270100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x270104: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x270104u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x270108: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x270108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27010c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27010cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x270110: 0x3e00008  jr          $ra
    ctx->pc = 0x270110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270110u;
        // 0x270114: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270118u;
    // 0x270118: 0x0  nop
    ctx->pc = 0x270118u;
    // NOP
    // 0x27011c: 0x0  nop
    ctx->pc = 0x27011cu;
    // NOP
    // 0x270120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x270120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x270124: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x270124u;
    {
        const bool branch_taken_0x270124 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x270128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270124u;
        // 0x270128: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270124) {
            ctx->pc = 0x270144u;
            goto label_270144;
        }
    }
    ctx->pc = 0x27012Cu;
    // 0x27012c: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x27012cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x270130: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x270130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x270134: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x270134u;
    SET_GPR_U32(ctx, 31, 0x27013Cu);
    ctx->pc = 0x270138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270134u;
    // 0x270138: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x270134u, 0x27013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27013Cu;
label_27013c:
    // 0x27013c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27013Cu;
    {
        const bool branch_taken_0x27013c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27013Cu;
        // 0x270140: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27013c) {
            ctx->pc = 0x270154u;
            goto label_270154;
        }
    }
    ctx->pc = 0x270144u;
label_270144:
    // 0x270144: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x270144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x270148: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x270148u;
    SET_GPR_U32(ctx, 31, 0x270150u);
    ctx->pc = 0x27014Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270148u;
    // 0x27014c: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x270148u, 0x270150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270150u;
label_270150:
    // 0x270150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x270150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_270154:
    // 0x270154: 0x3e00008  jr          $ra
    ctx->pc = 0x270154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270154u;
        // 0x270158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27015Cu;
    // 0x27015c: 0x0  nop
    ctx->pc = 0x27015cu;
    // NOP
    // 0x270160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x270160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x270164: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x270164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x270168: 0xc06ae50  jal         func_1AB940
    ctx->pc = 0x270168u;
    SET_GPR_U32(ctx, 31, 0x270170u);
    ctx->pc = 0x1AB940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB940u, 0x270168u, 0x270170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270170u;
label_270170:
    // 0x270170: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x270170u;
    SET_GPR_U32(ctx, 31, 0x270178u);
    ctx->pc = 0x270174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270170u;
    // 0x270174: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x270170u, 0x270178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270178u;
label_270178:
    // 0x270178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x270178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27017c: 0x3e00008  jr          $ra
    ctx->pc = 0x27017Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27017Cu;
        // 0x270180: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27017Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270184u;
    // 0x270184: 0x0  nop
    ctx->pc = 0x270184u;
    // NOP
    // 0x270188: 0x0  nop
    ctx->pc = 0x270188u;
    // NOP
    // 0x27018c: 0x0  nop
    ctx->pc = 0x27018cu;
    // NOP
    // 0x270190: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x270190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x270194: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x270194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x270198: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x270198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27019c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27019cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2701a0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x2701a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2701a4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2701A4u;
    {
        const bool branch_taken_0x2701a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2701A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2701A4u;
        // 0x2701a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2701a4) {
            ctx->pc = 0x2701E8u;
            goto label_2701e8;
        }
    }
    ctx->pc = 0x2701ACu;
    // 0x2701ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2701acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2701b0: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2701B0u;
    {
        const bool branch_taken_0x2701b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2701b0) {
            ctx->pc = 0x2701B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2701B0u;
            // 0x2701b4: 0x8f849fa8  lw          $a0, -0x6058($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2701C0u;
            goto label_2701c0;
        }
    }
    ctx->pc = 0x2701B8u;
    // 0x2701b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2701B8u;
    {
        const bool branch_taken_0x2701b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2701BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2701B8u;
        // 0x2701bc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2701b8) {
            ctx->pc = 0x2701E0u;
            goto label_2701e0;
        }
    }
    ctx->pc = 0x2701C0u;
label_2701c0:
    // 0x2701c0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2701C0u;
    {
        const bool branch_taken_0x2701c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2701c0) {
            ctx->pc = 0x2701E8u;
            goto label_2701e8;
        }
    }
    ctx->pc = 0x2701C8u;
    // 0x2701c8: 0xc053254  jal         func_14C950
    ctx->pc = 0x2701C8u;
    SET_GPR_U32(ctx, 31, 0x2701D0u);
    ctx->pc = 0x14C950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C950u, 0x2701C8u, 0x2701D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2701D0u;
label_2701d0:
    // 0x2701d0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2701D0u;
    SET_GPR_U32(ctx, 31, 0x2701D8u);
    ctx->pc = 0x2701D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2701D0u;
    // 0x2701d4: 0x8f849fa8  lw          $a0, -0x6058($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2701D0u, 0x2701D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2701D8u;
label_2701d8:
    // 0x2701d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2701D8u;
    {
        const bool branch_taken_0x2701d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2701DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2701D8u;
        // 0x2701dc: 0xaf809fa8  sw          $zero, -0x6058($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942632), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2701d8) {
            ctx->pc = 0x2701E8u;
            goto label_2701e8;
        }
    }
    ctx->pc = 0x2701E0u;
label_2701e0:
    // 0x2701e0: 0xc069e20  jal         func_1A7880
    ctx->pc = 0x2701E0u;
    SET_GPR_U32(ctx, 31, 0x2701E8u);
    ctx->pc = 0x2701E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2701E0u;
    // 0x2701e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7880u, 0x2701E0u, 0x2701E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2701E8u;
label_2701e8:
    // 0x2701e8: 0xc068368  jal         func_1A0DA0
    ctx->pc = 0x2701E8u;
    SET_GPR_U32(ctx, 31, 0x2701F0u);
    ctx->pc = 0x2701ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2701E8u;
    // 0x2701ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0DA0u, 0x2701E8u, 0x2701F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2701F0u;
label_2701f0:
    // 0x2701f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2701f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2701f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2701f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2701f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2701F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2701FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2701F8u;
        // 0x2701fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2701F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270200u;
label_270200:
    // 0x270200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x270200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x270204: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x270204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x270208: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x270208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x27020c: 0xc069a74  jal         func_1A69D0
    ctx->pc = 0x27020Cu;
    SET_GPR_U32(ctx, 31, 0x270214u);
    ctx->pc = 0x270210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27020Cu;
    // 0x270210: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A69D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A69D0u, 0x27020Cu, 0x270214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270214u;
label_270214:
    // 0x270214: 0xc069e34  jal         func_1A78D0
    ctx->pc = 0x270214u;
    SET_GPR_U32(ctx, 31, 0x27021Cu);
    ctx->pc = 0x270218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270214u;
    // 0x270218: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A78D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A78D0u, 0x270214u, 0x27021Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27021Cu;
label_27021c:
    // 0x27021c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x27021cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x270220: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x270220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x270224: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x270224u;
    {
        const bool branch_taken_0x270224 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x270224) {
            ctx->pc = 0x270258u;
            goto label_270258;
        }
    }
    ctx->pc = 0x27022Cu;
    // 0x27022c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x27022cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x270230: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x270230u;
    {
        const bool branch_taken_0x270230 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x270230) {
            ctx->pc = 0x270234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x270230u;
            // 0x270234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x270240u;
            goto label_270240;
        }
    }
    ctx->pc = 0x270238u;
    // 0x270238: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x270238u;
    {
        const bool branch_taken_0x270238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270238u;
        // 0x27023c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270238) {
            ctx->pc = 0x270250u;
            goto label_270250;
        }
    }
    ctx->pc = 0x270240u;
label_270240:
    // 0x270240: 0xc0698b0  jal         func_1A62C0
    ctx->pc = 0x270240u;
    SET_GPR_U32(ctx, 31, 0x270248u);
    ctx->pc = 0x270244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270240u;
    // 0x270244: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62C0u, 0x270240u, 0x270248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270248u;
label_270248:
    // 0x270248: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x270248u;
    {
        const bool branch_taken_0x270248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270248u;
        // 0x27024c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270248) {
            ctx->pc = 0x27025Cu;
            goto label_27025c;
        }
    }
    ctx->pc = 0x270250u;
label_270250:
    // 0x270250: 0xc0698b0  jal         func_1A62C0
    ctx->pc = 0x270250u;
    SET_GPR_U32(ctx, 31, 0x270258u);
    ctx->pc = 0x270254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270250u;
    // 0x270254: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62C0u, 0x270250u, 0x270258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270258u;
label_270258:
    // 0x270258: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x270258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_27025c:
    // 0x27025c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27025cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x270260: 0x3e00008  jr          $ra
    ctx->pc = 0x270260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270260u;
        // 0x270264: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270268u;
    // 0x270268: 0x0  nop
    ctx->pc = 0x270268u;
    // NOP
    // 0x27026c: 0x0  nop
    ctx->pc = 0x27026cu;
    // NOP
    // 0x270270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x270270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x270274: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x270274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x270278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x270278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27027c: 0x83868170  lb          $a2, -0x7E90($gp)
    ctx->pc = 0x27027cu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934896)));
    // 0x270280: 0x83838174  lb          $v1, -0x7E8C($gp)
    ctx->pc = 0x270280u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934900)));
    // 0x270284: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x270284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x270288: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x270288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x27028c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x27028cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x270290: 0xafa6001c  sw          $a2, 0x1C($sp)
    ctx->pc = 0x270290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 6));
    // 0x270294: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x270294u;
    {
        const bool branch_taken_0x270294 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x270298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270294u;
        // 0x270298: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270294) {
            ctx->pc = 0x2702A4u;
            goto label_2702a4;
        }
    }
    ctx->pc = 0x27029Cu;
    // 0x27029c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x27029Cu;
    {
        const bool branch_taken_0x27029c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2702A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27029Cu;
        // 0x2702a0: 0x27829fa8  addiu       $v0, $gp, -0x6058 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27029c) {
            ctx->pc = 0x2702CCu;
            goto label_2702cc;
        }
    }
    ctx->pc = 0x2702A4u;
label_2702a4:
    // 0x2702a4: 0x27829fa8  addiu       $v0, $gp, -0x6058
    ctx->pc = 0x2702a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942632));
    // 0x2702a8: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x2702a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x2702ac: 0x90830031  lbu         $v1, 0x31($a0)
    ctx->pc = 0x2702acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 49)));
    // 0x2702b0: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2702B0u;
    {
        const bool branch_taken_0x2702b0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2702B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2702B0u;
        // 0x2702b4: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2702b0) {
            ctx->pc = 0x2702C4u;
            goto label_2702c4;
        }
    }
    ctx->pc = 0x2702B8u;
    // 0x2702b8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2702B8u;
    {
        const bool branch_taken_0x2702b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2702b8) {
            ctx->pc = 0x2702C4u;
            goto label_2702c4;
        }
    }
    ctx->pc = 0x2702C0u;
    // 0x2702c0: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x2702c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_2702c4:
    // 0x2702c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2702C4u;
    {
        const bool branch_taken_0x2702c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2702C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2702C4u;
        // 0x2702c8: 0x24450014  addiu       $a1, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2702c4) {
            ctx->pc = 0x2702D0u;
            goto label_2702d0;
        }
    }
    ctx->pc = 0x2702CCu;
label_2702cc:
    // 0x2702cc: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x2702ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_2702d0:
    // 0x2702d0: 0x8f829fac  lw          $v0, -0x6054($gp)
    ctx->pc = 0x2702d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942636)));
    // 0x2702d4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2702d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2702d8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2702d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x2702dc: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x2702dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x2702e0: 0x24a595b0  addiu       $a1, $a1, -0x6A50
    ctx->pc = 0x2702e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940080));
    // 0x2702e4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2702e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2702e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2702e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2702ec: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2702ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2702f0: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x2702F0u;
    SET_GPR_U32(ctx, 31, 0x2702F8u);
    ctx->pc = 0x2702F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2702F0u;
    // 0x2702f4: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x2702F0u, 0x2702F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2702F8u;
label_2702f8:
    // 0x2702f8: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x2702f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2702fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2702fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x270300: 0x3e00008  jr          $ra
    ctx->pc = 0x270300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270300u;
        // 0x270304: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270308u;
    // 0x270308: 0x0  nop
    ctx->pc = 0x270308u;
    // NOP
    // 0x27030c: 0x0  nop
    ctx->pc = 0x27030cu;
    // NOP
    // 0x270310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x270310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x270314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x270314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x270318: 0x83858170  lb          $a1, -0x7E90($gp)
    ctx->pc = 0x270318u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934896)));
    // 0x27031c: 0x83838174  lb          $v1, -0x7E8C($gp)
    ctx->pc = 0x27031cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934900)));
    // 0x270320: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x270320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x270324: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x270324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x270328: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x270328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x27032c: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x27032cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x270330: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x270330u;
    {
        const bool branch_taken_0x270330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x270334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270330u;
        // 0x270334: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270330) {
            ctx->pc = 0x270360u;
            goto label_270360;
        }
    }
    ctx->pc = 0x270338u;
    // 0x270338: 0x8f829fac  lw          $v0, -0x6054($gp)
    ctx->pc = 0x270338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942636)));
    // 0x27033c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x27033cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x270340: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x270340u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x270344: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x270344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270348: 0x24a59600  addiu       $a1, $a1, -0x6A00
    ctx->pc = 0x270348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940160));
    // 0x27034c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x27034cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270350: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x270350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x270354: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x270354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x270358: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x270358u;
    SET_GPR_U32(ctx, 31, 0x270360u);
    ctx->pc = 0x27035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270358u;
    // 0x27035c: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x270358u, 0x270360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270360u;
label_270360:
    // 0x270360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x270360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x270364: 0x3e00008  jr          $ra
    ctx->pc = 0x270364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270364u;
        // 0x270368: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27036Cu;
    // 0x27036c: 0x0  nop
    ctx->pc = 0x27036cu;
    // NOP
    // 0x270370: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x270370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x270374: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x270374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x270378: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x270378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x27037c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27037cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x270380: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x270380u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270384: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x270384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x270388: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x270388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27038c: 0xc06831c  jal         func_1A0C70
    ctx->pc = 0x27038Cu;
    SET_GPR_U32(ctx, 31, 0x270394u);
    ctx->pc = 0x270390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27038Cu;
    // 0x270390: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C70u, 0x27038Cu, 0x270394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270394u;
label_270394:
    // 0x270394: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x270394u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x270398: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x270398u;
    {
        const bool branch_taken_0x270398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x270398) {
            ctx->pc = 0x27039Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x270398u;
            // 0x27039c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27042Cu;
            goto label_27042c;
        }
    }
    ctx->pc = 0x2703A0u;
label_2703a0:
    // 0x2703a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2703a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2703a4: 0xc069b38  jal         func_1A6CE0
    ctx->pc = 0x2703A4u;
    SET_GPR_U32(ctx, 31, 0x2703ACu);
    ctx->pc = 0x2703A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2703A4u;
    // 0x2703a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6CE0u, 0x2703A4u, 0x2703ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2703ACu;
label_2703ac:
    // 0x2703ac: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x2703acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x2703b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2703b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2703b4: 0xa24201f9  sb          $v0, 0x1F9($s2)
    ctx->pc = 0x2703b4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 505), (uint8_t)GPR_U32(ctx, 2));
    // 0x2703b8: 0x9202000f  lbu         $v0, 0xF($s0)
    ctx->pc = 0x2703b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x2703bc: 0xc069b78  jal         func_1A6DE0
    ctx->pc = 0x2703BCu;
    SET_GPR_U32(ctx, 31, 0x2703C4u);
    ctx->pc = 0x2703C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2703BCu;
    // 0x2703c0: 0xa24201fa  sb          $v0, 0x1FA($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 506), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6DE0u, 0x2703BCu, 0x2703C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2703C4u;
label_2703c4:
    // 0x2703c4: 0xc0a2748  jal         func_289D20
    ctx->pc = 0x2703C4u;
    SET_GPR_U32(ctx, 31, 0x2703CCu);
    ctx->pc = 0x289D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D20u, 0x2703C4u, 0x2703CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2703CCu;
label_2703cc:
    // 0x2703cc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2703CCu;
    {
        const bool branch_taken_0x2703cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2703cc) {
            ctx->pc = 0x2703D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2703CCu;
            // 0x2703d0: 0xa24001ff  sb          $zero, 0x1FF($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 511), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2703DCu;
            goto label_2703dc;
        }
    }
    ctx->pc = 0x2703D4u;
    // 0x2703d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2703d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2703d8: 0xa24201ff  sb          $v0, 0x1FF($s2)
    ctx->pc = 0x2703d8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 511), (uint8_t)GPR_U32(ctx, 2));
label_2703dc:
    // 0x2703dc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2703dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2703e0: 0x52220008  beql        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2703E0u;
    {
        const bool branch_taken_0x2703e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2703e0) {
            ctx->pc = 0x2703E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2703E0u;
            // 0x2703e4: 0x9382811e  lbu         $v0, -0x7EE2($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934814)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x270404u;
            goto label_270404;
        }
    }
    ctx->pc = 0x2703E8u;
    // 0x2703e8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2703e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2703ec: 0x52220003  beql        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2703ECu;
    {
        const bool branch_taken_0x2703ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2703ec) {
            ctx->pc = 0x2703F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2703ECu;
            // 0x2703f0: 0x9382811d  lbu         $v0, -0x7EE3($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934813)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2703FCu;
            goto label_2703fc;
        }
    }
    ctx->pc = 0x2703F4u;
    // 0x2703f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2703F4u;
    {
        const bool branch_taken_0x2703f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2703F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2703F4u;
        // 0x2703f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2703f4) {
            ctx->pc = 0x27040Cu;
            goto label_27040c;
        }
    }
    ctx->pc = 0x2703FCu;
label_2703fc:
    // 0x2703fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2703FCu;
    {
        const bool branch_taken_0x2703fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2703FCu;
        // 0x270400: 0xa2420030  sb          $v0, 0x30($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 48), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2703fc) {
            ctx->pc = 0x27041Cu;
            goto label_27041c;
        }
    }
    ctx->pc = 0x270404u;
label_270404:
    // 0x270404: 0xa2420030  sb          $v0, 0x30($s2)
    ctx->pc = 0x270404u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x270408: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x270408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_27040c:
    // 0x27040c: 0xc068974  jal         func_1A25D0
    ctx->pc = 0x27040Cu;
    SET_GPR_U32(ctx, 31, 0x270414u);
    ctx->pc = 0x1A25D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A25D0u, 0x27040Cu, 0x270414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270414u;
label_270414:
    // 0x270414: 0xc06933c  jal         func_1A4CF0
    ctx->pc = 0x270414u;
    SET_GPR_U32(ctx, 31, 0x27041Cu);
    ctx->pc = 0x270418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270414u;
    // 0x270418: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4CF0u, 0x270414u, 0x27041Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27041Cu;
label_27041c:
    // 0x27041c: 0xc06866c  jal         func_1A19B0
    ctx->pc = 0x27041Cu;
    SET_GPR_U32(ctx, 31, 0x270424u);
    ctx->pc = 0x270420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27041Cu;
    // 0x270420: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A19B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A19B0u, 0x27041Cu, 0x270424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270424u;
label_270424:
    // 0x270424: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x270424u;
    {
        const bool branch_taken_0x270424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270424u;
        // 0x270428: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270424) {
            ctx->pc = 0x270434u;
            goto label_270434;
        }
    }
    ctx->pc = 0x27042Cu;
label_27042c:
    // 0x27042c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x27042Cu;
    {
        const bool branch_taken_0x27042c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27042Cu;
        // 0x270430: 0xa2420001  sb          $v0, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27042c) {
            ctx->pc = 0x2703A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2703a0;
        }
    }
    ctx->pc = 0x270434u;
label_270434:
    // 0x270434: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x270434u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x270438: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x270438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27043c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27043cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x270440: 0x3e00008  jr          $ra
    ctx->pc = 0x270440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270440u;
        // 0x270444: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270448u;
    // 0x270448: 0x0  nop
    ctx->pc = 0x270448u;
    // NOP
    // 0x27044c: 0x0  nop
    ctx->pc = 0x27044cu;
    // NOP
    // 0x270450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x270450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x270454: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x270454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x270458: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x270458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27045c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27045cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x270460: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x270460u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x270464: 0x2631dfb0  addiu       $s1, $s1, -0x2050
    ctx->pc = 0x270464u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959024));
    // 0x270468: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x270468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27046c:
    // 0x27046c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x27046cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x270470: 0x94820030  lhu         $v0, 0x30($a0)
    ctx->pc = 0x270470u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x270474: 0x2841059a  slti        $at, $v0, 0x59A
    ctx->pc = 0x270474u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1434) ? 1 : 0);
    // 0x270478: 0x5020000d  beql        $at, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x270478u;
    {
        const bool branch_taken_0x270478 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x270478) {
            ctx->pc = 0x27047Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x270478u;
            // 0x27047c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2704B0u;
            goto label_2704b0;
        }
    }
    ctx->pc = 0x270480u;
label_270480:
    // 0x270480: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x270480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x270484: 0x2a020017  slti        $v0, $s0, 0x17
    ctx->pc = 0x270484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x270488: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x270488u;
    {
        const bool branch_taken_0x270488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270488u;
        // 0x27048c: 0x26310240  addiu       $s1, $s1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270488) {
            ctx->pc = 0x27046Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27046c;
        }
    }
    ctx->pc = 0x270490u;
    // 0x270490: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x270490u;
    SET_GPR_U32(ctx, 31, 0x270498u);
    ctx->pc = 0x270494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270490u;
    // 0x270494: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x270490u, 0x270498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270498u;
label_270498:
    // 0x270498: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x270498u;
    SET_GPR_U32(ctx, 31, 0x2704A0u);
    ctx->pc = 0x27049Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270498u;
    // 0x27049c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x270498u, 0x2704A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2704A0u;
label_2704a0:
    // 0x2704a0: 0xc06ae54  jal         func_1AB950
    ctx->pc = 0x2704A0u;
    SET_GPR_U32(ctx, 31, 0x2704A8u);
    ctx->pc = 0x2704A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2704A0u;
    // 0x2704a4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB950u, 0x2704A0u, 0x2704A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2704A8u;
label_2704a8:
    // 0x2704a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2704A8u;
    {
        const bool branch_taken_0x2704a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2704a8) {
            ctx->pc = 0x2704C0u;
            goto label_2704c0;
        }
    }
    ctx->pc = 0x2704B0u;
label_2704b0:
    // 0x2704b0: 0xc0805d4  jal         func_201750
    ctx->pc = 0x2704B0u;
    SET_GPR_U32(ctx, 31, 0x2704B8u);
    ctx->pc = 0x2704B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2704B0u;
    // 0x2704b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x2704B0u, 0x2704B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2704B8u;
label_2704b8:
    // 0x2704b8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2704B8u;
    {
        const bool branch_taken_0x2704b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2704b8) {
            ctx->pc = 0x270480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_270480;
        }
    }
    ctx->pc = 0x2704C0u;
label_2704c0:
    // 0x2704c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2704c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2704c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2704c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2704c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2704c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2704cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2704CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2704D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2704CCu;
        // 0x2704d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2704CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2704D4u;
    // 0x2704d4: 0x0  nop
    ctx->pc = 0x2704d4u;
    // NOP
    // 0x2704d8: 0x0  nop
    ctx->pc = 0x2704d8u;
    // NOP
    // 0x2704dc: 0x0  nop
    ctx->pc = 0x2704dcu;
    // NOP
    ctx->pc = 0x2704e0u;
}
