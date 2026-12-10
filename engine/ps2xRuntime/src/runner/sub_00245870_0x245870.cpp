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

// Function: sub_00245870
// Address: 0x245870 - 0x245b60
void sub_00245870_0x245870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245870_0x245870");
#endif

    switch (ctx->pc) {
        case 0x245880u: goto label_245880;
        case 0x245888u: goto label_245888;
        case 0x24589cu: goto label_24589c;
        case 0x2458b4u: goto label_2458b4;
        case 0x2458c8u: goto label_2458c8;
        case 0x2458dcu: goto label_2458dc;
        case 0x2458ecu: goto label_2458ec;
        case 0x2458fcu: goto label_2458fc;
        case 0x245908u: goto label_245908;
        case 0x245924u: goto label_245924;
        case 0x245934u: goto label_245934;
        case 0x245940u: goto label_245940;
        case 0x245954u: goto label_245954;
        case 0x245964u: goto label_245964;
        case 0x24597cu: goto label_24597c;
        case 0x24598cu: goto label_24598c;
        case 0x24599cu: goto label_24599c;
        case 0x2459a0u: goto label_2459a0;
        case 0x2459acu: goto label_2459ac;
        case 0x2459b8u: goto label_2459b8;
        case 0x245a00u: goto label_245a00;
        case 0x245a0cu: goto label_245a0c;
        case 0x245a18u: goto label_245a18;
        case 0x245a30u: goto label_245a30;
        case 0x245a40u: goto label_245a40;
        case 0x245a4cu: goto label_245a4c;
        case 0x245a64u: goto label_245a64;
        case 0x245a74u: goto label_245a74;
        case 0x245a7cu: goto label_245a7c;
        case 0x245a84u: goto label_245a84;
        case 0x245a98u: goto label_245a98;
        case 0x245aa8u: goto label_245aa8;
        case 0x245ac0u: goto label_245ac0;
        case 0x245ad0u: goto label_245ad0;
        case 0x245ae0u: goto label_245ae0;
        case 0x245ae8u: goto label_245ae8;
        case 0x245af8u: goto label_245af8;
        case 0x245b00u: goto label_245b00;
        case 0x245b08u: goto label_245b08;
        case 0x245b18u: goto label_245b18;
        case 0x245b24u: goto label_245b24;
        case 0x245b3cu: goto label_245b3c;
        default: break;
    }

    ctx->pc = 0x245870u;

    // 0x245870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x245870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x245874: 0xaf809e48  sw          $zero, -0x61B8($gp)
    ctx->pc = 0x245874u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942280), GPR_U32(ctx, 0));
    // 0x245878: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x245878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24587c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24587cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_245880:
    // 0x245880: 0xc091d4c  jal         func_247530
    ctx->pc = 0x245880u;
    SET_GPR_U32(ctx, 31, 0x245888u);
    ctx->pc = 0x247530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247530u, 0x245880u, 0x245888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245888u;
label_245888:
    // 0x245888: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x245888u;
    {
        const bool branch_taken_0x245888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245888) {
            ctx->pc = 0x2458A8u;
            goto label_2458a8;
        }
    }
    ctx->pc = 0x245890u;
    // 0x245890: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245894: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245894u;
    SET_GPR_U32(ctx, 31, 0x24589Cu);
    ctx->pc = 0x245898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245894u;
    // 0x245898: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245894u, 0x24589Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24589Cu;
label_24589c:
    // 0x24589c: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x24589Cu;
    {
        const bool branch_taken_0x24589c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24589c) {
            ctx->pc = 0x2459E0u;
            goto label_2459e0;
        }
    }
    ctx->pc = 0x2458A4u;
    // 0x2458a4: 0x0  nop
    ctx->pc = 0x2458a4u;
    // NOP
label_2458a8:
    // 0x2458a8: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x2458a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x2458ac: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2458ACu;
    SET_GPR_U32(ctx, 31, 0x2458B4u);
    ctx->pc = 0x2458B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2458ACu;
    // 0x2458b0: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2458ACu, 0x2458B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2458B4u;
label_2458b4:
    // 0x2458b4: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x2458B4u;
    {
        const bool branch_taken_0x2458b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2458b4) {
            ctx->pc = 0x2459E0u;
            goto label_2459e0;
        }
    }
    ctx->pc = 0x2458BCu;
    // 0x2458bc: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x2458bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x2458c0: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2458C0u;
    SET_GPR_U32(ctx, 31, 0x2458C8u);
    ctx->pc = 0x2458C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2458C0u;
    // 0x2458c4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2458C0u, 0x2458C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2458C8u;
label_2458c8:
    // 0x2458c8: 0x442004d  bltzl       $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x2458C8u;
    {
        const bool branch_taken_0x2458c8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2458c8) {
            ctx->pc = 0x2458CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2458C8u;
            // 0x2458cc: 0x8f849e48  lw          $a0, -0x61B8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245A00u;
            goto label_245a00;
        }
    }
    ctx->pc = 0x2458D0u;
    // 0x2458d0: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x2458d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x2458d4: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2458D4u;
    SET_GPR_U32(ctx, 31, 0x2458DCu);
    ctx->pc = 0x2458D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2458D4u;
    // 0x2458d8: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2458D4u, 0x2458DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2458DCu;
label_2458dc:
    // 0x2458dc: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x2458dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x2458e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2458e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2458e4: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2458E4u;
    SET_GPR_U32(ctx, 31, 0x2458ECu);
    ctx->pc = 0x2458E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2458E4u;
    // 0x2458e8: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2458E4u, 0x2458ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2458ECu;
label_2458ec:
    // 0x2458ec: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x2458ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x2458f0: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x2458f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2458f4: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2458F4u;
    SET_GPR_U32(ctx, 31, 0x2458FCu);
    ctx->pc = 0x2458F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2458F4u;
    // 0x2458f8: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2458F4u, 0x2458FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2458FCu;
label_2458fc:
    // 0x2458fc: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x2458fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245900: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245900u;
    SET_GPR_U32(ctx, 31, 0x245908u);
    ctx->pc = 0x245904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245900u;
    // 0x245904: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245900u, 0x245908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245908u;
label_245908:
    // 0x245908: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x245908u;
    {
        const bool branch_taken_0x245908 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x24590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245908u;
        // 0x24590c: 0x28283  sra         $s0, $v0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245908) {
            ctx->pc = 0x245918u;
            goto label_245918;
        }
    }
    ctx->pc = 0x245910u;
    // 0x245910: 0x244203ff  addiu       $v0, $v0, 0x3FF
    ctx->pc = 0x245910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1023));
    // 0x245914: 0x28283  sra         $s0, $v0, 10
    ctx->pc = 0x245914u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 10));
label_245918:
    // 0x245918: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x24591c: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x24591Cu;
    SET_GPR_U32(ctx, 31, 0x245924u);
    ctx->pc = 0x245920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24591Cu;
    // 0x245920: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x24591Cu, 0x245924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245924u;
label_245924:
    // 0x245924: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245928: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x245928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x24592c: 0xc091acc  jal         func_246B30
    ctx->pc = 0x24592Cu;
    SET_GPR_U32(ctx, 31, 0x245934u);
    ctx->pc = 0x245930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24592Cu;
    // 0x245930: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x24592Cu, 0x245934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245934u;
label_245934:
    // 0x245934: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245938: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245938u;
    SET_GPR_U32(ctx, 31, 0x245940u);
    ctx->pc = 0x24593Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245938u;
    // 0x24593c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245938u, 0x245940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245940u;
label_245940:
    // 0x245940: 0x5840004e  blezl       $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x245940u;
    {
        const bool branch_taken_0x245940 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x245940) {
            ctx->pc = 0x245944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245940u;
            // 0x245944: 0x8f849e48  lw          $a0, -0x61B8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245A7Cu;
            goto label_245a7c;
        }
    }
    ctx->pc = 0x245948u;
    // 0x245948: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x24594c: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x24594Cu;
    SET_GPR_U32(ctx, 31, 0x245954u);
    ctx->pc = 0x245950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24594Cu;
    // 0x245950: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x24594Cu, 0x245954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245954u;
label_245954:
    // 0x245954: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245958: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x245958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24595c: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x24595Cu;
    SET_GPR_U32(ctx, 31, 0x245964u);
    ctx->pc = 0x245960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24595Cu;
    // 0x245960: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x24595Cu, 0x245964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245964u;
label_245964:
    // 0x245964: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x245964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x245968: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x245968u;
    {
        const bool branch_taken_0x245968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245968) {
            ctx->pc = 0x2459A0u;
            goto label_2459a0;
        }
    }
    ctx->pc = 0x245970u;
    // 0x245970: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245974: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245974u;
    SET_GPR_U32(ctx, 31, 0x24597Cu);
    ctx->pc = 0x245978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245974u;
    // 0x245978: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245974u, 0x24597Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24597Cu;
label_24597c:
    // 0x24597c: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x24597cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245980: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x245980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245984: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245984u;
    SET_GPR_U32(ctx, 31, 0x24598Cu);
    ctx->pc = 0x245988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245984u;
    // 0x245988: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245984u, 0x24598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24598Cu;
label_24598c:
    // 0x24598c: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x24598cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245990: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x245990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x245994: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245994u;
    SET_GPR_U32(ctx, 31, 0x24599Cu);
    ctx->pc = 0x245998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245994u;
    // 0x245998: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245994u, 0x24599Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24599Cu;
label_24599c:
    // 0x24599c: 0x0  nop
    ctx->pc = 0x24599cu;
    // NOP
label_2459a0:
    // 0x2459a0: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x2459a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x2459a4: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2459A4u;
    SET_GPR_U32(ctx, 31, 0x2459ACu);
    ctx->pc = 0x2459A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2459A4u;
    // 0x2459a8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2459A4u, 0x2459ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2459ACu;
label_2459ac:
    // 0x2459ac: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2459acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2459b0: 0x54430053  bnel        $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x2459B0u;
    {
        const bool branch_taken_0x2459b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2459b0) {
            ctx->pc = 0x2459B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2459B0u;
            // 0x2459b4: 0x8f849e48  lw          $a0, -0x61B8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245B00u;
            goto label_245b00;
        }
    }
    ctx->pc = 0x2459B8u;
label_2459b8:
    // 0x2459b8: 0x8f859e48  lw          $a1, -0x61B8($gp)
    ctx->pc = 0x2459b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x2459bc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2459bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2459c0: 0x24633980  addiu       $v1, $v1, 0x3980
    ctx->pc = 0x2459c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14720));
    // 0x2459c4: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x2459c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x2459c8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2459c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2459cc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2459ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2459d0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2459d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2459d4: 0x8c830068  lw          $v1, 0x68($a0)
    ctx->pc = 0x2459d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x2459d8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2459d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2459dc: 0xac830068  sw          $v1, 0x68($a0)
    ctx->pc = 0x2459dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 3));
label_2459e0:
    // 0x2459e0: 0x8f839e48  lw          $v1, -0x61B8($gp)
    ctx->pc = 0x2459e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x2459e4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2459e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2459e8: 0xaf839e48  sw          $v1, -0x61B8($gp)
    ctx->pc = 0x2459e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942280), GPR_U32(ctx, 3));
    // 0x2459ec: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x2459ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2459f0: 0x1460ffa3  bnez        $v1, . + 4 + (-0x5D << 2)
    ctx->pc = 0x2459F0u;
    {
        const bool branch_taken_0x2459f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2459f0) {
            ctx->pc = 0x245880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245880;
        }
    }
    ctx->pc = 0x2459F8u;
    // 0x2459f8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2459F8u;
    {
        const bool branch_taken_0x2459f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2459f8) {
            ctx->pc = 0x245B48u;
            goto label_245b48;
        }
    }
    ctx->pc = 0x245A00u;
label_245a00:
    // 0x245a00: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x245a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x245a04: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245A04u;
    SET_GPR_U32(ctx, 31, 0x245A0Cu);
    ctx->pc = 0x245A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245A04u;
    // 0x245a08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245A04u, 0x245A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A0Cu;
label_245a0c:
    // 0x245a0c: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245a10: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245A10u;
    SET_GPR_U32(ctx, 31, 0x245A18u);
    ctx->pc = 0x245A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245A10u;
    // 0x245a14: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245A10u, 0x245A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A18u;
label_245a18:
    // 0x245a18: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x245a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x245a1c: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x245A1Cu;
    {
        const bool branch_taken_0x245a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x245a1c) {
            ctx->pc = 0x245A64u;
            goto label_245a64;
        }
    }
    ctx->pc = 0x245A24u;
    // 0x245a24: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245a28: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245A28u;
    SET_GPR_U32(ctx, 31, 0x245A30u);
    ctx->pc = 0x245A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245A28u;
    // 0x245a2c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245A28u, 0x245A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A30u;
label_245a30:
    // 0x245a30: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245a34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x245a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245a38: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245A38u;
    SET_GPR_U32(ctx, 31, 0x245A40u);
    ctx->pc = 0x245A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245A38u;
    // 0x245a3c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245A38u, 0x245A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A40u;
label_245a40:
    // 0x245a40: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245a44: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245A44u;
    SET_GPR_U32(ctx, 31, 0x245A4Cu);
    ctx->pc = 0x245A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245A44u;
    // 0x245a48: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245A44u, 0x245A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A4Cu;
label_245a4c:
    // 0x245a4c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x245A4Cu;
    {
        const bool branch_taken_0x245a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245a4c) {
            ctx->pc = 0x245A64u;
            goto label_245a64;
        }
    }
    ctx->pc = 0x245A54u;
    // 0x245a54: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245a58: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x245a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x245a5c: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245A5Cu;
    SET_GPR_U32(ctx, 31, 0x245A64u);
    ctx->pc = 0x245A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245A5Cu;
    // 0x245a60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245A5Cu, 0x245A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A64u;
label_245a64:
    // 0x245a64: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245a68: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x245a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x245a6c: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245A6Cu;
    SET_GPR_U32(ctx, 31, 0x245A74u);
    ctx->pc = 0x245A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245A6Cu;
    // 0x245a70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245A6Cu, 0x245A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A74u;
label_245a74:
    // 0x245a74: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x245A74u;
    {
        const bool branch_taken_0x245a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245a74) {
            ctx->pc = 0x245B48u;
            goto label_245b48;
        }
    }
    ctx->pc = 0x245A7Cu;
label_245a7c:
    // 0x245a7c: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245A7Cu;
    SET_GPR_U32(ctx, 31, 0x245A84u);
    ctx->pc = 0x245A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245A7Cu;
    // 0x245a80: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245A7Cu, 0x245A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A84u;
label_245a84:
    // 0x245a84: 0x4410018  bgez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x245A84u;
    {
        const bool branch_taken_0x245a84 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x245a84) {
            ctx->pc = 0x245AE8u;
            goto label_245ae8;
        }
    }
    ctx->pc = 0x245A8Cu;
    // 0x245a8c: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245a90: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245A90u;
    SET_GPR_U32(ctx, 31, 0x245A98u);
    ctx->pc = 0x245A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245A90u;
    // 0x245a94: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245A90u, 0x245A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A98u;
label_245a98:
    // 0x245a98: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245a9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x245a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245aa0: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245AA0u;
    SET_GPR_U32(ctx, 31, 0x245AA8u);
    ctx->pc = 0x245AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245AA0u;
    // 0x245aa4: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245AA0u, 0x245AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245AA8u;
label_245aa8:
    // 0x245aa8: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x245aa8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x245aac: 0x1420ffbc  bnez        $at, . + 4 + (-0x44 << 2)
    ctx->pc = 0x245AACu;
    {
        const bool branch_taken_0x245aac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x245aac) {
            ctx->pc = 0x2459A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2459a0;
        }
    }
    ctx->pc = 0x245AB4u;
    // 0x245ab4: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245ab8: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245AB8u;
    SET_GPR_U32(ctx, 31, 0x245AC0u);
    ctx->pc = 0x245ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245AB8u;
    // 0x245abc: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245AB8u, 0x245AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245AC0u;
label_245ac0:
    // 0x245ac0: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245ac4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x245ac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ac8: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245AC8u;
    SET_GPR_U32(ctx, 31, 0x245AD0u);
    ctx->pc = 0x245ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245AC8u;
    // 0x245acc: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245AC8u, 0x245AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245AD0u;
label_245ad0:
    // 0x245ad0: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245ad4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x245ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x245ad8: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245AD8u;
    SET_GPR_U32(ctx, 31, 0x245AE0u);
    ctx->pc = 0x245ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245AD8u;
    // 0x245adc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245AD8u, 0x245AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245AE0u;
label_245ae0:
    // 0x245ae0: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x245AE0u;
    {
        const bool branch_taken_0x245ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245ae0) {
            ctx->pc = 0x2459A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2459a0;
        }
    }
    ctx->pc = 0x245AE8u;
label_245ae8:
    // 0x245ae8: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245aec: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x245aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x245af0: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245AF0u;
    SET_GPR_U32(ctx, 31, 0x245AF8u);
    ctx->pc = 0x245AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245AF0u;
    // 0x245af4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245AF0u, 0x245AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245AF8u;
label_245af8:
    // 0x245af8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x245AF8u;
    {
        const bool branch_taken_0x245af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245af8) {
            ctx->pc = 0x245B48u;
            goto label_245b48;
        }
    }
    ctx->pc = 0x245B00u;
label_245b00:
    // 0x245b00: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245B00u;
    SET_GPR_U32(ctx, 31, 0x245B08u);
    ctx->pc = 0x245B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245B00u;
    // 0x245b04: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245B00u, 0x245B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245B08u;
label_245b08:
    // 0x245b08: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245b0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x245b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245b10: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245B10u;
    SET_GPR_U32(ctx, 31, 0x245B18u);
    ctx->pc = 0x245B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245B10u;
    // 0x245b14: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245B10u, 0x245B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245B18u;
label_245b18:
    // 0x245b18: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245b1c: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245B1Cu;
    SET_GPR_U32(ctx, 31, 0x245B24u);
    ctx->pc = 0x245B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245B1Cu;
    // 0x245b20: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245B1Cu, 0x245B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245B24u;
label_245b24:
    // 0x245b24: 0x1440ffa4  bnez        $v0, . + 4 + (-0x5C << 2)
    ctx->pc = 0x245B24u;
    {
        const bool branch_taken_0x245b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245b24) {
            ctx->pc = 0x2459B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2459b8;
        }
    }
    ctx->pc = 0x245B2Cu;
    // 0x245b2c: 0x8f849e48  lw          $a0, -0x61B8($gp)
    ctx->pc = 0x245b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942280)));
    // 0x245b30: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x245b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x245b34: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245B34u;
    SET_GPR_U32(ctx, 31, 0x245B3Cu);
    ctx->pc = 0x245B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245B34u;
    // 0x245b38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245B34u, 0x245B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245B3Cu;
label_245b3c:
    // 0x245b3c: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x245B3Cu;
    {
        const bool branch_taken_0x245b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245b3c) {
            ctx->pc = 0x2459B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2459b8;
        }
    }
    ctx->pc = 0x245B44u;
    // 0x245b44: 0x0  nop
    ctx->pc = 0x245b44u;
    // NOP
label_245b48:
    // 0x245b48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x245b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245b4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x245b4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245b50: 0x3e00008  jr          $ra
    ctx->pc = 0x245B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245B50u;
        // 0x245b54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245B58u;
    // 0x245b58: 0x0  nop
    ctx->pc = 0x245b58u;
    // NOP
    // 0x245b5c: 0x0  nop
    ctx->pc = 0x245b5cu;
    // NOP
    ctx->pc = 0x245b60u;
}
