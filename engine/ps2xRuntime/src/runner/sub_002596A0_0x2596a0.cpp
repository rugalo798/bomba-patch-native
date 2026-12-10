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

// Function: sub_002596A0
// Address: 0x2596a0 - 0x259810
void sub_002596A0_0x2596a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002596A0_0x2596a0");
#endif

    switch (ctx->pc) {
        case 0x2596b0u: goto label_2596b0;
        case 0x2596bcu: goto label_2596bc;
        case 0x2596c8u: goto label_2596c8;
        case 0x2596d4u: goto label_2596d4;
        case 0x2596e0u: goto label_2596e0;
        case 0x2596ecu: goto label_2596ec;
        case 0x2596f8u: goto label_2596f8;
        case 0x259704u: goto label_259704;
        case 0x259718u: goto label_259718;
        case 0x259724u: goto label_259724;
        case 0x259730u: goto label_259730;
        case 0x25973cu: goto label_25973c;
        case 0x259748u: goto label_259748;
        case 0x25975cu: goto label_25975c;
        case 0x259770u: goto label_259770;
        case 0x259784u: goto label_259784;
        case 0x259798u: goto label_259798;
        case 0x2597b8u: goto label_2597b8;
        case 0x2597c0u: goto label_2597c0;
        case 0x2597c8u: goto label_2597c8;
        case 0x2597d0u: goto label_2597d0;
        case 0x2597d8u: goto label_2597d8;
        case 0x2597e0u: goto label_2597e0;
        case 0x2597e8u: goto label_2597e8;
        case 0x2597f0u: goto label_2597f0;
        case 0x2597f8u: goto label_2597f8;
        case 0x259800u: goto label_259800;
        case 0x259808u: goto label_259808;
        default: break;
    }

    ctx->pc = 0x2596a0u;

    // 0x2596a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2596a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2596a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2596a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2596a8: 0xc095f68  jal         func_257DA0
    ctx->pc = 0x2596A8u;
    SET_GPR_U32(ctx, 31, 0x2596B0u);
    ctx->pc = 0x257DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257DA0u, 0x2596A8u, 0x2596B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2596B0u;
label_2596b0:
    // 0x2596b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2596b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2596b4: 0xc095f5c  jal         func_257D70
    ctx->pc = 0x2596B4u;
    SET_GPR_U32(ctx, 31, 0x2596BCu);
    ctx->pc = 0x2596B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2596B4u;
    // 0x2596b8: 0xa06215bc  sb          $v0, 0x15BC($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 5564), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257D70u, 0x2596B4u, 0x2596BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2596BCu;
label_2596bc:
    // 0x2596bc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2596bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2596c0: 0xc095f54  jal         func_257D50
    ctx->pc = 0x2596C0u;
    SET_GPR_U32(ctx, 31, 0x2596C8u);
    ctx->pc = 0x2596C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2596C0u;
    // 0x2596c4: 0xa06215b4  sb          $v0, 0x15B4($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 5556), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257D50u, 0x2596C0u, 0x2596C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2596C8u;
label_2596c8:
    // 0x2596c8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2596c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2596cc: 0xc095f4c  jal         func_257D30
    ctx->pc = 0x2596CCu;
    SET_GPR_U32(ctx, 31, 0x2596D4u);
    ctx->pc = 0x2596D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2596CCu;
    // 0x2596d0: 0xa06215b6  sb          $v0, 0x15B6($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 5558), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257D30u, 0x2596CCu, 0x2596D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2596D4u;
label_2596d4:
    // 0x2596d4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2596d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2596d8: 0xc095f44  jal         func_257D10
    ctx->pc = 0x2596D8u;
    SET_GPR_U32(ctx, 31, 0x2596E0u);
    ctx->pc = 0x2596DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2596D8u;
    // 0x2596dc: 0xa06215b8  sb          $v0, 0x15B8($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 5560), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257D10u, 0x2596D8u, 0x2596E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2596E0u;
label_2596e0:
    // 0x2596e0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2596e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2596e4: 0xc095f3c  jal         func_257CF0
    ctx->pc = 0x2596E4u;
    SET_GPR_U32(ctx, 31, 0x2596ECu);
    ctx->pc = 0x2596E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2596E4u;
    // 0x2596e8: 0xa06215b7  sb          $v0, 0x15B7($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 5559), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257CF0u, 0x2596E4u, 0x2596ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2596ECu;
label_2596ec:
    // 0x2596ec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2596ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2596f0: 0xc095f34  jal         func_257CD0
    ctx->pc = 0x2596F0u;
    SET_GPR_U32(ctx, 31, 0x2596F8u);
    ctx->pc = 0x2596F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2596F0u;
    // 0x2596f4: 0xa06215ca  sb          $v0, 0x15CA($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 5578), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257CD0u, 0x2596F0u, 0x2596F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2596F8u;
label_2596f8:
    // 0x2596f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2596f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2596fc: 0xc095f20  jal         func_257C80
    ctx->pc = 0x2596FCu;
    SET_GPR_U32(ctx, 31, 0x259704u);
    ctx->pc = 0x259700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2596FCu;
    // 0x259700: 0xa06215cb  sb          $v0, 0x15CB($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 5579), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257C80u, 0x2596FCu, 0x259704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259704u;
label_259704:
    // 0x259704: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x259704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x259708: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x259708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25970c: 0xa06215ce  sb          $v0, 0x15CE($v1)
    ctx->pc = 0x25970cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5715CEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715CEu, _value); } while (0);
    // 0x259710: 0xc08cfe8  jal         func_233FA0
    ctx->pc = 0x259710u;
    SET_GPR_U32(ctx, 31, 0x259718u);
    ctx->pc = 0x259714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259710u;
    // 0x259714: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233FA0u, 0x259710u, 0x259718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259718u;
label_259718:
    // 0x259718: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x259718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25971c: 0xc08cfe8  jal         func_233FA0
    ctx->pc = 0x25971Cu;
    SET_GPR_U32(ctx, 31, 0x259724u);
    ctx->pc = 0x259720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25971Cu;
    // 0x259720: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233FA0u, 0x25971Cu, 0x259724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259724u;
label_259724:
    // 0x259724: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x259724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x259728: 0xc08cfe8  jal         func_233FA0
    ctx->pc = 0x259728u;
    SET_GPR_U32(ctx, 31, 0x259730u);
    ctx->pc = 0x25972Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259728u;
    // 0x25972c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233FA0u, 0x259728u, 0x259730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259730u;
label_259730:
    // 0x259730: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x259730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x259734: 0xc08cfe8  jal         func_233FA0
    ctx->pc = 0x259734u;
    SET_GPR_U32(ctx, 31, 0x25973Cu);
    ctx->pc = 0x259738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259734u;
    // 0x259738: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233FA0u, 0x259734u, 0x25973Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25973Cu;
label_25973c:
    // 0x25973c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x25973cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x259740: 0xc08cfe8  jal         func_233FA0
    ctx->pc = 0x259740u;
    SET_GPR_U32(ctx, 31, 0x259748u);
    ctx->pc = 0x259744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259740u;
    // 0x259744: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233FA0u, 0x259740u, 0x259748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259748u;
label_259748:
    // 0x259748: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25974c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x25974cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x259750: 0x904215b4  lbu         $v0, 0x15B4($v0)
    ctx->pc = 0x259750u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B4u));
    // 0x259754: 0x5043001c  beql        $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x259754u;
    {
        const bool branch_taken_0x259754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x259754) {
            ctx->pc = 0x259758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259754u;
            // 0x259758: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2597C8u;
            goto label_2597c8;
        }
    }
    ctx->pc = 0x25975Cu;
label_25975c:
    // 0x25975c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25975cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259760: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x259760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x259764: 0x904215b6  lbu         $v0, 0x15B6($v0)
    ctx->pc = 0x259764u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B6u));
    // 0x259768: 0x5043001b  beql        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x259768u;
    {
        const bool branch_taken_0x259768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x259768) {
            ctx->pc = 0x25976Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259768u;
            // 0x25976c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2597D8u;
            goto label_2597d8;
        }
    }
    ctx->pc = 0x259770u;
label_259770:
    // 0x259770: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259774: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x259774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x259778: 0x904215b8  lbu         $v0, 0x15B8($v0)
    ctx->pc = 0x259778u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B8u));
    // 0x25977c: 0x5044001a  beql        $v0, $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x25977Cu;
    {
        const bool branch_taken_0x25977c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x25977c) {
            ctx->pc = 0x259780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25977Cu;
            // 0x259780: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2597E8u;
            goto label_2597e8;
        }
    }
    ctx->pc = 0x259784u;
label_259784:
    // 0x259784: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259788: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x259788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25978c: 0x904215b7  lbu         $v0, 0x15B7($v0)
    ctx->pc = 0x25978cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x259790: 0x50440019  beql        $v0, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x259790u;
    {
        const bool branch_taken_0x259790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x259790) {
            ctx->pc = 0x259794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259790u;
            // 0x259794: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2597F8u;
            goto label_2597f8;
        }
    }
    ctx->pc = 0x259798u;
label_259798:
    // 0x259798: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25979c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x25979cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2597a0: 0x904215ca  lbu         $v0, 0x15CA($v0)
    ctx->pc = 0x2597a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715CAu));
    // 0x2597a4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2597A4u;
    {
        const bool branch_taken_0x2597a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2597a4) {
            ctx->pc = 0x2597B8u;
            goto label_2597b8;
        }
    }
    ctx->pc = 0x2597ACu;
    // 0x2597ac: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2597acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2597b0: 0xc08cfe8  jal         func_233FA0
    ctx->pc = 0x2597B0u;
    SET_GPR_U32(ctx, 31, 0x2597B8u);
    ctx->pc = 0x2597B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2597B0u;
    // 0x2597b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233FA0u, 0x2597B0u, 0x2597B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2597B8u;
label_2597b8:
    // 0x2597b8: 0xc08ce98  jal         func_233A60
    ctx->pc = 0x2597B8u;
    SET_GPR_U32(ctx, 31, 0x2597C0u);
    ctx->pc = 0x233A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233A60u, 0x2597B8u, 0x2597C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2597C0u;
label_2597c0:
    // 0x2597c0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2597C0u;
    {
        const bool branch_taken_0x2597c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2597C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597C0u;
        // 0x2597c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2597c0) {
            ctx->pc = 0x259808u;
            goto label_259808;
        }
    }
    ctx->pc = 0x2597C8u;
label_2597c8:
    // 0x2597c8: 0xc08cfe8  jal         func_233FA0
    ctx->pc = 0x2597C8u;
    SET_GPR_U32(ctx, 31, 0x2597D0u);
    ctx->pc = 0x2597CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2597C8u;
    // 0x2597cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233FA0u, 0x2597C8u, 0x2597D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2597D0u;
label_2597d0:
    // 0x2597d0: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2597D0u;
    {
        const bool branch_taken_0x2597d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2597d0) {
            ctx->pc = 0x25975Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25975c;
        }
    }
    ctx->pc = 0x2597D8u;
label_2597d8:
    // 0x2597d8: 0xc08cfe8  jal         func_233FA0
    ctx->pc = 0x2597D8u;
    SET_GPR_U32(ctx, 31, 0x2597E0u);
    ctx->pc = 0x2597DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2597D8u;
    // 0x2597dc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233FA0u, 0x2597D8u, 0x2597E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2597E0u;
label_2597e0:
    // 0x2597e0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x2597E0u;
    {
        const bool branch_taken_0x2597e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2597e0) {
            ctx->pc = 0x259770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259770;
        }
    }
    ctx->pc = 0x2597E8u;
label_2597e8:
    // 0x2597e8: 0xc08cfe8  jal         func_233FA0
    ctx->pc = 0x2597E8u;
    SET_GPR_U32(ctx, 31, 0x2597F0u);
    ctx->pc = 0x233FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233FA0u, 0x2597E8u, 0x2597F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2597F0u;
label_2597f0:
    // 0x2597f0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x2597F0u;
    {
        const bool branch_taken_0x2597f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2597f0) {
            ctx->pc = 0x259784u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259784;
        }
    }
    ctx->pc = 0x2597F8u;
label_2597f8:
    // 0x2597f8: 0xc08cfe8  jal         func_233FA0
    ctx->pc = 0x2597F8u;
    SET_GPR_U32(ctx, 31, 0x259800u);
    ctx->pc = 0x233FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233FA0u, 0x2597F8u, 0x259800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259800u;
label_259800:
    // 0x259800: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x259800u;
    {
        const bool branch_taken_0x259800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x259800) {
            ctx->pc = 0x259798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259798;
        }
    }
    ctx->pc = 0x259808u;
label_259808:
    // 0x259808: 0x3e00008  jr          $ra
    ctx->pc = 0x259808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259808u;
        // 0x25980c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259810u;
}
