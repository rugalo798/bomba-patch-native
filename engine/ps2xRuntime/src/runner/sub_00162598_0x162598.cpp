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

// Function: sub_00162598
// Address: 0x162598 - 0x1626b0
void sub_00162598_0x162598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162598_0x162598");
#endif

    switch (ctx->pc) {
        case 0x1625bcu: goto label_1625bc;
        case 0x1625e0u: goto label_1625e0;
        case 0x1625f4u: goto label_1625f4;
        case 0x1625fcu: goto label_1625fc;
        case 0x162604u: goto label_162604;
        case 0x162618u: goto label_162618;
        case 0x16262cu: goto label_16262c;
        case 0x162648u: goto label_162648;
        case 0x162664u: goto label_162664;
        case 0x162688u: goto label_162688;
        case 0x162698u: goto label_162698;
        case 0x1626a0u: goto label_1626a0;
        default: break;
    }

    ctx->pc = 0x162598u;

    // 0x162598: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x162598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16259c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16259cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1625a0: 0x3c130036  lui         $s3, 0x36
    ctx->pc = 0x1625a0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)54 << 16));
    // 0x1625a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1625a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1625a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1625a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1625ac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1625acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1625b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1625b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1625b4: 0xc05549a  jal         func_155268
    ctx->pc = 0x1625B4u;
    SET_GPR_U32(ctx, 31, 0x1625BCu);
    ctx->pc = 0x1625B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1625B4u;
    // 0x1625b8: 0x267073a0  addiu       $s0, $s3, 0x73A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 29600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x1625B4u, 0x1625BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1625BCu;
label_1625bc:
    // 0x1625bc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1625bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1625c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1625C0u;
    {
        const bool branch_taken_0x1625c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1625C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1625C0u;
        // 0x1625c4: 0xdfb20010  ld          $s2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1625c0) {
            ctx->pc = 0x1625E0u;
            goto label_1625e0;
        }
    }
    ctx->pc = 0x1625C8u;
    // 0x1625c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1625c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1625cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1625ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1625d0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1625d0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1625d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1625d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1625d8: 0x80554a0  j           func_155280
    ctx->pc = 0x1625D8u;
    ctx->pc = 0x1625DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1625D8u;
    // 0x1625dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    sub_00155280_0x155280(rdram, ctx, runtime); return;
    ctx->pc = 0x1625E0u;
label_1625e0:
    // 0x1625e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1625e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1625e4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1625e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1625e8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1625e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1625ec: 0xc0554a0  jal         func_155280
    ctx->pc = 0x1625ECu;
    SET_GPR_U32(ctx, 31, 0x1625F4u);
    ctx->pc = 0x1625F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1625ECu;
    // 0x1625f0: 0x2411000f  addiu       $s1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x1625ECu, 0x1625F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1625F4u;
label_1625f4:
    // 0x1625f4: 0xc05549a  jal         func_155268
    ctx->pc = 0x1625F4u;
    SET_GPR_U32(ctx, 31, 0x1625FCu);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x1625F4u, 0x1625FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1625FCu;
label_1625fc:
    // 0x1625fc: 0xc057700  jal         func_15DC00
    ctx->pc = 0x1625FCu;
    SET_GPR_U32(ctx, 31, 0x162604u);
    ctx->pc = 0x15DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DC00u, 0x1625FCu, 0x162604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162604u;
label_162604:
    // 0x162604: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x162604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162608: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x162608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x16260c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x16260cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x162610: 0x2470d3e0  addiu       $s0, $v1, -0x2C20
    ctx->pc = 0x162610u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956000));
    // 0x162614: 0x0  nop
    ctx->pc = 0x162614u;
    // NOP
label_162618:
    // 0x162618: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x162618u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16261c: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x16261Cu;
    {
        const bool branch_taken_0x16261c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x16261c) {
            ctx->pc = 0x162620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16261Cu;
            // 0x162620: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x162630u;
            goto label_162630;
        }
    }
    ctx->pc = 0x162624u;
    // 0x162624: 0xc05942a  jal         func_1650A8
    ctx->pc = 0x162624u;
    SET_GPR_U32(ctx, 31, 0x16262Cu);
    ctx->pc = 0x162628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162624u;
    // 0x162628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1650A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1650A8u, 0x162624u, 0x16262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16262Cu;
label_16262c:
    // 0x16262c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x16262cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_162630:
    // 0x162630: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x162630u;
    {
        const bool branch_taken_0x162630 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x162634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162630u;
        // 0x162634: 0x261000c8  addiu       $s0, $s0, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162630) {
            ctx->pc = 0x162618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162618;
        }
    }
    ctx->pc = 0x162638u;
    // 0x162638: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x162638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16263c: 0x267073a0  addiu       $s0, $s3, 0x73A0
    ctx->pc = 0x16263cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 29600));
    // 0x162640: 0xc057216  jal         func_15C858
    ctx->pc = 0x162640u;
    SET_GPR_U32(ctx, 31, 0x162648u);
    ctx->pc = 0x162644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162640u;
    // 0x162644: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C858u, 0x162640u, 0x162648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162648u;
label_162648:
    // 0x162648: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x162648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x16264c: 0x8c6273a8  lw          $v0, 0x73A8($v1)
    ctx->pc = 0x16264cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3673A8u));
    // 0x162650: 0x28420033  slti        $v0, $v0, 0x33
    ctx->pc = 0x162650u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x162654: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x162654u;
    {
        const bool branch_taken_0x162654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x162654) {
            ctx->pc = 0x162664u;
            goto label_162664;
        }
    }
    ctx->pc = 0x16265Cu;
    // 0x16265c: 0xc057216  jal         func_15C858
    ctx->pc = 0x16265Cu;
    SET_GPR_U32(ctx, 31, 0x162664u);
    ctx->pc = 0x15C858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C858u, 0x16265Cu, 0x162664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162664u;
label_162664:
    // 0x162664: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x162664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x162668: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x162668u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16266c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16266cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162670: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x162670u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162674: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x162674u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x162678: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x162678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16267c: 0x80554a0  j           func_155280
    ctx->pc = 0x16267Cu;
    ctx->pc = 0x162680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16267Cu;
    // 0x162680: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    sub_00155280_0x155280(rdram, ctx, runtime); return;
    ctx->pc = 0x162684u;
    // 0x162684: 0x0  nop
    ctx->pc = 0x162684u;
    // NOP
label_162688:
    // 0x162688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16268c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16268cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x162690: 0xc0554a6  jal         func_155298
    ctx->pc = 0x162690u;
    SET_GPR_U32(ctx, 31, 0x162698u);
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x162690u, 0x162698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162698u;
label_162698:
    // 0x162698: 0xc0589ac  jal         func_1626B0
    ctx->pc = 0x162698u;
    SET_GPR_U32(ctx, 31, 0x1626A0u);
    ctx->pc = 0x1626B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1626B0u, 0x162698u, 0x1626A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1626A0u;
label_1626a0:
    // 0x1626a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1626a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1626a4: 0x80554a8  j           func_1552A0
    ctx->pc = 0x1626A4u;
    ctx->pc = 0x1626A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1626A4u;
    // 0x1626a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1626ACu;
    // 0x1626ac: 0x0  nop
    ctx->pc = 0x1626acu;
    // NOP
    ctx->pc = 0x1626b0u;
}
