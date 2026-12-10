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

// Function: sub_00266790
// Address: 0x266790 - 0x266970
void sub_00266790_0x266790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266790_0x266790");
#endif

    switch (ctx->pc) {
        case 0x2667a0u: goto label_2667a0;
        case 0x2667c8u: goto label_2667c8;
        case 0x2667d8u: goto label_2667d8;
        case 0x2667e0u: goto label_2667e0;
        case 0x2667f0u: goto label_2667f0;
        case 0x2667f8u: goto label_2667f8;
        case 0x266800u: goto label_266800;
        case 0x266828u: goto label_266828;
        case 0x26683cu: goto label_26683c;
        case 0x266880u: goto label_266880;
        case 0x26688cu: goto label_26688c;
        case 0x266894u: goto label_266894;
        case 0x2668a4u: goto label_2668a4;
        case 0x2668b0u: goto label_2668b0;
        case 0x2668b8u: goto label_2668b8;
        case 0x2668c0u: goto label_2668c0;
        case 0x2668c8u: goto label_2668c8;
        case 0x2668d0u: goto label_2668d0;
        case 0x2668dcu: goto label_2668dc;
        case 0x2668e4u: goto label_2668e4;
        case 0x2668ecu: goto label_2668ec;
        case 0x2668f4u: goto label_2668f4;
        case 0x2668fcu: goto label_2668fc;
        case 0x266918u: goto label_266918;
        case 0x266920u: goto label_266920;
        case 0x266928u: goto label_266928;
        case 0x266930u: goto label_266930;
        case 0x26693cu: goto label_26693c;
        case 0x266944u: goto label_266944;
        case 0x26694cu: goto label_26694c;
        case 0x266954u: goto label_266954;
        case 0x266960u: goto label_266960;
        default: break;
    }

    ctx->pc = 0x266790u;

    // 0x266790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266794: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266798: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x266798u;
    SET_GPR_U32(ctx, 31, 0x2667A0u);
    ctx->pc = 0x26679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266798u;
    // 0x26679c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x266798u, 0x2667A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2667A0u;
label_2667a0:
    // 0x2667a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2667a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2667a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2667a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2667a8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2667A8u;
    {
        const bool branch_taken_0x2667a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2667a8) {
            ctx->pc = 0x2667F0u;
            goto label_2667f0;
        }
    }
    ctx->pc = 0x2667B0u;
    // 0x2667b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2667b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2667b4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2667B4u;
    {
        const bool branch_taken_0x2667b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2667b4) {
            ctx->pc = 0x2667D8u;
            goto label_2667d8;
        }
    }
    ctx->pc = 0x2667BCu;
    // 0x2667bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2667bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2667c0: 0xc05356c  jal         func_14D5B0
    ctx->pc = 0x2667C0u;
    SET_GPR_U32(ctx, 31, 0x2667C8u);
    ctx->pc = 0x2667C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2667C0u;
    // 0x2667c4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D5B0u, 0x2667C0u, 0x2667C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2667C8u;
label_2667c8:
    // 0x2667c8: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x2667C8u;
    {
        const bool branch_taken_0x2667c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2667c8) {
            ctx->pc = 0x2668F4u;
            goto label_2668f4;
        }
    }
    ctx->pc = 0x2667D0u;
    // 0x2667d0: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x2667D0u;
    {
        const bool branch_taken_0x2667d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2667D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2667D0u;
        // 0x2667d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2667d0) {
            ctx->pc = 0x266964u;
            goto label_266964;
        }
    }
    ctx->pc = 0x2667D8u;
label_2667d8:
    // 0x2667d8: 0xc2454c8  jal         func_915320
    ctx->pc = 0x2667D8u;
    SET_GPR_U32(ctx, 31, 0x2667E0u);
    ctx->pc = 0x915320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x915320u, 0x2667D8u, 0x2667E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2667E0u;
label_2667e0:
    // 0x2667e0: 0x50400058  beql        $v0, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x2667E0u;
    {
        const bool branch_taken_0x2667e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2667e0) {
            ctx->pc = 0x2667E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2667E0u;
            // 0x2667e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266944u;
            goto label_266944;
        }
    }
    ctx->pc = 0x2667E8u;
    // 0x2667e8: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x2667E8u;
    {
        const bool branch_taken_0x2667e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2667e8) {
            ctx->pc = 0x266960u;
            goto label_266960;
        }
    }
    ctx->pc = 0x2667F0u;
label_2667f0:
    // 0x2667f0: 0xc05e554  jal         func_179550
    ctx->pc = 0x2667F0u;
    SET_GPR_U32(ctx, 31, 0x2667F8u);
    ctx->pc = 0x2667F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2667F0u;
    // 0x2667f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179550u, 0x2667F0u, 0x2667F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2667F8u;
label_2667f8:
    // 0x2667f8: 0xc060550  jal         func_181540
    ctx->pc = 0x2667F8u;
    SET_GPR_U32(ctx, 31, 0x266800u);
    ctx->pc = 0x181540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181540u, 0x2667F8u, 0x266800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266800u;
label_266800:
    // 0x266800: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266804: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x266804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x266808: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x266808u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x26680c: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x26680Cu;
    {
        const bool branch_taken_0x26680c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x26680c) {
            ctx->pc = 0x266894u;
            goto label_266894;
        }
    }
    ctx->pc = 0x266814u;
    // 0x266814: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x266814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x266818: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x266818u;
    {
        const bool branch_taken_0x266818 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x266818) {
            ctx->pc = 0x266828u;
            goto label_266828;
        }
    }
    ctx->pc = 0x266820u;
    // 0x266820: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x266820u;
    {
        const bool branch_taken_0x266820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266820u;
        // 0x266824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266820) {
            ctx->pc = 0x2668C0u;
            goto label_2668c0;
        }
    }
    ctx->pc = 0x266828u;
label_266828:
    // 0x266828: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x266828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x26682c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x26682cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x266830: 0x9042e778  lbu         $v0, -0x1888($v0)
    ctx->pc = 0x266830u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E778u));
    // 0x266834: 0x54430047  bnel        $v0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x266834u;
    {
        const bool branch_taken_0x266834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x266834) {
            ctx->pc = 0x266838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266834u;
            // 0x266838: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266954u;
            goto label_266954;
        }
    }
    ctx->pc = 0x26683Cu;
label_26683c:
    // 0x26683c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x26683cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x266840: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266844: 0xa04317cd  sb          $v1, 0x17CD($v0)
    ctx->pc = 0x266844u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5717CDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717CDu, _value); } while (0);
    // 0x266848: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26684c: 0x904217cd  lbu         $v0, 0x17CD($v0)
    ctx->pc = 0x26684cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x266850: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x266850u;
    {
        const bool branch_taken_0x266850 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x266854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266850u;
        // 0x266854: 0x30440001  andi        $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x266850) {
            ctx->pc = 0x266864u;
            goto label_266864;
        }
    }
    ctx->pc = 0x266858u;
    // 0x266858: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x266858u;
    {
        const bool branch_taken_0x266858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x266858) {
            ctx->pc = 0x266864u;
            goto label_266864;
        }
    }
    ctx->pc = 0x266860u;
    // 0x266860: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x266860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_266864:
    // 0x266864: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x266864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x266868: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26686c: 0xa06417cc  sb          $a0, 0x17CC($v1)
    ctx->pc = 0x26686cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5717CCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717CCu, _value); } while (0);
    // 0x266870: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x266870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x266874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x266874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266878: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x266878u;
    SET_GPR_U32(ctx, 31, 0x266880u);
    ctx->pc = 0x26687Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266878u;
    // 0x26687c: 0xa040192d  sb          $zero, 0x192D($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6445), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x266878u, 0x266880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266880u;
label_266880:
    // 0x266880: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x266880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x266884: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x266884u;
    SET_GPR_U32(ctx, 31, 0x26688Cu);
    ctx->pc = 0x266888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266884u;
    // 0x266888: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x266884u, 0x26688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26688Cu;
label_26688c:
    // 0x26688c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x26688Cu;
    {
        const bool branch_taken_0x26688c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26688c) {
            ctx->pc = 0x2668E4u;
            goto label_2668e4;
        }
    }
    ctx->pc = 0x266894u;
label_266894:
    // 0x266894: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266898: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x266898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26689c: 0xc2dc530  jal         func_B714C0
    ctx->pc = 0x26689Cu;
    SET_GPR_U32(ctx, 31, 0x2668A4u);
    ctx->pc = 0x2668A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26689Cu;
    // 0x2668a0: 0xa04017b4  sb          $zero, 0x17B4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6068), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB714C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB714C0u, 0x26689Cu, 0x2668A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2668A4u;
label_2668a4:
    // 0x2668a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2668a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2668a8: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x2668A8u;
    SET_GPR_U32(ctx, 31, 0x2668B0u);
    ctx->pc = 0x2668ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2668A8u;
    // 0x2668ac: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x2668A8u, 0x2668B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2668B0u;
label_2668b0:
    // 0x2668b0: 0xc262088  jal         func_988220
    ctx->pc = 0x2668B0u;
    SET_GPR_U32(ctx, 31, 0x2668B8u);
    ctx->pc = 0x988220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988220u, 0x2668B0u, 0x2668B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2668B8u;
label_2668b8:
    // 0x2668b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2668B8u;
    {
        const bool branch_taken_0x2668b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2668b8) {
            ctx->pc = 0x2668E4u;
            goto label_2668e4;
        }
    }
    ctx->pc = 0x2668C0u;
label_2668c0:
    // 0x2668c0: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x2668C0u;
    SET_GPR_U32(ctx, 31, 0x2668C8u);
    ctx->pc = 0x2668C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2668C0u;
    // 0x2668c4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x2668C0u, 0x2668C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2668C8u;
label_2668c8:
    // 0x2668c8: 0xc2f2828  jal         func_BCA0A0
    ctx->pc = 0x2668C8u;
    SET_GPR_U32(ctx, 31, 0x2668D0u);
    ctx->pc = 0x2668CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2668C8u;
    // 0x2668cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCA0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCA0A0u, 0x2668C8u, 0x2668D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2668D0u;
label_2668d0:
    // 0x2668d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2668d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2668d4: 0xc2f2854  jal         func_BCA150
    ctx->pc = 0x2668D4u;
    SET_GPR_U32(ctx, 31, 0x2668DCu);
    ctx->pc = 0x2668D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2668D4u;
    // 0x2668d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCA150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCA150u, 0x2668D4u, 0x2668DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2668DCu;
label_2668dc:
    // 0x2668dc: 0xc2dc530  jal         func_B714C0
    ctx->pc = 0x2668DCu;
    SET_GPR_U32(ctx, 31, 0x2668E4u);
    ctx->pc = 0x2668E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2668DCu;
    // 0x2668e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB714C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB714C0u, 0x2668DCu, 0x2668E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2668E4u;
label_2668e4:
    // 0x2668e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2668e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2668e8: 0xa06017d0  sb          $zero, 0x17D0($v1)
    ctx->pc = 0x2668e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717D0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717D0u, _value); } while (0);
label_2668ec:
    // 0x2668ec: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2668ECu;
    {
        const bool branch_taken_0x2668ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2668ec) {
            ctx->pc = 0x266960u;
            goto label_266960;
        }
    }
    ctx->pc = 0x2668F4u;
label_2668f4:
    // 0x2668f4: 0xc09f37c  jal         func_27CDF0
    ctx->pc = 0x2668F4u;
    SET_GPR_U32(ctx, 31, 0x2668FCu);
    ctx->pc = 0x27CDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27CDF0u, 0x2668F4u, 0x2668FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2668FCu;
label_2668fc:
    // 0x2668fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2668fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266900: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x266900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x266904: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x266904u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x266908: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x266908u;
    {
        const bool branch_taken_0x266908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x266908) {
            ctx->pc = 0x266920u;
            goto label_266920;
        }
    }
    ctx->pc = 0x266910u;
    // 0x266910: 0xc0aaf00  jal         func_2ABC00
    ctx->pc = 0x266910u;
    SET_GPR_U32(ctx, 31, 0x266918u);
    ctx->pc = 0x2ABC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ABC00u, 0x266910u, 0x266918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266918u;
label_266918:
    // 0x266918: 0xc0aaf30  jal         func_2ABCC0
    ctx->pc = 0x266918u;
    SET_GPR_U32(ctx, 31, 0x266920u);
    ctx->pc = 0x26691Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266918u;
    // 0x26691c: 0x2404ffef  addiu       $a0, $zero, -0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ABCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ABCC0u, 0x266918u, 0x266920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266920u;
label_266920:
    // 0x266920: 0xc0ae100  jal         func_2B8400
    ctx->pc = 0x266920u;
    SET_GPR_U32(ctx, 31, 0x266928u);
    ctx->pc = 0x2B8400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8400u, 0x266920u, 0x266928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266928u;
label_266928:
    // 0x266928: 0xc2454f8  jal         func_9153E0
    ctx->pc = 0x266928u;
    SET_GPR_U32(ctx, 31, 0x266930u);
    ctx->pc = 0x9153E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9153E0u, 0x266928u, 0x266930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266930u;
label_266930:
    // 0x266930: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x266930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x266934: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x266934u;
    SET_GPR_U32(ctx, 31, 0x26693Cu);
    ctx->pc = 0x266938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266934u;
    // 0x266938: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x266934u, 0x26693Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26693Cu;
label_26693c:
    // 0x26693c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x26693Cu;
    {
        const bool branch_taken_0x26693c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26693c) {
            ctx->pc = 0x2668ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2668ec;
        }
    }
    ctx->pc = 0x266944u;
label_266944:
    // 0x266944: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x266944u;
    SET_GPR_U32(ctx, 31, 0x26694Cu);
    ctx->pc = 0x266948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266944u;
    // 0x266948: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x266944u, 0x26694Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26694Cu;
label_26694c:
    // 0x26694c: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x26694Cu;
    {
        const bool branch_taken_0x26694c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26694c) {
            ctx->pc = 0x2667F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2667f0;
        }
    }
    ctx->pc = 0x266954u;
label_266954:
    // 0x266954: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x266954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x266958: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x266958u;
    {
        const bool branch_taken_0x266958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266958u;
        // 0x26695c: 0xa043e778  sb          $v1, -0x1888($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294961016), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266958) {
            ctx->pc = 0x26683Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26683c;
        }
    }
    ctx->pc = 0x266960u;
label_266960:
    // 0x266960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266964:
    // 0x266964: 0x3e00008  jr          $ra
    ctx->pc = 0x266964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266964u;
        // 0x266968: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26696Cu;
    // 0x26696c: 0x0  nop
    ctx->pc = 0x26696cu;
    // NOP
    ctx->pc = 0x266970u;
}
