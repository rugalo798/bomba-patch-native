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

// Function: sub_0014B610
// Address: 0x14b610 - 0x14b7c0
void sub_0014B610_0x14b610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B610_0x14b610");
#endif

    switch (ctx->pc) {
        case 0x14b63cu: goto label_14b63c;
        case 0x14b668u: goto label_14b668;
        case 0x14b684u: goto label_14b684;
        case 0x14b6a0u: goto label_14b6a0;
        case 0x14b6acu: goto label_14b6ac;
        case 0x14b6e0u: goto label_14b6e0;
        case 0x14b6f0u: goto label_14b6f0;
        case 0x14b6f8u: goto label_14b6f8;
        case 0x14b700u: goto label_14b700;
        case 0x14b718u: goto label_14b718;
        case 0x14b734u: goto label_14b734;
        case 0x14b750u: goto label_14b750;
        case 0x14b75cu: goto label_14b75c;
        case 0x14b790u: goto label_14b790;
        case 0x14b798u: goto label_14b798;
        default: break;
    }

    ctx->pc = 0x14b610u;

    // 0x14b610: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14b610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14b614: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14b614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14b618: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14b618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14b61c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14b61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14b620: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14b620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14b624: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x14b624u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b628: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14b628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14b62c: 0x12400032  beqz        $s2, . + 4 + (0x32 << 2)
    ctx->pc = 0x14B62Cu;
    {
        const bool branch_taken_0x14b62c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B62Cu;
        // 0x14b630: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b62c) {
            ctx->pc = 0x14B6F8u;
            goto label_14b6f8;
        }
    }
    ctx->pc = 0x14B634u;
    // 0x14b634: 0x52200032  beql        $s1, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x14B634u;
    {
        const bool branch_taken_0x14b634 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b634) {
            ctx->pc = 0x14B638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B634u;
            // 0x14b638: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14B700u;
            goto label_14b700;
        }
    }
    ctx->pc = 0x14B63Cu;
label_14b63c:
    // 0x14b63c: 0x1240002c  beqz        $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x14B63Cu;
    {
        const bool branch_taken_0x14b63c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b63c) {
            ctx->pc = 0x14B6F0u;
            goto label_14b6f0;
        }
    }
    ctx->pc = 0x14B644u;
    // 0x14b644: 0x1220002a  beqz        $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x14B644u;
    {
        const bool branch_taken_0x14b644 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b644) {
            ctx->pc = 0x14B6F0u;
            goto label_14b6f0;
        }
    }
    ctx->pc = 0x14B64Cu;
    // 0x14b64c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14b64cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b650: 0x2a010005  slti        $at, $s0, 0x5
    ctx->pc = 0x14b650u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14b654: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x14B654u;
    {
        const bool branch_taken_0x14b654 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b654) {
            ctx->pc = 0x14B690u;
            goto label_14b690;
        }
    }
    ctx->pc = 0x14B65Cu;
    // 0x14b65c: 0x92440019  lbu         $a0, 0x19($s2)
    ctx->pc = 0x14b65cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
    // 0x14b660: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14b660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14b664: 0x246391c0  addiu       $v1, $v1, -0x6E40
    ctx->pc = 0x14b664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939072));
label_14b668:
    // 0x14b668: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x14b668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x14b66c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14b66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14b670: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14b670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14b674: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B674u;
    {
        const bool branch_taken_0x14b674 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x14b674) {
            ctx->pc = 0x14B678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B674u;
            // 0x14b678: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14B684u;
            goto label_14b684;
        }
    }
    ctx->pc = 0x14B67Cu;
    // 0x14b67c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14B67Cu;
    {
        const bool branch_taken_0x14b67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B67Cu;
        // 0x14b680: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b67c) {
            ctx->pc = 0x14B698u;
            goto label_14b698;
        }
    }
    ctx->pc = 0x14B684u;
label_14b684:
    // 0x14b684: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x14b684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14b688: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14B688u;
    {
        const bool branch_taken_0x14b688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14b688) {
            ctx->pc = 0x14B668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b668;
        }
    }
    ctx->pc = 0x14B690u;
label_14b690:
    // 0x14b690: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14b690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b694: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14b694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_14b698:
    // 0x14b698: 0xc05024c  jal         func_140930
    ctx->pc = 0x14B698u;
    SET_GPR_U32(ctx, 31, 0x14B6A0u);
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14B698u, 0x14B6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B6A0u;
label_14b6a0:
    // 0x14b6a0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x14b6a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b6a4: 0xc050248  jal         func_140920
    ctx->pc = 0x14B6A4u;
    SET_GPR_U32(ctx, 31, 0x14B6ACu);
    ctx->pc = 0x14B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B6A4u;
    // 0x14b6a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14B6A4u, 0x14B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B6ACu;
label_14b6ac:
    // 0x14b6ac: 0x2622018  mult        $a0, $s3, $v0
    ctx->pc = 0x14b6acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14b6b0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x14b6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x14b6b4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14b6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14b6b8: 0x24429030  addiu       $v0, $v0, -0x6FD0
    ctx->pc = 0x14b6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938672));
    // 0x14b6bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14b6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14b6c0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14b6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14b6c4: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x14b6c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x14b6c8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B6C8u;
    {
        const bool branch_taken_0x14b6c8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B6C8u;
        // 0x14b6cc: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b6c8) {
            ctx->pc = 0x14B6D8u;
            goto label_14b6d8;
        }
    }
    ctx->pc = 0x14B6D0u;
    // 0x14b6d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14b6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14b6d4: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14b6d4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14b6d8:
    // 0x14b6d8: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14B6D8u;
    SET_GPR_U32(ctx, 31, 0x14B6E0u);
    ctx->pc = 0x14B6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B6D8u;
    // 0x14b6dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14B6D8u, 0x14B6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B6E0u;
label_14b6e0:
    // 0x14b6e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x14b6e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b6e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14b6e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b6e8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x14B6E8u;
    SET_GPR_U32(ctx, 31, 0x14B6F0u);
    ctx->pc = 0x14B6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B6E8u;
    // 0x14b6ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x14B6E8u, 0x14B6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B6F0u;
label_14b6f0:
    // 0x14b6f0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x14B6F0u;
    {
        const bool branch_taken_0x14b6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B6F0u;
        // 0x14b6f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b6f0) {
            ctx->pc = 0x14B798u;
            goto label_14b798;
        }
    }
    ctx->pc = 0x14B6F8u;
label_14b6f8:
    // 0x14b6f8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x14B6F8u;
    {
        const bool branch_taken_0x14b6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B6F8u;
        // 0x14b6fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b6f8) {
            ctx->pc = 0x14B798u;
            goto label_14b798;
        }
    }
    ctx->pc = 0x14B700u;
label_14b700:
    // 0x14b700: 0x2a010005  slti        $at, $s0, 0x5
    ctx->pc = 0x14b700u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14b704: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x14B704u;
    {
        const bool branch_taken_0x14b704 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b704) {
            ctx->pc = 0x14B740u;
            goto label_14b740;
        }
    }
    ctx->pc = 0x14B70Cu;
    // 0x14b70c: 0x92440019  lbu         $a0, 0x19($s2)
    ctx->pc = 0x14b70cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
    // 0x14b710: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14b710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14b714: 0x246391c0  addiu       $v1, $v1, -0x6E40
    ctx->pc = 0x14b714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939072));
label_14b718:
    // 0x14b718: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x14b718u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x14b71c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14b71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14b720: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14b720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14b724: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B724u;
    {
        const bool branch_taken_0x14b724 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x14b724) {
            ctx->pc = 0x14B728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B724u;
            // 0x14b728: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14B734u;
            goto label_14b734;
        }
    }
    ctx->pc = 0x14B72Cu;
    // 0x14b72c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14B72Cu;
    {
        const bool branch_taken_0x14b72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B72Cu;
        // 0x14b730: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b72c) {
            ctx->pc = 0x14B748u;
            goto label_14b748;
        }
    }
    ctx->pc = 0x14B734u;
label_14b734:
    // 0x14b734: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x14b734u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14b738: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14B738u;
    {
        const bool branch_taken_0x14b738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14b738) {
            ctx->pc = 0x14B718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b718;
        }
    }
    ctx->pc = 0x14B740u;
label_14b740:
    // 0x14b740: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14b740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b744: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14b744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_14b748:
    // 0x14b748: 0xc05024c  jal         func_140930
    ctx->pc = 0x14B748u;
    SET_GPR_U32(ctx, 31, 0x14B750u);
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14B748u, 0x14B750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B750u;
label_14b750:
    // 0x14b750: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14b750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b754: 0xc050248  jal         func_140920
    ctx->pc = 0x14B754u;
    SET_GPR_U32(ctx, 31, 0x14B75Cu);
    ctx->pc = 0x14B758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B754u;
    // 0x14b758: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14B754u, 0x14B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B75Cu;
label_14b75c:
    // 0x14b75c: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x14b75cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14b760: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x14b760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x14b764: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14b764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14b768: 0x24429030  addiu       $v0, $v0, -0x6FD0
    ctx->pc = 0x14b768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938672));
    // 0x14b76c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14b76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14b770: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14b770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14b774: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x14b774u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x14b778: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B778u;
    {
        const bool branch_taken_0x14b778 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14B77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B778u;
        // 0x14b77c: 0x22043  sra         $a0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b778) {
            ctx->pc = 0x14B788u;
            goto label_14b788;
        }
    }
    ctx->pc = 0x14B780u;
    // 0x14b780: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14b780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14b784: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x14b784u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_14b788:
    // 0x14b788: 0xc053d14  jal         func_14F450
    ctx->pc = 0x14B788u;
    SET_GPR_U32(ctx, 31, 0x14B790u);
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x14B788u, 0x14B790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B790u;
label_14b790:
    // 0x14b790: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x14B790u;
    {
        const bool branch_taken_0x14b790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B790u;
        // 0x14b794: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b790) {
            ctx->pc = 0x14B63Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b63c;
        }
    }
    ctx->pc = 0x14B798u;
label_14b798:
    // 0x14b798: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14b798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14b79c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14b79cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14b7a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14b7a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14b7a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14b7a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b7a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14b7a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x14B7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B7ACu;
        // 0x14b7b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B7B4u;
    // 0x14b7b4: 0x0  nop
    ctx->pc = 0x14b7b4u;
    // NOP
    // 0x14b7b8: 0x0  nop
    ctx->pc = 0x14b7b8u;
    // NOP
    // 0x14b7bc: 0x0  nop
    ctx->pc = 0x14b7bcu;
    // NOP
    ctx->pc = 0x14b7c0u;
}
