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

// Function: sub_002677A0
// Address: 0x2677a0 - 0x267a50
void sub_002677A0_0x2677a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002677A0_0x2677a0");
#endif

    switch (ctx->pc) {
        case 0x2677e4u: goto label_2677e4;
        case 0x2677ecu: goto label_2677ec;
        case 0x2677f4u: goto label_2677f4;
        case 0x2677fcu: goto label_2677fc;
        case 0x267804u: goto label_267804;
        case 0x267818u: goto label_267818;
        case 0x267820u: goto label_267820;
        case 0x267834u: goto label_267834;
        case 0x26783cu: goto label_26783c;
        case 0x267848u: goto label_267848;
        case 0x267850u: goto label_267850;
        case 0x267858u: goto label_267858;
        case 0x267860u: goto label_267860;
        case 0x267874u: goto label_267874;
        case 0x26787cu: goto label_26787c;
        case 0x267890u: goto label_267890;
        case 0x267898u: goto label_267898;
        case 0x2678a4u: goto label_2678a4;
        case 0x2678acu: goto label_2678ac;
        case 0x2678b4u: goto label_2678b4;
        case 0x267938u: goto label_267938;
        case 0x267964u: goto label_267964;
        case 0x267970u: goto label_267970;
        case 0x267984u: goto label_267984;
        case 0x26798cu: goto label_26798c;
        case 0x2679a0u: goto label_2679a0;
        case 0x2679b8u: goto label_2679b8;
        case 0x2679e4u: goto label_2679e4;
        case 0x2679f0u: goto label_2679f0;
        case 0x2679f8u: goto label_2679f8;
        case 0x267a0cu: goto label_267a0c;
        case 0x267a14u: goto label_267a14;
        case 0x267a1cu: goto label_267a1c;
        case 0x267a24u: goto label_267a24;
        case 0x267a30u: goto label_267a30;
        default: break;
    }

    ctx->pc = 0x2677a0u;

    // 0x2677a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2677a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2677a4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2677a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2677a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2677a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2677ac: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x2677acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2677b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2677b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2677b4: 0x1086003f  beq         $a0, $a2, . + 4 + (0x3F << 2)
    ctx->pc = 0x2677B4u;
    {
        const bool branch_taken_0x2677b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x2677B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2677B4u;
        // 0x2677b8: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2677b4) {
            ctx->pc = 0x2678B4u;
            goto label_2678b4;
        }
    }
    ctx->pc = 0x2677BCu;
    // 0x2677bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2677bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2677c0: 0x50830025  beql        $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x2677C0u;
    {
        const bool branch_taken_0x2677c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2677c0) {
            ctx->pc = 0x2677C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2677C0u;
            // 0x2677c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267858u;
            goto label_267858;
        }
    }
    ctx->pc = 0x2677C8u;
    // 0x2677c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2677c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2677cc: 0x5083000b  beql        $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2677CCu;
    {
        const bool branch_taken_0x2677cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2677cc) {
            ctx->pc = 0x2677D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2677CCu;
            // 0x2677d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2677FCu;
            goto label_2677fc;
        }
    }
    ctx->pc = 0x2677D4u;
    // 0x2677d4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2677D4u;
    {
        const bool branch_taken_0x2677d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2677d4) {
            ctx->pc = 0x2677E4u;
            goto label_2677e4;
        }
    }
    ctx->pc = 0x2677DCu;
    // 0x2677dc: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x2677DCu;
    {
        const bool branch_taken_0x2677dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2677dc) {
            ctx->pc = 0x2679F8u;
            goto label_2679f8;
        }
    }
    ctx->pc = 0x2677E4u;
label_2677e4:
    // 0x2677e4: 0xc053614  jal         func_14D850
    ctx->pc = 0x2677E4u;
    SET_GPR_U32(ctx, 31, 0x2677ECu);
    ctx->pc = 0x14D850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D850u, 0x2677E4u, 0x2677ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2677ECu;
label_2677ec:
    // 0x2677ec: 0xc071318  jal         func_1C4C60
    ctx->pc = 0x2677ECu;
    SET_GPR_U32(ctx, 31, 0x2677F4u);
    ctx->pc = 0x1C4C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4C60u, 0x2677ECu, 0x2677F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2677F4u;
label_2677f4:
    // 0x2677f4: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x2677F4u;
    {
        const bool branch_taken_0x2677f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2677f4) {
            ctx->pc = 0x2679F8u;
            goto label_2679f8;
        }
    }
    ctx->pc = 0x2677FCu;
label_2677fc:
    // 0x2677fc: 0xc06960c  jal         func_1A5830
    ctx->pc = 0x2677FCu;
    SET_GPR_U32(ctx, 31, 0x267804u);
    ctx->pc = 0x1A5830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5830u, 0x2677FCu, 0x267804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267804u;
label_267804:
    // 0x267804: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x267804u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x267808: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x267808u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x26780c: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x26780cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x267810: 0xc0535fc  jal         func_14D7F0
    ctx->pc = 0x267810u;
    SET_GPR_U32(ctx, 31, 0x267818u);
    ctx->pc = 0x267814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267810u;
    // 0x267814: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D7F0u, 0x267810u, 0x267818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267818u;
label_267818:
    // 0x267818: 0xc069604  jal         func_1A5810
    ctx->pc = 0x267818u;
    SET_GPR_U32(ctx, 31, 0x267820u);
    ctx->pc = 0x26781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267818u;
    // 0x26781c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5810u, 0x267818u, 0x267820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267820u;
label_267820:
    // 0x267820: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x267820u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x267824: 0x90450002  lbu         $a1, 0x2($v0)
    ctx->pc = 0x267824u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x267828: 0x90460003  lbu         $a2, 0x3($v0)
    ctx->pc = 0x267828u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x26782c: 0xc071360  jal         func_1C4D80
    ctx->pc = 0x26782Cu;
    SET_GPR_U32(ctx, 31, 0x267834u);
    ctx->pc = 0x267830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26782Cu;
    // 0x267830: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4D80u, 0x26782Cu, 0x267834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267834u;
label_267834:
    // 0x267834: 0xc07135c  jal         func_1C4D70
    ctx->pc = 0x267834u;
    SET_GPR_U32(ctx, 31, 0x26783Cu);
    ctx->pc = 0x267838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267834u;
    // 0x267838: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4D70u, 0x267834u, 0x26783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26783Cu;
label_26783c:
    // 0x26783c: 0x96050006  lhu         $a1, 0x6($s0)
    ctx->pc = 0x26783cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x267840: 0xc071354  jal         func_1C4D50
    ctx->pc = 0x267840u;
    SET_GPR_U32(ctx, 31, 0x267848u);
    ctx->pc = 0x267844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267840u;
    // 0x267844: 0x96040004  lhu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4D50u, 0x267840u, 0x267848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267848u;
label_267848:
    // 0x267848: 0xc07131c  jal         func_1C4C70
    ctx->pc = 0x267848u;
    SET_GPR_U32(ctx, 31, 0x267850u);
    ctx->pc = 0x1C4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4C70u, 0x267848u, 0x267850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267850u;
label_267850:
    // 0x267850: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x267850u;
    {
        const bool branch_taken_0x267850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267850) {
            ctx->pc = 0x2679F8u;
            goto label_2679f8;
        }
    }
    ctx->pc = 0x267858u;
label_267858:
    // 0x267858: 0xc06960c  jal         func_1A5830
    ctx->pc = 0x267858u;
    SET_GPR_U32(ctx, 31, 0x267860u);
    ctx->pc = 0x1A5830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5830u, 0x267858u, 0x267860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267860u;
label_267860:
    // 0x267860: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x267860u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x267864: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x267864u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x267868: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x267868u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x26786c: 0xc0535fc  jal         func_14D7F0
    ctx->pc = 0x26786Cu;
    SET_GPR_U32(ctx, 31, 0x267874u);
    ctx->pc = 0x267870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26786Cu;
    // 0x267870: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D7F0u, 0x26786Cu, 0x267874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267874u;
label_267874:
    // 0x267874: 0xc069604  jal         func_1A5810
    ctx->pc = 0x267874u;
    SET_GPR_U32(ctx, 31, 0x26787Cu);
    ctx->pc = 0x267878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267874u;
    // 0x267878: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5810u, 0x267874u, 0x26787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26787Cu;
label_26787c:
    // 0x26787c: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x26787cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x267880: 0x90450002  lbu         $a1, 0x2($v0)
    ctx->pc = 0x267880u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x267884: 0x90460003  lbu         $a2, 0x3($v0)
    ctx->pc = 0x267884u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x267888: 0xc071360  jal         func_1C4D80
    ctx->pc = 0x267888u;
    SET_GPR_U32(ctx, 31, 0x267890u);
    ctx->pc = 0x26788Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267888u;
    // 0x26788c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4D80u, 0x267888u, 0x267890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267890u;
label_267890:
    // 0x267890: 0xc07135c  jal         func_1C4D70
    ctx->pc = 0x267890u;
    SET_GPR_U32(ctx, 31, 0x267898u);
    ctx->pc = 0x267894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267890u;
    // 0x267894: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4D70u, 0x267890u, 0x267898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267898u;
label_267898:
    // 0x267898: 0x96050006  lhu         $a1, 0x6($s0)
    ctx->pc = 0x267898u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x26789c: 0xc071354  jal         func_1C4D50
    ctx->pc = 0x26789Cu;
    SET_GPR_U32(ctx, 31, 0x2678A4u);
    ctx->pc = 0x2678A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26789Cu;
    // 0x2678a0: 0x96040004  lhu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4D50u, 0x26789Cu, 0x2678A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2678A4u;
label_2678a4:
    // 0x2678a4: 0xc07131c  jal         func_1C4C70
    ctx->pc = 0x2678A4u;
    SET_GPR_U32(ctx, 31, 0x2678ACu);
    ctx->pc = 0x1C4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4C70u, 0x2678A4u, 0x2678ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2678ACu;
label_2678ac:
    // 0x2678ac: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2678ACu;
    {
        const bool branch_taken_0x2678ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2678ac) {
            ctx->pc = 0x2679F8u;
            goto label_2679f8;
        }
    }
    ctx->pc = 0x2678B4u;
label_2678b4:
    // 0x2678b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2678b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2678b8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2678b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2678bc: 0x90652130  lbu         $a1, 0x2130($v1)
    ctx->pc = 0x2678bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572130u));
    // 0x2678c0: 0x10a4001d  beq         $a1, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2678C0u;
    {
        const bool branch_taken_0x2678c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2678c0) {
            ctx->pc = 0x267938u;
            goto label_267938;
        }
    }
    ctx->pc = 0x2678C8u;
    // 0x2678c8: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2678c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2678cc: 0x10a3001a  beq         $a1, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x2678CCu;
    {
        const bool branch_taken_0x2678cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2678cc) {
            ctx->pc = 0x267938u;
            goto label_267938;
        }
    }
    ctx->pc = 0x2678D4u;
    // 0x2678d4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2678d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2678d8: 0x10a30017  beq         $a1, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2678D8u;
    {
        const bool branch_taken_0x2678d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2678d8) {
            ctx->pc = 0x267938u;
            goto label_267938;
        }
    }
    ctx->pc = 0x2678E0u;
    // 0x2678e0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2678e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2678e4: 0x10a30014  beq         $a1, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2678E4u;
    {
        const bool branch_taken_0x2678e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2678e4) {
            ctx->pc = 0x267938u;
            goto label_267938;
        }
    }
    ctx->pc = 0x2678ECu;
    // 0x2678ec: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2678ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2678f0: 0x10a30011  beq         $a1, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2678F0u;
    {
        const bool branch_taken_0x2678f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2678f0) {
            ctx->pc = 0x267938u;
            goto label_267938;
        }
    }
    ctx->pc = 0x2678F8u;
    // 0x2678f8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2678f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2678fc: 0x10a3000e  beq         $a1, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2678FCu;
    {
        const bool branch_taken_0x2678fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2678fc) {
            ctx->pc = 0x267938u;
            goto label_267938;
        }
    }
    ctx->pc = 0x267904u;
    // 0x267904: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x267904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x267908: 0x10a3000b  beq         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x267908u;
    {
        const bool branch_taken_0x267908 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x267908) {
            ctx->pc = 0x267938u;
            goto label_267938;
        }
    }
    ctx->pc = 0x267910u;
    // 0x267910: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x267910u;
    {
        const bool branch_taken_0x267910 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x267910) {
            ctx->pc = 0x267938u;
            goto label_267938;
        }
    }
    ctx->pc = 0x267918u;
    // 0x267918: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x267918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26791c: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x26791Cu;
    {
        const bool branch_taken_0x26791c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x26791c) {
            ctx->pc = 0x267938u;
            goto label_267938;
        }
    }
    ctx->pc = 0x267924u;
    // 0x267924: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x267924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x267928: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x267928u;
    {
        const bool branch_taken_0x267928 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x267928) {
            ctx->pc = 0x267938u;
            goto label_267938;
        }
    }
    ctx->pc = 0x267930u;
    // 0x267930: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x267930u;
    {
        const bool branch_taken_0x267930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267930) {
            ctx->pc = 0x267A14u;
            goto label_267a14;
        }
    }
    ctx->pc = 0x267938u;
label_267938:
    // 0x267938: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x267938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26793c: 0x90422143  lbu         $v0, 0x2143($v0)
    ctx->pc = 0x26793cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572143u));
    // 0x267940: 0x2841000d  slti        $at, $v0, 0xD
    ctx->pc = 0x267940u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x267944: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x267944u;
    {
        const bool branch_taken_0x267944 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x267944) {
            ctx->pc = 0x267948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267944u;
            // 0x267948: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267964u;
            goto label_267964;
        }
    }
    ctx->pc = 0x26794Cu;
    // 0x26794c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x26794cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x267950: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x267950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x267954: 0x2442df50  addiu       $v0, $v0, -0x20B0
    ctx->pc = 0x267954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958928));
    // 0x267958: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x267958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26795c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26795Cu;
    {
        const bool branch_taken_0x26795c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26795Cu;
        // 0x267960: 0xc4540000  lwc1        $f20, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26795c) {
            ctx->pc = 0x267968u;
            goto label_267968;
        }
    }
    ctx->pc = 0x267964u;
label_267964:
    // 0x267964: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x267964u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_267968:
    // 0x267968: 0xc06960c  jal         func_1A5830
    ctx->pc = 0x267968u;
    SET_GPR_U32(ctx, 31, 0x267970u);
    ctx->pc = 0x26796Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267968u;
    // 0x26796c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5830u, 0x267968u, 0x267970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267970u;
label_267970:
    // 0x267970: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x267970u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x267974: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x267974u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x267978: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x267978u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x26797c: 0xc0535fc  jal         func_14D7F0
    ctx->pc = 0x26797Cu;
    SET_GPR_U32(ctx, 31, 0x267984u);
    ctx->pc = 0x267980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26797Cu;
    // 0x267980: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D7F0u, 0x26797Cu, 0x267984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267984u;
label_267984:
    // 0x267984: 0xc069604  jal         func_1A5810
    ctx->pc = 0x267984u;
    SET_GPR_U32(ctx, 31, 0x26798Cu);
    ctx->pc = 0x267988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267984u;
    // 0x267988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5810u, 0x267984u, 0x26798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26798Cu;
label_26798c:
    // 0x26798c: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x26798cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x267990: 0x90450002  lbu         $a1, 0x2($v0)
    ctx->pc = 0x267990u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x267994: 0x90460003  lbu         $a2, 0x3($v0)
    ctx->pc = 0x267994u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x267998: 0xc071360  jal         func_1C4D80
    ctx->pc = 0x267998u;
    SET_GPR_U32(ctx, 31, 0x2679A0u);
    ctx->pc = 0x26799Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267998u;
    // 0x26799c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4D80u, 0x267998u, 0x2679A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2679A0u;
label_2679a0:
    // 0x2679a0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x2679a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2679a4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2679A4u;
    {
        const bool branch_taken_0x2679a4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2679a4) {
            ctx->pc = 0x2679A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2679A4u;
            // 0x2679a8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2679B8u;
            goto label_2679b8;
        }
    }
    ctx->pc = 0x2679ACu;
    // 0x2679ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2679acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2679b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2679B0u;
    {
        const bool branch_taken_0x2679b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2679B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2679B0u;
        // 0x2679b4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2679b0) {
            ctx->pc = 0x2679D0u;
            goto label_2679d0;
        }
    }
    ctx->pc = 0x2679B8u;
label_2679b8:
    // 0x2679b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2679b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2679bc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2679bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2679c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2679c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2679c4: 0x0  nop
    ctx->pc = 0x2679c4u;
    // NOP
    // 0x2679c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2679c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2679cc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2679ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2679d0:
    // 0x2679d0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2679d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2679d4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2679d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2679d8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2679d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2679dc: 0xc07135c  jal         func_1C4D70
    ctx->pc = 0x2679DCu;
    SET_GPR_U32(ctx, 31, 0x2679E4u);
    ctx->pc = 0x1C4D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4D70u, 0x2679DCu, 0x2679E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2679E4u;
label_2679e4:
    // 0x2679e4: 0x96050006  lhu         $a1, 0x6($s0)
    ctx->pc = 0x2679e4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2679e8: 0xc071354  jal         func_1C4D50
    ctx->pc = 0x2679E8u;
    SET_GPR_U32(ctx, 31, 0x2679F0u);
    ctx->pc = 0x2679ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2679E8u;
    // 0x2679ec: 0x96040004  lhu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4D50u, 0x2679E8u, 0x2679F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2679F0u;
label_2679f0:
    // 0x2679f0: 0xc07131c  jal         func_1C4C70
    ctx->pc = 0x2679F0u;
    SET_GPR_U32(ctx, 31, 0x2679F8u);
    ctx->pc = 0x1C4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4C70u, 0x2679F0u, 0x2679F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2679F8u;
label_2679f8:
    // 0x2679f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2679f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2679fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2679fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x267a00: 0x90632134  lbu         $v1, 0x2134($v1)
    ctx->pc = 0x267a00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572134u));
    // 0x267a04: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x267A04u;
    {
        const bool branch_taken_0x267a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x267a04) {
            ctx->pc = 0x267A1Cu;
            goto label_267a1c;
        }
    }
    ctx->pc = 0x267A0Cu;
label_267a0c:
    // 0x267a0c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x267A0Cu;
    {
        const bool branch_taken_0x267a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A0Cu;
        // 0x267a10: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267a0c) {
            ctx->pc = 0x267A34u;
            goto label_267a34;
        }
    }
    ctx->pc = 0x267A14u;
label_267a14:
    // 0x267a14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x267A14u;
    {
        const bool branch_taken_0x267a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267a14) {
            ctx->pc = 0x267A30u;
            goto label_267a30;
        }
    }
    ctx->pc = 0x267A1Cu;
label_267a1c:
    // 0x267a1c: 0xc04f8a0  jal         func_13E280
    ctx->pc = 0x267A1Cu;
    SET_GPR_U32(ctx, 31, 0x267A24u);
    ctx->pc = 0x13E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E280u, 0x267A1Cu, 0x267A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267A24u;
label_267a24:
    // 0x267a24: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x267a28: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x267A28u;
    {
        const bool branch_taken_0x267a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A28u;
        // 0x267a2c: 0xa0602134  sb          $zero, 0x2134($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8500), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267a28) {
            ctx->pc = 0x267A0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267a0c;
        }
    }
    ctx->pc = 0x267A30u;
label_267a30:
    // 0x267a30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x267a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_267a34:
    // 0x267a34: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x267a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x267a38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x267a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x267A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A3Cu;
        // 0x267a40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267A44u;
    // 0x267a44: 0x0  nop
    ctx->pc = 0x267a44u;
    // NOP
    // 0x267a48: 0x0  nop
    ctx->pc = 0x267a48u;
    // NOP
    // 0x267a4c: 0x0  nop
    ctx->pc = 0x267a4cu;
    // NOP
    ctx->pc = 0x267a50u;
}
