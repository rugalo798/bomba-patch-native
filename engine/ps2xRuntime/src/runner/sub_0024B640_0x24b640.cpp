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

// Function: sub_0024B640
// Address: 0x24b640 - 0x24b700
void sub_0024B640_0x24b640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B640_0x24b640");
#endif

    switch (ctx->pc) {
        case 0x24b640u: goto label_24b640;
        case 0x24b644u: goto label_24b644;
        case 0x24b648u: goto label_24b648;
        case 0x24b64cu: goto label_24b64c;
        case 0x24b650u: goto label_24b650;
        case 0x24b654u: goto label_24b654;
        case 0x24b658u: goto label_24b658;
        case 0x24b65cu: goto label_24b65c;
        case 0x24b660u: goto label_24b660;
        case 0x24b664u: goto label_24b664;
        case 0x24b668u: goto label_24b668;
        case 0x24b66cu: goto label_24b66c;
        case 0x24b670u: goto label_24b670;
        case 0x24b674u: goto label_24b674;
        case 0x24b678u: goto label_24b678;
        case 0x24b67cu: goto label_24b67c;
        case 0x24b680u: goto label_24b680;
        case 0x24b684u: goto label_24b684;
        case 0x24b688u: goto label_24b688;
        case 0x24b68cu: goto label_24b68c;
        case 0x24b690u: goto label_24b690;
        case 0x24b694u: goto label_24b694;
        case 0x24b698u: goto label_24b698;
        case 0x24b69cu: goto label_24b69c;
        case 0x24b6a0u: goto label_24b6a0;
        case 0x24b6a4u: goto label_24b6a4;
        case 0x24b6a8u: goto label_24b6a8;
        case 0x24b6acu: goto label_24b6ac;
        case 0x24b6b0u: goto label_24b6b0;
        case 0x24b6b4u: goto label_24b6b4;
        case 0x24b6b8u: goto label_24b6b8;
        case 0x24b6bcu: goto label_24b6bc;
        case 0x24b6c0u: goto label_24b6c0;
        case 0x24b6c4u: goto label_24b6c4;
        case 0x24b6c8u: goto label_24b6c8;
        case 0x24b6ccu: goto label_24b6cc;
        case 0x24b6d0u: goto label_24b6d0;
        case 0x24b6d4u: goto label_24b6d4;
        case 0x24b6d8u: goto label_24b6d8;
        case 0x24b6dcu: goto label_24b6dc;
        case 0x24b6e0u: goto label_24b6e0;
        case 0x24b6e4u: goto label_24b6e4;
        case 0x24b6e8u: goto label_24b6e8;
        case 0x24b6ecu: goto label_24b6ec;
        case 0x24b6f0u: goto label_24b6f0;
        case 0x24b6f4u: goto label_24b6f4;
        case 0x24b6f8u: goto label_24b6f8;
        case 0x24b6fcu: goto label_24b6fc;
        default: break;
    }

    ctx->pc = 0x24b640u;

label_24b640:
    // 0x24b640: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x24b640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_24b644:
    // 0x24b644: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x24b644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_24b648:
    // 0x24b648: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x24b648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_24b64c:
    // 0x24b64c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x24b64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_24b650:
    // 0x24b650: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24b650u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24b654:
    // 0x24b654: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24b654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_24b658:
    // 0x24b658: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x24b658u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24b65c:
    // 0x24b65c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24b65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_24b660:
    // 0x24b660: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x24b660u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_24b664:
    // 0x24b664: 0xc091d60  jal         func_247580
label_24b668:
    if (ctx->pc == 0x24B668u) {
        ctx->pc = 0x24B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B664u;
        // 0x24b668: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B66Cu;
        goto label_24b66c;
    }
    ctx->pc = 0x24B664u;
    SET_GPR_U32(ctx, 31, 0x24B66Cu);
    ctx->pc = 0x24B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B664u;
    // 0x24b668: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247580u, 0x24B664u, 0x24B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B66Cu;
label_24b66c:
    // 0x24b66c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24b66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_24b670:
    // 0x24b670: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24b670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_24b674:
    // 0x24b674: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24b674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_24b678:
    // 0x24b678: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x24b678u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24b67c:
    // 0x24b67c: 0x40f809  jalr        $v0
label_24b680:
    if (ctx->pc == 0x24B680u) {
        ctx->pc = 0x24B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B67Cu;
        // 0x24b680: 0x27889ef4  addiu       $t0, $gp, -0x610C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942452));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B684u;
        goto label_24b684;
    }
    ctx->pc = 0x24B67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24B684u);
        ctx->pc = 0x24B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B67Cu;
        // 0x24b680: 0x27889ef4  addiu       $t0, $gp, -0x610C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942452));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B67Cu, 0x24B684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24B684u;
label_24b684:
    // 0x24b684: 0x8f839ef4  lw          $v1, -0x610C($gp)
    ctx->pc = 0x24b684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942452)));
label_24b688:
    // 0x24b688: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24b688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24b68c:
    // 0x24b68c: 0x10660015  beq         $v1, $a2, . + 4 + (0x15 << 2)
label_24b690:
    if (ctx->pc == 0x24B690u) {
        ctx->pc = 0x24B694u;
        goto label_24b694;
    }
    ctx->pc = 0x24B68Cu;
    {
        const bool branch_taken_0x24b68c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x24b68c) {
            ctx->pc = 0x24B6E4u;
            goto label_24b6e4;
        }
    }
    ctx->pc = 0x24B694u;
label_24b694:
    // 0x24b694: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24b698:
    // 0x24b698: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24b69c:
    // 0x24b69c: 0xac52c084  sw          $s2, -0x3F7C($v0)
    ctx->pc = 0x24b69cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294951044), GPR_U32(ctx, 18));
label_24b6a0:
    // 0x24b6a0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24b6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_24b6a4:
    // 0x24b6a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24b6a8:
    // 0x24b6a8: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x24b6a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
label_24b6ac:
    // 0x24b6ac: 0xac51c088  sw          $s1, -0x3F78($v0)
    ctx->pc = 0x24b6acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294951048), GPR_U32(ctx, 17));
label_24b6b0:
    // 0x24b6b0: 0x2484c090  addiu       $a0, $a0, -0x3F70
    ctx->pc = 0x24b6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951056));
label_24b6b4:
    // 0x24b6b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24b6b8:
    // 0x24b6b8: 0xac73c080  sw          $s3, -0x3F80($v1)
    ctx->pc = 0x24b6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294951040), GPR_U32(ctx, 19));
label_24b6bc:
    // 0x24b6bc: 0xac50c08c  sw          $s0, -0x3F74($v0)
    ctx->pc = 0x24b6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294951052), GPR_U32(ctx, 16));
label_24b6c0:
    // 0x24b6c0: 0x24e7c080  addiu       $a3, $a3, -0x3F80
    ctx->pc = 0x24b6c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294951040));
label_24b6c4:
    // 0x24b6c4: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x24b6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_24b6c8:
    // 0x24b6c8: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x24b6c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_24b6cc:
    // 0x24b6cc: 0x2622825  or          $a1, $s3, $v0
    ctx->pc = 0x24b6ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_24b6d0:
    // 0x24b6d0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24b6d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24b6d4:
    // 0x24b6d4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x24b6d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24b6d8:
    // 0x24b6d8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x24b6d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24b6dc:
    // 0x24b6dc: 0xc0424aa  jal         func_1092A8
label_24b6e0:
    if (ctx->pc == 0x24B6E0u) {
        ctx->pc = 0x24B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B6DCu;
        // 0x24b6e0: 0xffa00000  sd          $zero, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B6E4u;
        goto label_24b6e4;
    }
    ctx->pc = 0x24B6DCu;
    SET_GPR_U32(ctx, 31, 0x24B6E4u);
    ctx->pc = 0x24B6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B6DCu;
    // 0x24b6e0: 0xffa00000  sd          $zero, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x24B6DCu, 0x24B6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B6E4u;
label_24b6e4:
    // 0x24b6e4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x24b6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_24b6e8:
    // 0x24b6e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x24b6e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_24b6ec:
    // 0x24b6ec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x24b6ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_24b6f0:
    // 0x24b6f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24b6f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_24b6f4:
    // 0x24b6f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24b6f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_24b6f8:
    // 0x24b6f8: 0x3e00008  jr          $ra
label_24b6fc:
    if (ctx->pc == 0x24B6FCu) {
        ctx->pc = 0x24B6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B6F8u;
        // 0x24b6fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B700u;
        goto label_fallthrough_0x24b6f8;
    }
    ctx->pc = 0x24B6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B6F8u;
        // 0x24b6fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x24b6f8:
    ctx->pc = 0x24B700u;
}
