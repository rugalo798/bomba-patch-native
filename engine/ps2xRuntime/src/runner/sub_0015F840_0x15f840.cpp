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

// Function: sub_0015F840
// Address: 0x15f840 - 0x15f900
void sub_0015F840_0x15f840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F840_0x15f840");
#endif

    switch (ctx->pc) {
        case 0x15f840u: goto label_15f840;
        case 0x15f844u: goto label_15f844;
        case 0x15f848u: goto label_15f848;
        case 0x15f84cu: goto label_15f84c;
        case 0x15f850u: goto label_15f850;
        case 0x15f854u: goto label_15f854;
        case 0x15f858u: goto label_15f858;
        case 0x15f85cu: goto label_15f85c;
        case 0x15f860u: goto label_15f860;
        case 0x15f864u: goto label_15f864;
        case 0x15f868u: goto label_15f868;
        case 0x15f86cu: goto label_15f86c;
        case 0x15f870u: goto label_15f870;
        case 0x15f874u: goto label_15f874;
        case 0x15f878u: goto label_15f878;
        case 0x15f87cu: goto label_15f87c;
        case 0x15f880u: goto label_15f880;
        case 0x15f884u: goto label_15f884;
        case 0x15f888u: goto label_15f888;
        case 0x15f88cu: goto label_15f88c;
        case 0x15f890u: goto label_15f890;
        case 0x15f894u: goto label_15f894;
        case 0x15f898u: goto label_15f898;
        case 0x15f89cu: goto label_15f89c;
        case 0x15f8a0u: goto label_15f8a0;
        case 0x15f8a4u: goto label_15f8a4;
        case 0x15f8a8u: goto label_15f8a8;
        case 0x15f8acu: goto label_15f8ac;
        case 0x15f8b0u: goto label_15f8b0;
        case 0x15f8b4u: goto label_15f8b4;
        case 0x15f8b8u: goto label_15f8b8;
        case 0x15f8bcu: goto label_15f8bc;
        case 0x15f8c0u: goto label_15f8c0;
        case 0x15f8c4u: goto label_15f8c4;
        case 0x15f8c8u: goto label_15f8c8;
        case 0x15f8ccu: goto label_15f8cc;
        case 0x15f8d0u: goto label_15f8d0;
        case 0x15f8d4u: goto label_15f8d4;
        case 0x15f8d8u: goto label_15f8d8;
        case 0x15f8dcu: goto label_15f8dc;
        case 0x15f8e0u: goto label_15f8e0;
        case 0x15f8e4u: goto label_15f8e4;
        case 0x15f8e8u: goto label_15f8e8;
        case 0x15f8ecu: goto label_15f8ec;
        case 0x15f8f0u: goto label_15f8f0;
        case 0x15f8f4u: goto label_15f8f4;
        case 0x15f8f8u: goto label_15f8f8;
        case 0x15f8fcu: goto label_15f8fc;
        default: break;
    }

    ctx->pc = 0x15f840u;

label_15f840:
    // 0x15f840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_15f844:
    // 0x15f844: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_15f848:
    // 0x15f848: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x15f848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_15f84c:
    // 0x15f84c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15f84cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_15f850:
    // 0x15f850: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x15f850u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15f854:
    // 0x15f854: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15f854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_15f858:
    // 0x15f858: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_15f85c:
    // 0x15f85c: 0xc05549a  jal         func_155268
label_15f860:
    if (ctx->pc == 0x15F860u) {
        ctx->pc = 0x15F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F85Cu;
        // 0x15f860: 0xae500004  sw          $s0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F864u;
        goto label_15f864;
    }
    ctx->pc = 0x15F85Cu;
    SET_GPR_U32(ctx, 31, 0x15F864u);
    ctx->pc = 0x15F860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F85Cu;
    // 0x15f860: 0xae500004  sw          $s0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x15F85Cu, 0x15F864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F864u;
label_15f864:
    // 0x15f864: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15f864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15f868:
    // 0x15f868: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15f86c:
    // 0x15f86c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x15f86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_15f870:
    // 0x15f870: 0x40f809  jalr        $v0
label_15f874:
    if (ctx->pc == 0x15F874u) {
        ctx->pc = 0x15F874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F870u;
        // 0x15f874: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F878u;
        goto label_15f878;
    }
    ctx->pc = 0x15F870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15F878u);
        ctx->pc = 0x15F874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F870u;
        // 0x15f874: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F870u, 0x15F878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15F878u;
label_15f878:
    // 0x15f878: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15f878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15f87c:
    // 0x15f87c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x15f87cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15f880:
    // 0x15f880: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15f884:
    // 0x15f884: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x15f884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_15f888:
    // 0x15f888: 0x40f809  jalr        $v0
label_15f88c:
    if (ctx->pc == 0x15F88Cu) {
        ctx->pc = 0x15F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F888u;
        // 0x15f88c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F890u;
        goto label_15f890;
    }
    ctx->pc = 0x15F888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15F890u);
        ctx->pc = 0x15F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F888u;
        // 0x15f88c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F888u, 0x15F890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15F890u;
label_15f890:
    // 0x15f890: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x15f890u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_15f894:
    // 0x15f894: 0xc0554a0  jal         func_155280
label_15f898:
    if (ctx->pc == 0x15F898u) {
        ctx->pc = 0x15F898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F894u;
        // 0x15f898: 0xae510040  sw          $s1, 0x40($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F89Cu;
        goto label_15f89c;
    }
    ctx->pc = 0x15F894u;
    SET_GPR_U32(ctx, 31, 0x15F89Cu);
    ctx->pc = 0x15F898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F894u;
    // 0x15f898: 0xae510040  sw          $s1, 0x40($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x15F894u, 0x15F89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F89Cu;
label_15f89c:
    // 0x15f89c: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x15f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_15f8a0:
    // 0x15f8a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f8a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15f8a4:
    // 0x15f8a4: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x15f8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
label_15f8a8:
    // 0x15f8a8: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x15f8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
label_15f8ac:
    // 0x15f8ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15f8acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15f8b0:
    // 0x15f8b0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15f8b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15f8b4:
    // 0x15f8b4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f8b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_15f8b8:
    // 0x15f8b8: 0x3e00008  jr          $ra
label_15f8bc:
    if (ctx->pc == 0x15F8BCu) {
        ctx->pc = 0x15F8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F8B8u;
        // 0x15f8bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F8C0u;
        goto label_15f8c0;
    }
    ctx->pc = 0x15F8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F8B8u;
        // 0x15f8bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F8C0u;
label_15f8c0:
    // 0x15f8c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_15f8c4:
    // 0x15f8c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_15f8c8:
    // 0x15f8c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15f8c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15f8cc:
    // 0x15f8cc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15f8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_15f8d0:
    // 0x15f8d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15f8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_15f8d4:
    // 0x15f8d4: 0xc057848  jal         func_15E120
label_15f8d8:
    if (ctx->pc == 0x15F8D8u) {
        ctx->pc = 0x15F8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F8D4u;
        // 0x15f8d8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F8DCu;
        goto label_15f8dc;
    }
    ctx->pc = 0x15F8D4u;
    SET_GPR_U32(ctx, 31, 0x15F8DCu);
    ctx->pc = 0x15F8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F8D4u;
    // 0x15f8d8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F8D4u, 0x15F8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F8DCu;
label_15f8dc:
    // 0x15f8dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15f8e0:
    // 0x15f8e0: 0xc057e40  jal         func_15F900
label_15f8e4:
    if (ctx->pc == 0x15F8E4u) {
        ctx->pc = 0x15F8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F8E0u;
        // 0x15f8e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F8E8u;
        goto label_15f8e8;
    }
    ctx->pc = 0x15F8E0u;
    SET_GPR_U32(ctx, 31, 0x15F8E8u);
    ctx->pc = 0x15F8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F8E0u;
    // 0x15f8e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F900u, 0x15F8E0u, 0x15F8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F8E8u;
label_15f8e8:
    // 0x15f8e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f8e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15f8ec:
    // 0x15f8ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15f8ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15f8f0:
    // 0x15f8f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15f8f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15f8f4:
    // 0x15f8f4: 0x805784a  j           func_15E128
label_15f8f8:
    if (ctx->pc == 0x15F8F8u) {
        ctx->pc = 0x15F8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F8F4u;
        // 0x15f8f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F8FCu;
        goto label_15f8fc;
    }
    ctx->pc = 0x15F8F4u;
    ctx->pc = 0x15F8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F8F4u;
    // 0x15f8f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15F8FCu;
label_15f8fc:
    // 0x15f8fc: 0x0  nop
    ctx->pc = 0x15f8fcu;
    // NOP
    ctx->pc = 0x15f900u;
}
