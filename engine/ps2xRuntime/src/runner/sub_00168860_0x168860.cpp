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

// Function: sub_00168860
// Address: 0x168860 - 0x1689a0
void sub_00168860_0x168860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168860_0x168860");
#endif

    switch (ctx->pc) {
        case 0x168880u: goto label_168880;
        case 0x168888u: goto label_168888;
        case 0x1688a0u: goto label_1688a0;
        case 0x1688c8u: goto label_1688c8;
        case 0x1688dcu: goto label_1688dc;
        case 0x1688f4u: goto label_1688f4;
        case 0x16890cu: goto label_16890c;
        case 0x16892cu: goto label_16892c;
        case 0x168950u: goto label_168950;
        case 0x168958u: goto label_168958;
        case 0x168968u: goto label_168968;
        case 0x168990u: goto label_168990;
        default: break;
    }

    ctx->pc = 0x168860u;

label_168860:
    // 0x168860: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x168864: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x168864u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x168868: 0x804477d9  lb          $a0, 0x77D9($v0)
    ctx->pc = 0x168868u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x3677D9u));
    // 0x16886c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16886cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168870: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x168870u;
    {
        const bool branch_taken_0x168870 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x168874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168870u;
        // 0x168874: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168870) {
            ctx->pc = 0x168888u;
            goto label_168888;
        }
    }
    ctx->pc = 0x168878u;
    // 0x168878: 0xc05a1e0  jal         func_168780
    ctx->pc = 0x168878u;
    SET_GPR_U32(ctx, 31, 0x168880u);
    ctx->pc = 0x168780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168780u, 0x168878u, 0x168880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168880u;
label_168880:
    // 0x168880: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x168880u;
    {
        const bool branch_taken_0x168880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168880u;
        // 0x168884: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168880) {
            ctx->pc = 0x1688A0u;
            goto label_1688a0;
        }
    }
    ctx->pc = 0x168888u;
label_168888:
    // 0x168888: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x168888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16888c: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16888Cu;
    {
        const bool branch_taken_0x16888c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x168890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16888Cu;
        // 0x168890: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16888c) {
            ctx->pc = 0x1688A0u;
            goto label_1688a0;
        }
    }
    ctx->pc = 0x168894u;
    // 0x168894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x168894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168898: 0x805a1f0  j           func_1687C0
    ctx->pc = 0x168898u;
    ctx->pc = 0x16889Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168898u;
    // 0x16889c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1687C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1687C0u, 0x168898u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1688A0u;
label_1688a0:
    // 0x1688a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1688a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1688a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1688A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1688A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1688A4u;
        // 0x1688a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1688A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1688ACu;
    // 0x1688ac: 0x0  nop
    ctx->pc = 0x1688acu;
    // NOP
    // 0x1688b0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1688b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1688b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1688b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1688b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1688b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1688bc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1688bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1688c0: 0xc042012  jal         func_108048
    ctx->pc = 0x1688C0u;
    SET_GPR_U32(ctx, 31, 0x1688C8u);
    ctx->pc = 0x1688C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1688C0u;
    // 0x1688c4: 0x2484c268  addiu       $a0, $a0, -0x3D98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x1688C0u, 0x1688C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688C8u;
label_1688c8:
    // 0x1688c8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1688c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1688cc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1688ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1688d0: 0x8c457814  lw          $a1, 0x7814($v0)
    ctx->pc = 0x1688d0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x367814u));
    // 0x1688d4: 0xc042012  jal         func_108048
    ctx->pc = 0x1688D4u;
    SET_GPR_U32(ctx, 31, 0x1688DCu);
    ctx->pc = 0x1688D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1688D4u;
    // 0x1688d8: 0x2484c278  addiu       $a0, $a0, -0x3D88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x1688D4u, 0x1688DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688DCu;
label_1688dc:
    // 0x1688dc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1688dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1688e0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1688e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1688e4: 0x2484c298  addiu       $a0, $a0, -0x3D68
    ctx->pc = 0x1688e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951576));
    // 0x1688e8: 0x2442782c  addiu       $v0, $v0, 0x782C
    ctx->pc = 0x1688e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30764));
    // 0x1688ec: 0xc042012  jal         func_108048
    ctx->pc = 0x1688ECu;
    SET_GPR_U32(ctx, 31, 0x1688F4u);
    ctx->pc = 0x1688F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1688ECu;
    // 0x1688f0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x1688ECu, 0x1688F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688F4u;
label_1688f4:
    // 0x1688f4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1688f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1688f8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1688f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1688fc: 0x2484c2b8  addiu       $a0, $a0, -0x3D48
    ctx->pc = 0x1688fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951608));
    // 0x168900: 0x245077d8  addiu       $s0, $v0, 0x77D8
    ctx->pc = 0x168900u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 30680));
    // 0x168904: 0xc042012  jal         func_108048
    ctx->pc = 0x168904u;
    SET_GPR_U32(ctx, 31, 0x16890Cu);
    ctx->pc = 0x168908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168904u;
    // 0x168908: 0x82050002  lb          $a1, 0x2($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x168904u, 0x16890Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16890Cu;
label_16890c:
    // 0x16890c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16890cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x168910: 0x82030001  lb          $v1, 0x1($s0)
    ctx->pc = 0x168910u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x168914: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x168914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168918: 0x2484c2d8  addiu       $a0, $a0, -0x3D28
    ctx->pc = 0x168918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951640));
    // 0x16891c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16891Cu;
    {
        const bool branch_taken_0x16891c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x168920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16891Cu;
        // 0x168920: 0x92050001  lbu         $a1, 0x1($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16891c) {
            ctx->pc = 0x168930u;
            goto label_168930;
        }
    }
    ctx->pc = 0x168924u;
    // 0x168924: 0xc042012  jal         func_108048
    ctx->pc = 0x168924u;
    SET_GPR_U32(ctx, 31, 0x16892Cu);
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x168924u, 0x16892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16892Cu;
label_16892c:
    // 0x16892c: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x16892cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_168930:
    // 0x168930: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x168930u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x168934: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x168934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x168938: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x168938u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x16893c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16893Cu;
    {
        const bool branch_taken_0x16893c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16893c) {
            ctx->pc = 0x168950u;
            goto label_168950;
        }
    }
    ctx->pc = 0x168944u;
    // 0x168944: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x168944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x168948: 0xc042012  jal         func_108048
    ctx->pc = 0x168948u;
    SET_GPR_U32(ctx, 31, 0x168950u);
    ctx->pc = 0x16894Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168948u;
    // 0x16894c: 0x2484c2f8  addiu       $a0, $a0, -0x3D08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x168948u, 0x168950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168950u;
label_168950:
    // 0x168950: 0xc05a218  jal         func_168860
    ctx->pc = 0x168950u;
    SET_GPR_U32(ctx, 31, 0x168958u);
    ctx->pc = 0x168860u;
    goto label_168860;
    ctx->pc = 0x168958u;
label_168958:
    // 0x168958: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x168958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16895c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16895cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168960: 0xc042012  jal         func_108048
    ctx->pc = 0x168960u;
    SET_GPR_U32(ctx, 31, 0x168968u);
    ctx->pc = 0x168964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168960u;
    // 0x168964: 0x2484c318  addiu       $a0, $a0, -0x3CE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x168960u, 0x168968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168968u;
label_168968:
    // 0x168968: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x168968u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16896c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16896cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168970: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x168970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x168974: 0x3e00008  jr          $ra
    ctx->pc = 0x168974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168974u;
        // 0x168978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16897Cu;
    // 0x16897c: 0x0  nop
    ctx->pc = 0x16897cu;
    // NOP
    // 0x168980: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x168980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x168984: 0x24637834  addiu       $v1, $v1, 0x7834
    ctx->pc = 0x168984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30772));
    // 0x168988: 0x3e00008  jr          $ra
    ctx->pc = 0x168988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168988u;
        // 0x16898c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168990u;
label_168990:
    // 0x168990: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x168990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x168994: 0x24637830  addiu       $v1, $v1, 0x7830
    ctx->pc = 0x168994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30768));
    // 0x168998: 0x3e00008  jr          $ra
    ctx->pc = 0x168998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168998u;
        // 0x16899c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1689A0u;
}
