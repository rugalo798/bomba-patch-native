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

// Function: sub_001725C8
// Address: 0x1725c8 - 0x1726f8
void sub_001725C8_0x1725c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001725C8_0x1725c8");
#endif

    switch (ctx->pc) {
        case 0x1725c8u: goto label_1725c8;
        case 0x1725ccu: goto label_1725cc;
        case 0x1725d0u: goto label_1725d0;
        case 0x1725d4u: goto label_1725d4;
        case 0x1725d8u: goto label_1725d8;
        case 0x1725dcu: goto label_1725dc;
        case 0x1725e0u: goto label_1725e0;
        case 0x1725e4u: goto label_1725e4;
        case 0x1725e8u: goto label_1725e8;
        case 0x1725ecu: goto label_1725ec;
        case 0x1725f0u: goto label_1725f0;
        case 0x1725f4u: goto label_1725f4;
        case 0x1725f8u: goto label_1725f8;
        case 0x1725fcu: goto label_1725fc;
        case 0x172600u: goto label_172600;
        case 0x172604u: goto label_172604;
        case 0x172608u: goto label_172608;
        case 0x17260cu: goto label_17260c;
        case 0x172610u: goto label_172610;
        case 0x172614u: goto label_172614;
        case 0x172618u: goto label_172618;
        case 0x17261cu: goto label_17261c;
        case 0x172620u: goto label_172620;
        case 0x172624u: goto label_172624;
        case 0x172628u: goto label_172628;
        case 0x17262cu: goto label_17262c;
        case 0x172630u: goto label_172630;
        case 0x172634u: goto label_172634;
        case 0x172638u: goto label_172638;
        case 0x17263cu: goto label_17263c;
        case 0x172640u: goto label_172640;
        case 0x172644u: goto label_172644;
        case 0x172648u: goto label_172648;
        case 0x17264cu: goto label_17264c;
        case 0x172650u: goto label_172650;
        case 0x172654u: goto label_172654;
        case 0x172658u: goto label_172658;
        case 0x17265cu: goto label_17265c;
        case 0x172660u: goto label_172660;
        case 0x172664u: goto label_172664;
        case 0x172668u: goto label_172668;
        case 0x17266cu: goto label_17266c;
        case 0x172670u: goto label_172670;
        case 0x172674u: goto label_172674;
        case 0x172678u: goto label_172678;
        case 0x17267cu: goto label_17267c;
        case 0x172680u: goto label_172680;
        case 0x172684u: goto label_172684;
        case 0x172688u: goto label_172688;
        case 0x17268cu: goto label_17268c;
        case 0x172690u: goto label_172690;
        case 0x172694u: goto label_172694;
        case 0x172698u: goto label_172698;
        case 0x17269cu: goto label_17269c;
        case 0x1726a0u: goto label_1726a0;
        case 0x1726a4u: goto label_1726a4;
        case 0x1726a8u: goto label_1726a8;
        case 0x1726acu: goto label_1726ac;
        case 0x1726b0u: goto label_1726b0;
        case 0x1726b4u: goto label_1726b4;
        case 0x1726b8u: goto label_1726b8;
        case 0x1726bcu: goto label_1726bc;
        case 0x1726c0u: goto label_1726c0;
        case 0x1726c4u: goto label_1726c4;
        case 0x1726c8u: goto label_1726c8;
        case 0x1726ccu: goto label_1726cc;
        case 0x1726d0u: goto label_1726d0;
        case 0x1726d4u: goto label_1726d4;
        case 0x1726d8u: goto label_1726d8;
        case 0x1726dcu: goto label_1726dc;
        case 0x1726e0u: goto label_1726e0;
        case 0x1726e4u: goto label_1726e4;
        case 0x1726e8u: goto label_1726e8;
        case 0x1726ecu: goto label_1726ec;
        case 0x1726f0u: goto label_1726f0;
        case 0x1726f4u: goto label_1726f4;
        default: break;
    }

    ctx->pc = 0x1725c8u;

label_1725c8:
    // 0x1725c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1725c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1725cc:
    // 0x1725cc: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_1725d0:
    if (ctx->pc == 0x1725D0u) {
        ctx->pc = 0x1725D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1725CCu;
        // 0x1725d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1725D4u;
        goto label_1725d4;
    }
    ctx->pc = 0x1725CCu;
    {
        const bool branch_taken_0x1725cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1725D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1725CCu;
        // 0x1725d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1725cc) {
            ctx->pc = 0x1725F0u;
            goto label_1725f0;
        }
    }
    ctx->pc = 0x1725D4u;
label_1725d4:
    // 0x1725d4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1725d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1725d8:
    // 0x1725d8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1725d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_1725dc:
    // 0x1725dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1725dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1725e0:
    // 0x1725e0: 0x2484e460  addiu       $a0, $a0, -0x1BA0
    ctx->pc = 0x1725e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960224));
label_1725e4:
    // 0x1725e4: 0x24a5e410  addiu       $a1, $a1, -0x1BF0
    ctx->pc = 0x1725e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960144));
label_1725e8:
    // 0x1725e8: 0x805c896  j           func_172258
label_1725ec:
    if (ctx->pc == 0x1725ECu) {
        ctx->pc = 0x1725ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1725E8u;
        // 0x1725ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1725F0u;
        goto label_1725f0;
    }
    ctx->pc = 0x1725E8u;
    ctx->pc = 0x1725ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1725E8u;
    // 0x1725ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172258u;
    sub_00172258_0x172258(rdram, ctx, runtime); return;
    ctx->pc = 0x1725F0u;
label_1725f0:
    // 0x1725f0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1725f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1725f4:
    // 0x1725f4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_1725f8:
    if (ctx->pc == 0x1725F8u) {
        ctx->pc = 0x1725F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1725F4u;
        // 0x1725f8: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1725FCu;
        goto label_1725fc;
    }
    ctx->pc = 0x1725F4u;
    {
        const bool branch_taken_0x1725f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1725f4) {
            ctx->pc = 0x1725F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1725F4u;
            // 0x1725f8: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172618u;
            goto label_172618;
        }
    }
    ctx->pc = 0x1725FCu;
label_1725fc:
    // 0x1725fc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1725fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_172600:
    // 0x172600: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x172600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_172604:
    // 0x172604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172608:
    // 0x172608: 0x2484e470  addiu       $a0, $a0, -0x1B90
    ctx->pc = 0x172608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960240));
label_17260c:
    // 0x17260c: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x17260cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
label_172610:
    // 0x172610: 0x805c896  j           func_172258
label_172614:
    if (ctx->pc == 0x172614u) {
        ctx->pc = 0x172614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172610u;
        // 0x172614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172618u;
        goto label_172618;
    }
    ctx->pc = 0x172610u;
    ctx->pc = 0x172614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172610u;
    // 0x172614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172258u;
    sub_00172258_0x172258(rdram, ctx, runtime); return;
    ctx->pc = 0x172618u;
label_172618:
    // 0x172618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17261c:
    // 0x17261c: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x17261cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
label_172620:
    // 0x172620: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x172620u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
label_172624:
    // 0x172624: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x172624u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_172628:
    // 0x172628: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x172628u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
label_17262c:
    // 0x17262c: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x17262cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
label_172630:
    // 0x172630: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x172630u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
label_172634:
    // 0x172634: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x172634u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
label_172638:
    // 0x172638: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x172638u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
label_17263c:
    // 0x17263c: 0x3e00008  jr          $ra
label_172640:
    if (ctx->pc == 0x172640u) {
        ctx->pc = 0x172640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17263Cu;
        // 0x172640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172644u;
        goto label_172644;
    }
    ctx->pc = 0x17263Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17263Cu;
        // 0x172640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17263Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172644u;
label_172644:
    // 0x172644: 0x0  nop
    ctx->pc = 0x172644u;
    // NOP
label_172648:
    // 0x172648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_17264c:
    // 0x17264c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17264cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_172650:
    // 0x172650: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_172654:
    if (ctx->pc == 0x172654u) {
        ctx->pc = 0x172654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172650u;
        // 0x172654: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172658u;
        goto label_172658;
    }
    ctx->pc = 0x172650u;
    {
        const bool branch_taken_0x172650 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x172654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172650u;
        // 0x172654: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172650) {
            ctx->pc = 0x172660u;
            goto label_172660;
        }
    }
    ctx->pc = 0x172658u;
label_172658:
    // 0x172658: 0x1000000b  b           . + 4 + (0xB << 2)
label_17265c:
    if (ctx->pc == 0x17265Cu) {
        ctx->pc = 0x17265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172658u;
        // 0x17265c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172660u;
        goto label_172660;
    }
    ctx->pc = 0x172658u;
    {
        const bool branch_taken_0x172658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172658u;
        // 0x17265c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172658) {
            ctx->pc = 0x172688u;
            goto label_172688;
        }
    }
    ctx->pc = 0x172660u;
label_172660:
    // 0x172660: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
label_172664:
    if (ctx->pc == 0x172664u) {
        ctx->pc = 0x172664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172660u;
        // 0x172664: 0x8c820038  lw          $v0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172668u;
        goto label_172668;
    }
    ctx->pc = 0x172660u;
    {
        const bool branch_taken_0x172660 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x172660) {
            ctx->pc = 0x172664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172660u;
            // 0x172664: 0x8c820038  lw          $v0, 0x38($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172670u;
            goto label_172670;
        }
    }
    ctx->pc = 0x172668u;
label_172668:
    // 0x172668: 0x10000007  b           . + 4 + (0x7 << 2)
label_17266c:
    if (ctx->pc == 0x17266Cu) {
        ctx->pc = 0x17266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172668u;
        // 0x17266c: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172670u;
        goto label_172670;
    }
    ctx->pc = 0x172668u;
    {
        const bool branch_taken_0x172668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172668u;
        // 0x17266c: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172668) {
            ctx->pc = 0x172688u;
            goto label_172688;
        }
    }
    ctx->pc = 0x172670u;
label_172670:
    // 0x172670: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_172674:
    if (ctx->pc == 0x172674u) {
        ctx->pc = 0x172674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172670u;
        // 0x172674: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172678u;
        goto label_172678;
    }
    ctx->pc = 0x172670u;
    {
        const bool branch_taken_0x172670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x172670) {
            ctx->pc = 0x172674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172670u;
            // 0x172674: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172688u;
            goto label_172688;
        }
    }
    ctx->pc = 0x172678u;
label_172678:
    // 0x172678: 0x8c84003c  lw          $a0, 0x3C($a0)
    ctx->pc = 0x172678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_17267c:
    // 0x17267c: 0x40f809  jalr        $v0
label_172680:
    if (ctx->pc == 0x172680u) {
        ctx->pc = 0x172680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17267Cu;
        // 0x172680: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172684u;
        goto label_172684;
    }
    ctx->pc = 0x17267Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x172684u);
        ctx->pc = 0x172680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17267Cu;
        // 0x172680: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17267Cu, 0x172684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x172684u;
label_172684:
    // 0x172684: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x172684u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_172688:
    // 0x172688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17268c:
    // 0x17268c: 0x3e00008  jr          $ra
label_172690:
    if (ctx->pc == 0x172690u) {
        ctx->pc = 0x172690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17268Cu;
        // 0x172690: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172694u;
        goto label_172694;
    }
    ctx->pc = 0x17268Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17268Cu;
        // 0x172690: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17268Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172694u;
label_172694:
    // 0x172694: 0x0  nop
    ctx->pc = 0x172694u;
    // NOP
label_172698:
    // 0x172698: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x172698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_17269c:
    // 0x17269c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17269cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1726a0:
    // 0x1726a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1726a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1726a4:
    // 0x1726a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1726a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1726a8:
    // 0x1726a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1726a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1726ac:
    // 0x1726ac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1726acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1726b0:
    // 0x1726b0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1726b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1726b4:
    // 0x1726b4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1726b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1726b8:
    // 0x1726b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1726b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1726bc:
    // 0x1726bc: 0xc05c5f6  jal         func_1717D8
label_1726c0:
    if (ctx->pc == 0x1726C0u) {
        ctx->pc = 0x1726C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1726BCu;
        // 0x1726c0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1726C4u;
        goto label_1726c4;
    }
    ctx->pc = 0x1726BCu;
    SET_GPR_U32(ctx, 31, 0x1726C4u);
    ctx->pc = 0x1726C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1726BCu;
    // 0x1726c0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x1726BCu, 0x1726C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1726C4u;
label_1726c4:
    // 0x1726c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1726c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1726c8:
    // 0x1726c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1726c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1726cc:
    // 0x1726cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1726ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1726d0:
    // 0x1726d0: 0xc05c9be  jal         func_1726F8
label_1726d4:
    if (ctx->pc == 0x1726D4u) {
        ctx->pc = 0x1726D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1726D0u;
        // 0x1726d4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1726D8u;
        goto label_1726d8;
    }
    ctx->pc = 0x1726D0u;
    SET_GPR_U32(ctx, 31, 0x1726D8u);
    ctx->pc = 0x1726D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1726D0u;
    // 0x1726d4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1726F8u, 0x1726D0u, 0x1726D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1726D8u;
label_1726d8:
    // 0x1726d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1726d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1726dc:
    // 0x1726dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1726dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1726e0:
    // 0x1726e0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1726e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1726e4:
    // 0x1726e4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1726e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1726e8:
    // 0x1726e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1726e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1726ec:
    // 0x1726ec: 0x805c5fc  j           func_1717F0
label_1726f0:
    if (ctx->pc == 0x1726F0u) {
        ctx->pc = 0x1726F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1726ECu;
        // 0x1726f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1726F4u;
        goto label_1726f4;
    }
    ctx->pc = 0x1726ECu;
    ctx->pc = 0x1726F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1726ECu;
    // 0x1726f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x1726F4u;
label_1726f4:
    // 0x1726f4: 0x0  nop
    ctx->pc = 0x1726f4u;
    // NOP
    ctx->pc = 0x1726f8u;
}
