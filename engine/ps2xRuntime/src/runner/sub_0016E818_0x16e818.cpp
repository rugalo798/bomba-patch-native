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

// Function: sub_0016E818
// Address: 0x16e818 - 0x16e958
void sub_0016E818_0x16e818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E818_0x16e818");
#endif

    switch (ctx->pc) {
        case 0x16e850u: goto label_16e850;
        case 0x16e884u: goto label_16e884;
        case 0x16e8a0u: goto label_16e8a0;
        case 0x16e8bcu: goto label_16e8bc;
        case 0x16e8d8u: goto label_16e8d8;
        default: break;
    }

    ctx->pc = 0x16e818u;

    // 0x16e818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e81c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16e81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16e820: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16e820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e824: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16E824u;
    {
        const bool branch_taken_0x16e824 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E824u;
        // 0x16e828: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e824) {
            ctx->pc = 0x16E848u;
            goto label_16e848;
        }
    }
    ctx->pc = 0x16E82Cu;
    // 0x16e82c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16e82cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16e830: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e830u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e834: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16e834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16e838: 0x24a5d618  addiu       $a1, $a1, -0x29E8
    ctx->pc = 0x16e838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956568));
    // 0x16e83c: 0x805b87c  j           func_16E1F0
    ctx->pc = 0x16E83Cu;
    ctx->pc = 0x16E840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E83Cu;
    // 0x16e840: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E1F0u;
    sub_0016E1F0_0x16e1f0(rdram, ctx, runtime); return;
    ctx->pc = 0x16E844u;
    // 0x16e844: 0x0  nop
    ctx->pc = 0x16e844u;
    // NOP
label_16e848:
    // 0x16e848: 0xc05b86a  jal         func_16E1A8
    ctx->pc = 0x16E848u;
    SET_GPR_U32(ctx, 31, 0x16E850u);
    ctx->pc = 0x16E1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1A8u, 0x16E848u, 0x16E850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E850u;
label_16e850:
    // 0x16e850: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x16e850u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x16e854: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16e854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16e858: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e858u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e85c: 0x805b870  j           func_16E1C0
    ctx->pc = 0x16E85Cu;
    ctx->pc = 0x16E860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E85Cu;
    // 0x16e860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E1C0u;
    sub_0016E1C0_0x16e1c0(rdram, ctx, runtime); return;
    ctx->pc = 0x16E864u;
    // 0x16e864: 0x0  nop
    ctx->pc = 0x16e864u;
    // NOP
    // 0x16e868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e86c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x16e86cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e870: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16E870u;
    {
        const bool branch_taken_0x16e870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E870u;
        // 0x16e874: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e870) {
            ctx->pc = 0x16E890u;
            goto label_16e890;
        }
    }
    ctx->pc = 0x16E878u;
    // 0x16e878: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16e878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16e87c: 0xc05b87c  jal         func_16E1F0
    ctx->pc = 0x16E87Cu;
    SET_GPR_U32(ctx, 31, 0x16E884u);
    ctx->pc = 0x16E880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E87Cu;
    // 0x16e880: 0x24a5d618  addiu       $a1, $a1, -0x29E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1F0u, 0x16E87Cu, 0x16E884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E884u;
label_16e884:
    // 0x16e884: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16E884u;
    {
        const bool branch_taken_0x16e884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E884u;
        // 0x16e888: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e884) {
            ctx->pc = 0x16E894u;
            goto label_16e894;
        }
    }
    ctx->pc = 0x16E88Cu;
    // 0x16e88c: 0x0  nop
    ctx->pc = 0x16e88cu;
    // NOP
label_16e890:
    // 0x16e890: 0x80420001  lb          $v0, 0x1($v0)
    ctx->pc = 0x16e890u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_16e894:
    // 0x16e894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e898: 0x3e00008  jr          $ra
    ctx->pc = 0x16E898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E898u;
        // 0x16e89c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E8A0u;
label_16e8a0:
    // 0x16e8a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e8a4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x16e8a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e8a8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16E8A8u;
    {
        const bool branch_taken_0x16e8a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E8A8u;
        // 0x16e8ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e8a8) {
            ctx->pc = 0x16E8C8u;
            goto label_16e8c8;
        }
    }
    ctx->pc = 0x16E8B0u;
    // 0x16e8b0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16e8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16e8b4: 0xc05b87c  jal         func_16E1F0
    ctx->pc = 0x16E8B4u;
    SET_GPR_U32(ctx, 31, 0x16E8BCu);
    ctx->pc = 0x16E8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E8B4u;
    // 0x16e8b8: 0x24a5d630  addiu       $a1, $a1, -0x29D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1F0u, 0x16E8B4u, 0x16E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E8BCu;
label_16e8bc:
    // 0x16e8bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16E8BCu;
    {
        const bool branch_taken_0x16e8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E8BCu;
        // 0x16e8c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e8bc) {
            ctx->pc = 0x16E8CCu;
            goto label_16e8cc;
        }
    }
    ctx->pc = 0x16E8C4u;
    // 0x16e8c4: 0x0  nop
    ctx->pc = 0x16e8c4u;
    // NOP
label_16e8c8:
    // 0x16e8c8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x16e8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_16e8cc:
    // 0x16e8cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x16E8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E8D0u;
        // 0x16e8d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E8D8u;
label_16e8d8:
    // 0x16e8d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e8dc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x16e8dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e8e0: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x16E8E0u;
    {
        const bool branch_taken_0x16e8e0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E8E0u;
        // 0x16e8e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e8e0) {
            ctx->pc = 0x16E900u;
            goto label_16e900;
        }
    }
    ctx->pc = 0x16E8E8u;
    // 0x16e8e8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16e8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16e8ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e8f0: 0x24a5d648  addiu       $a1, $a1, -0x29B8
    ctx->pc = 0x16e8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956616));
    // 0x16e8f4: 0x805b87c  j           func_16E1F0
    ctx->pc = 0x16E8F4u;
    ctx->pc = 0x16E8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E8F4u;
    // 0x16e8f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E1F0u;
    sub_0016E1F0_0x16e1f0(rdram, ctx, runtime); return;
    ctx->pc = 0x16E8FCu;
    // 0x16e8fc: 0x0  nop
    ctx->pc = 0x16e8fcu;
    // NOP
label_16e900:
    // 0x16e900: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x16e900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x16e904: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x16e904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x16e908: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x16e908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x16e90c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x16e90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x16e910: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16e910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16e914: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x16e914u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x16e918: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x16e918u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x16e91c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x16E91Cu;
    {
        const bool branch_taken_0x16e91c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e91c) {
            ctx->pc = 0x16E920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E91Cu;
            // 0x16e920: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E924u;
            goto label_16e924;
        }
    }
    ctx->pc = 0x16E924u;
label_16e924:
    // 0x16e924: 0x1012  mflo        $v0
    ctx->pc = 0x16e924u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x16e928: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x16e928u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16e92c: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x16e92cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    // 0x16e930: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x16e930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x16e934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e938: 0x65001a  div         $zero, $v1, $a1
    ctx->pc = 0x16e938u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x16e93c: 0x1812  mflo        $v1
    ctx->pc = 0x16e93cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x16e940: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x16e940u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x16e944: 0xacc30010  sw          $v1, 0x10($a2)
    ctx->pc = 0x16e944u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
    // 0x16e948: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x16e948u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
    // 0x16e94c: 0x3e00008  jr          $ra
    ctx->pc = 0x16E94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E94Cu;
        // 0x16e950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E954u;
    // 0x16e954: 0x0  nop
    ctx->pc = 0x16e954u;
    // NOP
    ctx->pc = 0x16e958u;
}
