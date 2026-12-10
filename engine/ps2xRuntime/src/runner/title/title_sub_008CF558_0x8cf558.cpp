#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CF558
// Address: 0x8cf558 - 0x8cf640
void title_sub_008CF558_0x8cf558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CF558_0x8cf558");
#endif

    switch (ctx->pc) {
        case 0x8cf570u: goto label_8cf570;
        case 0x8cf580u: goto label_8cf580;
        case 0x8cf5a4u: goto label_8cf5a4;
        case 0x8cf5b0u: goto label_8cf5b0;
        case 0x8cf5c0u: goto label_8cf5c0;
        case 0x8cf5e8u: goto label_8cf5e8;
        case 0x8cf5f4u: goto label_8cf5f4;
        case 0x8cf608u: goto label_8cf608;
        case 0x8cf614u: goto label_8cf614;
        case 0x8cf634u: goto label_8cf634;
        default: break;
    }

    ctx->pc = 0x8cf558u;

    // 0x8cf558: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8cf558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8cf55c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8cf55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cf560: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cf560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cf564: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cf564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cf568: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF568u;
    SET_GPR_U32(ctx, 31, 0x8CF570u);
    ctx->pc = 0x8CF56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF568u;
    // 0x8cf56c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF568u, 0x8CF570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF570u;
label_8cf570:
    // 0x8cf570: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x8CF570u;
    {
        const bool branch_taken_0x8cf570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF570u;
        // 0x8cf574: 0xae020850  sw          $v0, 0x850($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf570) {
            ctx->pc = 0x8CF5A4u;
            goto label_8cf5a4;
        }
    }
    ctx->pc = 0x8CF578u;
    // 0x8cf578: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CF578u;
    SET_GPR_U32(ctx, 31, 0x8CF580u);
    ctx->pc = 0x8CF57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF578u;
    // 0x8cf57c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CF578u, 0x8CF580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF580u;
label_8cf580:
    // 0x8cf580: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cf580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf584: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x8cf584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x8cf588: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8cf588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8cf58c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8cf58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cf590: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8cf590u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    // 0x8cf594: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf598: 0xae03082c  sw          $v1, 0x82C($s0)
    ctx->pc = 0x8cf598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
    // 0x8cf59c: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CF59Cu;
    SET_GPR_U32(ctx, 31, 0x8CF5A4u);
    ctx->pc = 0x8CF5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF59Cu;
    // 0x8cf5a0: 0xae050828  sw          $a1, 0x828($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CF59Cu, 0x8CF5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF5A4u;
label_8cf5a4:
    // 0x8cf5a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf5a8: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF5A8u;
    SET_GPR_U32(ctx, 31, 0x8CF5B0u);
    ctx->pc = 0x8CF5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF5A8u;
    // 0x8cf5ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF5A8u, 0x8CF5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF5B0u;
label_8cf5b0:
    // 0x8cf5b0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8CF5B0u;
    {
        const bool branch_taken_0x8cf5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF5B0u;
        // 0x8cf5b4: 0xae020854  sw          $v0, 0x854($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf5b0) {
            ctx->pc = 0x8CF5E8u;
            goto label_8cf5e8;
        }
    }
    ctx->pc = 0x8CF5B8u;
    // 0x8cf5b8: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CF5B8u;
    SET_GPR_U32(ctx, 31, 0x8CF5C0u);
    ctx->pc = 0x8CF5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF5B8u;
    // 0x8cf5bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CF5B8u, 0x8CF5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF5C0u;
label_8cf5c0:
    // 0x8cf5c0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cf5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf5c4: 0x3c035800  lui         $v1, 0x5800
    ctx->pc = 0x8cf5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22528 << 16));
    // 0x8cf5c8: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8cf5c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8cf5cc: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x8cf5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x8cf5d0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8cf5d0u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    // 0x8cf5d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8cf5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cf5d8: 0xae04082c  sw          $a0, 0x82C($s0)
    ctx->pc = 0x8cf5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 4));
    // 0x8cf5dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf5e0: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CF5E0u;
    SET_GPR_U32(ctx, 31, 0x8CF5E8u);
    ctx->pc = 0x8CF5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF5E0u;
    // 0x8cf5e4: 0xae050828  sw          $a1, 0x828($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CF5E0u, 0x8CF5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF5E8u;
label_8cf5e8:
    // 0x8cf5e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf5ec: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF5ECu;
    SET_GPR_U32(ctx, 31, 0x8CF5F4u);
    ctx->pc = 0x8CF5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF5ECu;
    // 0x8cf5f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF5ECu, 0x8CF5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF5F4u;
label_8cf5f4:
    // 0x8cf5f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CF5F4u;
    {
        const bool branch_taken_0x8cf5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF5F4u;
        // 0x8cf5f8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf5f4) {
            ctx->pc = 0x8CF608u;
            goto label_8cf608;
        }
    }
    ctx->pc = 0x8CF5FCu;
    // 0x8cf5fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf600: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8CF600u;
    SET_GPR_U32(ctx, 31, 0x8CF608u);
    ctx->pc = 0x8CF604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF600u;
    // 0x8cf604: 0x24a56418  addiu       $a1, $a1, 0x6418 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8CF600u, 0x8CF608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF608u;
label_8cf608:
    // 0x8cf608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf60c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF60Cu;
    SET_GPR_U32(ctx, 31, 0x8CF614u);
    ctx->pc = 0x8CF610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF60Cu;
    // 0x8cf610: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF60Cu, 0x8CF614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF614u;
label_8cf614:
    // 0x8cf614: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CF614u;
    {
        const bool branch_taken_0x8cf614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF614u;
        // 0x8cf618: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf614) {
            ctx->pc = 0x8CF634u;
            goto label_8cf634;
        }
    }
    ctx->pc = 0x8CF61Cu;
    // 0x8cf61c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf620: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cf620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cf624: 0x24a56440  addiu       $a1, $a1, 0x6440
    ctx->pc = 0x8cf624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25664));
    // 0x8cf628: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cf628u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cf62c: 0x8235540  j           func_8D5500
    ctx->pc = 0x8CF62Cu;
    ctx->pc = 0x8CF630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF62Cu;
    // 0x8cf630: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    title_sub_008D5500_0x8d5500(rdram, ctx, runtime); return;
    ctx->pc = 0x8CF634u;
label_8cf634:
    // 0x8cf634: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cf634u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cf638: 0x3e00008  jr          $ra
    ctx->pc = 0x8CF638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CF63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF638u;
        // 0x8cf63c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CF638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CF640u;
}
