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

// Function: sub_00162848
// Address: 0x162848 - 0x162988
void sub_00162848_0x162848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162848_0x162848");
#endif

    switch (ctx->pc) {
        case 0x162848u: goto label_162848;
        case 0x16284cu: goto label_16284c;
        case 0x162850u: goto label_162850;
        case 0x162854u: goto label_162854;
        case 0x162858u: goto label_162858;
        case 0x16285cu: goto label_16285c;
        case 0x162860u: goto label_162860;
        case 0x162864u: goto label_162864;
        case 0x162868u: goto label_162868;
        case 0x16286cu: goto label_16286c;
        case 0x162870u: goto label_162870;
        case 0x162874u: goto label_162874;
        case 0x162878u: goto label_162878;
        case 0x16287cu: goto label_16287c;
        case 0x162880u: goto label_162880;
        case 0x162884u: goto label_162884;
        case 0x162888u: goto label_162888;
        case 0x16288cu: goto label_16288c;
        case 0x162890u: goto label_162890;
        case 0x162894u: goto label_162894;
        case 0x162898u: goto label_162898;
        case 0x16289cu: goto label_16289c;
        case 0x1628a0u: goto label_1628a0;
        case 0x1628a4u: goto label_1628a4;
        case 0x1628a8u: goto label_1628a8;
        case 0x1628acu: goto label_1628ac;
        case 0x1628b0u: goto label_1628b0;
        case 0x1628b4u: goto label_1628b4;
        case 0x1628b8u: goto label_1628b8;
        case 0x1628bcu: goto label_1628bc;
        case 0x1628c0u: goto label_1628c0;
        case 0x1628c4u: goto label_1628c4;
        case 0x1628c8u: goto label_1628c8;
        case 0x1628ccu: goto label_1628cc;
        case 0x1628d0u: goto label_1628d0;
        case 0x1628d4u: goto label_1628d4;
        case 0x1628d8u: goto label_1628d8;
        case 0x1628dcu: goto label_1628dc;
        case 0x1628e0u: goto label_1628e0;
        case 0x1628e4u: goto label_1628e4;
        case 0x1628e8u: goto label_1628e8;
        case 0x1628ecu: goto label_1628ec;
        case 0x1628f0u: goto label_1628f0;
        case 0x1628f4u: goto label_1628f4;
        case 0x1628f8u: goto label_1628f8;
        case 0x1628fcu: goto label_1628fc;
        case 0x162900u: goto label_162900;
        case 0x162904u: goto label_162904;
        case 0x162908u: goto label_162908;
        case 0x16290cu: goto label_16290c;
        case 0x162910u: goto label_162910;
        case 0x162914u: goto label_162914;
        case 0x162918u: goto label_162918;
        case 0x16291cu: goto label_16291c;
        case 0x162920u: goto label_162920;
        case 0x162924u: goto label_162924;
        case 0x162928u: goto label_162928;
        case 0x16292cu: goto label_16292c;
        case 0x162930u: goto label_162930;
        case 0x162934u: goto label_162934;
        case 0x162938u: goto label_162938;
        case 0x16293cu: goto label_16293c;
        case 0x162940u: goto label_162940;
        case 0x162944u: goto label_162944;
        case 0x162948u: goto label_162948;
        case 0x16294cu: goto label_16294c;
        case 0x162950u: goto label_162950;
        case 0x162954u: goto label_162954;
        case 0x162958u: goto label_162958;
        case 0x16295cu: goto label_16295c;
        case 0x162960u: goto label_162960;
        case 0x162964u: goto label_162964;
        case 0x162968u: goto label_162968;
        case 0x16296cu: goto label_16296c;
        case 0x162970u: goto label_162970;
        case 0x162974u: goto label_162974;
        case 0x162978u: goto label_162978;
        case 0x16297cu: goto label_16297c;
        case 0x162980u: goto label_162980;
        case 0x162984u: goto label_162984;
        default: break;
    }

    ctx->pc = 0x162848u;

label_162848:
    // 0x162848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x162848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16284c:
    // 0x16284c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16284cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_162850:
    // 0x162850: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x162850u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_162854:
    // 0x162854: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_162858:
    // 0x162858: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x162858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16285c:
    // 0x16285c: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
label_162860:
    if (ctx->pc == 0x162860u) {
        ctx->pc = 0x162860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16285Cu;
        // 0x162860: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162864u;
        goto label_162864;
    }
    ctx->pc = 0x16285Cu;
    {
        const bool branch_taken_0x16285c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x162860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16285Cu;
        // 0x162860: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16285c) {
            ctx->pc = 0x162888u;
            goto label_162888;
        }
    }
    ctx->pc = 0x162864u;
label_162864:
    // 0x162864: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x162864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_162868:
    // 0x162868: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162868u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16286c:
    // 0x16286c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16286cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_162870:
    // 0x162870: 0x2484afa8  addiu       $a0, $a0, -0x5058
    ctx->pc = 0x162870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946728));
label_162874:
    // 0x162874: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x162874u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_162878:
    // 0x162878: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x162878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16287c:
    // 0x16287c: 0x8055a16  j           func_156858
label_162880:
    if (ctx->pc == 0x162880u) {
        ctx->pc = 0x162880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16287Cu;
        // 0x162880: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162884u;
        goto label_162884;
    }
    ctx->pc = 0x16287Cu;
    ctx->pc = 0x162880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16287Cu;
    // 0x162880: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x162884u;
label_162884:
    // 0x162884: 0x0  nop
    ctx->pc = 0x162884u;
    // NOP
label_162888:
    // 0x162888: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x162888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_16288c:
    // 0x16288c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x16288cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_162890:
    // 0x162890: 0xa245006c  sb          $a1, 0x6C($s2)
    ctx->pc = 0x162890u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 108), (uint8_t)GPR_U32(ctx, 5));
label_162894:
    // 0x162894: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_162898:
    if (ctx->pc == 0x162898u) {
        ctx->pc = 0x162898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162894u;
        // 0x162898: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16289Cu;
        goto label_16289c;
    }
    ctx->pc = 0x162894u;
    {
        const bool branch_taken_0x162894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x162898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162894u;
        // 0x162898: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162894) {
            ctx->pc = 0x1628B0u;
            goto label_1628b0;
        }
    }
    ctx->pc = 0x16289Cu;
label_16289c:
    // 0x16289c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x16289cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1628a0:
    // 0x1628a0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1628a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1628a4:
    // 0x1628a4: 0x40f809  jalr        $v0
label_1628a8:
    if (ctx->pc == 0x1628A8u) {
        ctx->pc = 0x1628A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1628A4u;
        // 0x1628a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1628ACu;
        goto label_1628ac;
    }
    ctx->pc = 0x1628A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1628ACu);
        ctx->pc = 0x1628A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1628A4u;
        // 0x1628a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1628A4u, 0x1628ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1628ACu;
label_1628ac:
    // 0x1628ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1628acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1628b0:
    // 0x1628b0: 0xc057718  jal         func_15DC60
label_1628b4:
    if (ctx->pc == 0x1628B4u) {
        ctx->pc = 0x1628B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1628B0u;
        // 0x1628b4: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1628B8u;
        goto label_1628b8;
    }
    ctx->pc = 0x1628B0u;
    SET_GPR_U32(ctx, 31, 0x1628B8u);
    ctx->pc = 0x1628B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1628B0u;
    // 0x1628b4: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DC60u, 0x1628B0u, 0x1628B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1628B8u;
label_1628b8:
    // 0x1628b8: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1628b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1628bc:
    // 0x1628bc: 0xc0577bc  jal         func_15DEF0
label_1628c0:
    if (ctx->pc == 0x1628C0u) {
        ctx->pc = 0x1628C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1628BCu;
        // 0x1628c0: 0x508021  addu        $s0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1628C4u;
        goto label_1628c4;
    }
    ctx->pc = 0x1628BCu;
    SET_GPR_U32(ctx, 31, 0x1628C4u);
    ctx->pc = 0x1628C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1628BCu;
    // 0x1628c0: 0x508021  addu        $s0, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DEF0u, 0x1628BCu, 0x1628C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1628C4u;
label_1628c4:
    // 0x1628c4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1628c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1628c8:
    // 0x1628c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1628c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1628cc:
    // 0x1628cc: 0x262207ff  addiu       $v0, $s1, 0x7FF
    ctx->pc = 0x1628ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2047));
label_1628d0:
    // 0x1628d0: 0x26250ffe  addiu       $a1, $s1, 0xFFE
    ctx->pc = 0x1628d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4094));
label_1628d4:
    // 0x1628d4: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x1628d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_1628d8:
    // 0x1628d8: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x1628d8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_1628dc:
    // 0x1628dc: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x1628dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_1628e0:
    // 0x1628e0: 0xc0577ce  jal         func_15DF38
label_1628e4:
    if (ctx->pc == 0x1628E4u) {
        ctx->pc = 0x1628E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1628E0u;
        // 0x1628e4: 0x28ac0  sll         $s1, $v0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1628E8u;
        goto label_1628e8;
    }
    ctx->pc = 0x1628E0u;
    SET_GPR_U32(ctx, 31, 0x1628E8u);
    ctx->pc = 0x1628E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1628E0u;
    // 0x1628e4: 0x28ac0  sll         $s1, $v0, 11 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DF38u, 0x1628E0u, 0x1628E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1628E8u;
label_1628e8:
    // 0x1628e8: 0x244307ff  addiu       $v1, $v0, 0x7FF
    ctx->pc = 0x1628e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
label_1628ec:
    // 0x1628ec: 0x24420ffe  addiu       $v0, $v0, 0xFFE
    ctx->pc = 0x1628ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4094));
label_1628f0:
    // 0x1628f0: 0x28640000  slti        $a0, $v1, 0x0
    ctx->pc = 0x1628f0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
label_1628f4:
    // 0x1628f4: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x1628f4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_1628f8:
    // 0x1628f8: 0x31ac3  sra         $v1, $v1, 11
    ctx->pc = 0x1628f8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 11));
label_1628fc:
    // 0x1628fc: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x1628fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
label_162900:
    // 0x162900: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x162900u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_162904:
    // 0x162904: 0x1c600004  bgtz        $v1, . + 4 + (0x4 << 2)
label_162908:
    if (ctx->pc == 0x162908u) {
        ctx->pc = 0x162908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162904u;
        // 0x162908: 0x2118023  subu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16290Cu;
        goto label_16290c;
    }
    ctx->pc = 0x162904u;
    {
        const bool branch_taken_0x162904 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x162908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162904u;
        // 0x162908: 0x2118023  subu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162904) {
            ctx->pc = 0x162918u;
            goto label_162918;
        }
    }
    ctx->pc = 0x16290Cu;
label_16290c:
    // 0x16290c: 0x10000009  b           . + 4 + (0x9 << 2)
label_162910:
    if (ctx->pc == 0x162910u) {
        ctx->pc = 0x162910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16290Cu;
        // 0x162910: 0xae4000c4  sw          $zero, 0xC4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 196), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162914u;
        goto label_162914;
    }
    ctx->pc = 0x16290Cu;
    {
        const bool branch_taken_0x16290c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16290Cu;
        // 0x162910: 0xae4000c4  sw          $zero, 0xC4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 196), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16290c) {
            ctx->pc = 0x162934u;
            goto label_162934;
        }
    }
    ctx->pc = 0x162914u;
label_162914:
    // 0x162914: 0x0  nop
    ctx->pc = 0x162914u;
    // NOP
label_162918:
    // 0x162918: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x162918u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_16291c:
    // 0x16291c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_162920:
    if (ctx->pc == 0x162920u) {
        ctx->pc = 0x162920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16291Cu;
        // 0x162920: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x162924u;
        goto label_162924;
    }
    ctx->pc = 0x16291Cu;
    {
        const bool branch_taken_0x16291c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x16291c) {
            ctx->pc = 0x162920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16291Cu;
            // 0x162920: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x162924u;
            goto label_162924;
        }
    }
    ctx->pc = 0x162924u;
label_162924:
    // 0x162924: 0x1012  mflo        $v0
    ctx->pc = 0x162924u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_162928:
    // 0x162928: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x162928u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_16292c:
    // 0x16292c: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x16292cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
label_162930:
    // 0x162930: 0xae4200c4  sw          $v0, 0xC4($s2)
    ctx->pc = 0x162930u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 196), GPR_U32(ctx, 2));
label_162934:
    // 0x162934: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162934u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_162938:
    // 0x162938: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x162938u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16293c:
    // 0x16293c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16293cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_162940:
    // 0x162940: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x162940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_162944:
    // 0x162944: 0x3e00008  jr          $ra
label_162948:
    if (ctx->pc == 0x162948u) {
        ctx->pc = 0x162948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162944u;
        // 0x162948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16294Cu;
        goto label_16294c;
    }
    ctx->pc = 0x162944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162944u;
        // 0x162948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16294Cu;
label_16294c:
    // 0x16294c: 0x0  nop
    ctx->pc = 0x16294cu;
    // NOP
label_162950:
    // 0x162950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_162954:
    // 0x162954: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_162958:
    // 0x162958: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x162958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_16295c:
    // 0x16295c: 0xc0554a6  jal         func_155298
label_162960:
    if (ctx->pc == 0x162960u) {
        ctx->pc = 0x162960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16295Cu;
        // 0x162960: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162964u;
        goto label_162964;
    }
    ctx->pc = 0x16295Cu;
    SET_GPR_U32(ctx, 31, 0x162964u);
    ctx->pc = 0x162960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16295Cu;
    // 0x162960: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16295Cu, 0x162964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162964u;
label_162964:
    // 0x162964: 0xc058a62  jal         func_162988
label_162968:
    if (ctx->pc == 0x162968u) {
        ctx->pc = 0x162968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162964u;
        // 0x162968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16296Cu;
        goto label_16296c;
    }
    ctx->pc = 0x162964u;
    SET_GPR_U32(ctx, 31, 0x16296Cu);
    ctx->pc = 0x162968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162964u;
    // 0x162968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162988u, 0x162964u, 0x16296Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16296Cu;
label_16296c:
    // 0x16296c: 0xc0554a8  jal         func_1552A0
label_162970:
    if (ctx->pc == 0x162970u) {
        ctx->pc = 0x162970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16296Cu;
        // 0x162970: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162974u;
        goto label_162974;
    }
    ctx->pc = 0x16296Cu;
    SET_GPR_U32(ctx, 31, 0x162974u);
    ctx->pc = 0x162970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16296Cu;
    // 0x162970: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x16296Cu, 0x162974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162974u;
label_162974:
    // 0x162974: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x162974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_162978:
    // 0x162978: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x162978u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16297c:
    // 0x16297c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16297cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_162980:
    // 0x162980: 0x3e00008  jr          $ra
label_162984:
    if (ctx->pc == 0x162984u) {
        ctx->pc = 0x162984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162980u;
        // 0x162984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162988u;
        goto label_fallthrough_0x162980;
    }
    ctx->pc = 0x162980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162980u;
        // 0x162984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x162980:
    ctx->pc = 0x162988u;
}
