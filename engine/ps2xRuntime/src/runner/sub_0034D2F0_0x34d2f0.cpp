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

// Function: sub_0034D2F0
// Address: 0x34d2f0 - 0x34d700
void sub_0034D2F0_0x34d2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034D2F0_0x34d2f0");
#endif

    switch (ctx->pc) {
        case 0x34d324u: goto label_34d324;
        case 0x34d338u: goto label_34d338;
        case 0x34d34cu: goto label_34d34c;
        case 0x34d360u: goto label_34d360;
        case 0x34d374u: goto label_34d374;
        case 0x34d388u: goto label_34d388;
        case 0x34d39cu: goto label_34d39c;
        case 0x34d3b0u: goto label_34d3b0;
        case 0x34d3c4u: goto label_34d3c4;
        case 0x34d3d8u: goto label_34d3d8;
        case 0x34d3ecu: goto label_34d3ec;
        case 0x34d400u: goto label_34d400;
        case 0x34d414u: goto label_34d414;
        case 0x34d428u: goto label_34d428;
        case 0x34d43cu: goto label_34d43c;
        case 0x34d450u: goto label_34d450;
        case 0x34d464u: goto label_34d464;
        case 0x34d478u: goto label_34d478;
        case 0x34d48cu: goto label_34d48c;
        case 0x34d4a0u: goto label_34d4a0;
        case 0x34d4b4u: goto label_34d4b4;
        case 0x34d4c8u: goto label_34d4c8;
        case 0x34d4dcu: goto label_34d4dc;
        case 0x34d4f0u: goto label_34d4f0;
        case 0x34d504u: goto label_34d504;
        case 0x34d518u: goto label_34d518;
        case 0x34d52cu: goto label_34d52c;
        case 0x34d540u: goto label_34d540;
        case 0x34d554u: goto label_34d554;
        case 0x34d568u: goto label_34d568;
        case 0x34d57cu: goto label_34d57c;
        case 0x34d590u: goto label_34d590;
        case 0x34d5a4u: goto label_34d5a4;
        case 0x34d5b8u: goto label_34d5b8;
        case 0x34d5ccu: goto label_34d5cc;
        case 0x34d5e0u: goto label_34d5e0;
        case 0x34d5f4u: goto label_34d5f4;
        case 0x34d608u: goto label_34d608;
        case 0x34d61cu: goto label_34d61c;
        case 0x34d630u: goto label_34d630;
        case 0x34d644u: goto label_34d644;
        case 0x34d658u: goto label_34d658;
        case 0x34d66cu: goto label_34d66c;
        case 0x34d680u: goto label_34d680;
        case 0x34d694u: goto label_34d694;
        case 0x34d6a8u: goto label_34d6a8;
        case 0x34d6bcu: goto label_34d6bc;
        case 0x34d6d0u: goto label_34d6d0;
        case 0x34d6e4u: goto label_34d6e4;
        default: break;
    }

    ctx->pc = 0x34d2f0u;

    // 0x34d2f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34d2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x34d2f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x34d2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x34d2f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34d2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34d2fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34d2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34d300: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34d300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d304: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34d304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34d308: 0x24b10018  addiu       $s1, $a1, 0x18
    ctx->pc = 0x34d308u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x34d30c: 0x90a2001d  lbu         $v0, 0x1D($a1)
    ctx->pc = 0x34d30cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 29)));
    // 0x34d310: 0x90b0001e  lbu         $s0, 0x1E($a1)
    ctx->pc = 0x34d310u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x34d314: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34d314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34d318: 0x24050046  addiu       $a1, $zero, 0x46
    ctx->pc = 0x34d318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x34d31c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D31Cu;
    SET_GPR_U32(ctx, 31, 0x34D324u);
    ctx->pc = 0x34D320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D31Cu;
    // 0x34d320: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D31Cu, 0x34D324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D324u;
label_34d324:
    // 0x34d324: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x34d324u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34d328: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d32c: 0x2a060033  slti        $a2, $s0, 0x33
    ctx->pc = 0x34d32cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x34d330: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D330u;
    SET_GPR_U32(ctx, 31, 0x34D338u);
    ctx->pc = 0x34D334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D330u;
    // 0x34d334: 0x24050047  addiu       $a1, $zero, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D330u, 0x34D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D338u;
label_34d338:
    // 0x34d338: 0x3a02002d  xori        $v0, $s0, 0x2D
    ctx->pc = 0x34d338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)45);
    // 0x34d33c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d340: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d340u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d344: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D344u;
    SET_GPR_U32(ctx, 31, 0x34D34Cu);
    ctx->pc = 0x34D348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D344u;
    // 0x34d348: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D344u, 0x34D34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D34Cu;
label_34d34c:
    // 0x34d34c: 0x3a02002e  xori        $v0, $s0, 0x2E
    ctx->pc = 0x34d34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)46);
    // 0x34d350: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d354: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d354u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d358: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D358u;
    SET_GPR_U32(ctx, 31, 0x34D360u);
    ctx->pc = 0x34D35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D358u;
    // 0x34d35c: 0x24050049  addiu       $a1, $zero, 0x49 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D358u, 0x34D360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D360u;
label_34d360:
    // 0x34d360: 0x3a02002f  xori        $v0, $s0, 0x2F
    ctx->pc = 0x34d360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)47);
    // 0x34d364: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d368: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d368u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d36c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D36Cu;
    SET_GPR_U32(ctx, 31, 0x34D374u);
    ctx->pc = 0x34D370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D36Cu;
    // 0x34d370: 0x2405004a  addiu       $a1, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D36Cu, 0x34D374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D374u;
label_34d374:
    // 0x34d374: 0x3a020030  xori        $v0, $s0, 0x30
    ctx->pc = 0x34d374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)48);
    // 0x34d378: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d37c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d37cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d380: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D380u;
    SET_GPR_U32(ctx, 31, 0x34D388u);
    ctx->pc = 0x34D384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D380u;
    // 0x34d384: 0x2405004b  addiu       $a1, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D380u, 0x34D388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D388u;
label_34d388:
    // 0x34d388: 0x3a020031  xori        $v0, $s0, 0x31
    ctx->pc = 0x34d388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)49);
    // 0x34d38c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d390: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d390u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d394: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D394u;
    SET_GPR_U32(ctx, 31, 0x34D39Cu);
    ctx->pc = 0x34D398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D394u;
    // 0x34d398: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D394u, 0x34D39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D39Cu;
label_34d39c:
    // 0x34d39c: 0x3a020032  xori        $v0, $s0, 0x32
    ctx->pc = 0x34d39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)50);
    // 0x34d3a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d3a4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d3a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d3a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D3A8u;
    SET_GPR_U32(ctx, 31, 0x34D3B0u);
    ctx->pc = 0x34D3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D3A8u;
    // 0x34d3ac: 0x2405004d  addiu       $a1, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D3A8u, 0x34D3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D3B0u;
label_34d3b0:
    // 0x34d3b0: 0x3a020033  xori        $v0, $s0, 0x33
    ctx->pc = 0x34d3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)51);
    // 0x34d3b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d3b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d3b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d3bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D3BCu;
    SET_GPR_U32(ctx, 31, 0x34D3C4u);
    ctx->pc = 0x34D3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D3BCu;
    // 0x34d3c0: 0x2405004e  addiu       $a1, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D3BCu, 0x34D3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D3C4u;
label_34d3c4:
    // 0x34d3c4: 0x3a020034  xori        $v0, $s0, 0x34
    ctx->pc = 0x34d3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)52);
    // 0x34d3c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d3cc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d3ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d3d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D3D0u;
    SET_GPR_U32(ctx, 31, 0x34D3D8u);
    ctx->pc = 0x34D3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D3D0u;
    // 0x34d3d4: 0x2405004f  addiu       $a1, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D3D0u, 0x34D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D3D8u;
label_34d3d8:
    // 0x34d3d8: 0x3a020035  xori        $v0, $s0, 0x35
    ctx->pc = 0x34d3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)53);
    // 0x34d3dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d3e0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d3e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d3e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D3E4u;
    SET_GPR_U32(ctx, 31, 0x34D3ECu);
    ctx->pc = 0x34D3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D3E4u;
    // 0x34d3e8: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D3E4u, 0x34D3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D3ECu;
label_34d3ec:
    // 0x34d3ec: 0x3a020036  xori        $v0, $s0, 0x36
    ctx->pc = 0x34d3ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)54);
    // 0x34d3f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d3f4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d3f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d3f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D3F8u;
    SET_GPR_U32(ctx, 31, 0x34D400u);
    ctx->pc = 0x34D3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D3F8u;
    // 0x34d3fc: 0x24050051  addiu       $a1, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D3F8u, 0x34D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D400u;
label_34d400:
    // 0x34d400: 0x3a020037  xori        $v0, $s0, 0x37
    ctx->pc = 0x34d400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)55);
    // 0x34d404: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d408: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d408u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d40c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D40Cu;
    SET_GPR_U32(ctx, 31, 0x34D414u);
    ctx->pc = 0x34D410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D40Cu;
    // 0x34d410: 0x24050052  addiu       $a1, $zero, 0x52 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D40Cu, 0x34D414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D414u;
label_34d414:
    // 0x34d414: 0x3a020038  xori        $v0, $s0, 0x38
    ctx->pc = 0x34d414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)56);
    // 0x34d418: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d41c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d41cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d420: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D420u;
    SET_GPR_U32(ctx, 31, 0x34D428u);
    ctx->pc = 0x34D424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D420u;
    // 0x34d424: 0x24050053  addiu       $a1, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D420u, 0x34D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D428u;
label_34d428:
    // 0x34d428: 0x3a020039  xori        $v0, $s0, 0x39
    ctx->pc = 0x34d428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)57);
    // 0x34d42c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d42cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d430: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d430u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d434: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D434u;
    SET_GPR_U32(ctx, 31, 0x34D43Cu);
    ctx->pc = 0x34D438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D434u;
    // 0x34d438: 0x24050054  addiu       $a1, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D434u, 0x34D43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D43Cu;
label_34d43c:
    // 0x34d43c: 0x3a02003a  xori        $v0, $s0, 0x3A
    ctx->pc = 0x34d43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)58);
    // 0x34d440: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d444: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d444u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d448: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D448u;
    SET_GPR_U32(ctx, 31, 0x34D450u);
    ctx->pc = 0x34D44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D448u;
    // 0x34d44c: 0x24050055  addiu       $a1, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D448u, 0x34D450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D450u;
label_34d450:
    // 0x34d450: 0x3a02003b  xori        $v0, $s0, 0x3B
    ctx->pc = 0x34d450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)59);
    // 0x34d454: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d458: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d458u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d45c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D45Cu;
    SET_GPR_U32(ctx, 31, 0x34D464u);
    ctx->pc = 0x34D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D45Cu;
    // 0x34d460: 0x24050056  addiu       $a1, $zero, 0x56 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D45Cu, 0x34D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D464u;
label_34d464:
    // 0x34d464: 0x3a02003c  xori        $v0, $s0, 0x3C
    ctx->pc = 0x34d464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)60);
    // 0x34d468: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d46c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d46cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d470: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D470u;
    SET_GPR_U32(ctx, 31, 0x34D478u);
    ctx->pc = 0x34D474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D470u;
    // 0x34d474: 0x24050057  addiu       $a1, $zero, 0x57 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D470u, 0x34D478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D478u;
label_34d478:
    // 0x34d478: 0x3a02003d  xori        $v0, $s0, 0x3D
    ctx->pc = 0x34d478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)61);
    // 0x34d47c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d480: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d480u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d484: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D484u;
    SET_GPR_U32(ctx, 31, 0x34D48Cu);
    ctx->pc = 0x34D488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D484u;
    // 0x34d488: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D484u, 0x34D48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D48Cu;
label_34d48c:
    // 0x34d48c: 0x3a02003e  xori        $v0, $s0, 0x3E
    ctx->pc = 0x34d48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)62);
    // 0x34d490: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d494: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d494u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d498: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D498u;
    SET_GPR_U32(ctx, 31, 0x34D4A0u);
    ctx->pc = 0x34D49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D498u;
    // 0x34d49c: 0x24050059  addiu       $a1, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D498u, 0x34D4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D4A0u;
label_34d4a0:
    // 0x34d4a0: 0x3a02003f  xori        $v0, $s0, 0x3F
    ctx->pc = 0x34d4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)63);
    // 0x34d4a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d4a8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d4a8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d4ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D4ACu;
    SET_GPR_U32(ctx, 31, 0x34D4B4u);
    ctx->pc = 0x34D4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D4ACu;
    // 0x34d4b0: 0x2405005a  addiu       $a1, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D4ACu, 0x34D4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D4B4u;
label_34d4b4:
    // 0x34d4b4: 0x3a020040  xori        $v0, $s0, 0x40
    ctx->pc = 0x34d4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)64);
    // 0x34d4b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d4bc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d4bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d4c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D4C0u;
    SET_GPR_U32(ctx, 31, 0x34D4C8u);
    ctx->pc = 0x34D4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D4C0u;
    // 0x34d4c4: 0x2405005b  addiu       $a1, $zero, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D4C0u, 0x34D4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D4C8u;
label_34d4c8:
    // 0x34d4c8: 0x3a020041  xori        $v0, $s0, 0x41
    ctx->pc = 0x34d4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)65);
    // 0x34d4cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d4d0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d4d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d4d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D4D4u;
    SET_GPR_U32(ctx, 31, 0x34D4DCu);
    ctx->pc = 0x34D4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D4D4u;
    // 0x34d4d8: 0x2405005c  addiu       $a1, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D4D4u, 0x34D4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D4DCu;
label_34d4dc:
    // 0x34d4dc: 0x3a020042  xori        $v0, $s0, 0x42
    ctx->pc = 0x34d4dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)66);
    // 0x34d4e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d4e4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d4e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d4e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D4E8u;
    SET_GPR_U32(ctx, 31, 0x34D4F0u);
    ctx->pc = 0x34D4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D4E8u;
    // 0x34d4ec: 0x2405005d  addiu       $a1, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D4E8u, 0x34D4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D4F0u;
label_34d4f0:
    // 0x34d4f0: 0x3a020043  xori        $v0, $s0, 0x43
    ctx->pc = 0x34d4f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)67);
    // 0x34d4f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d4f8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d4f8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d4fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D4FCu;
    SET_GPR_U32(ctx, 31, 0x34D504u);
    ctx->pc = 0x34D500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D4FCu;
    // 0x34d500: 0x2405005e  addiu       $a1, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D4FCu, 0x34D504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D504u;
label_34d504:
    // 0x34d504: 0x3a020044  xori        $v0, $s0, 0x44
    ctx->pc = 0x34d504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)68);
    // 0x34d508: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d50c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d50cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d510: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D510u;
    SET_GPR_U32(ctx, 31, 0x34D518u);
    ctx->pc = 0x34D514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D510u;
    // 0x34d514: 0x2405005f  addiu       $a1, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D510u, 0x34D518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D518u;
label_34d518:
    // 0x34d518: 0x3a020045  xori        $v0, $s0, 0x45
    ctx->pc = 0x34d518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)69);
    // 0x34d51c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d520: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d520u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d524: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D524u;
    SET_GPR_U32(ctx, 31, 0x34D52Cu);
    ctx->pc = 0x34D528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D524u;
    // 0x34d528: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D524u, 0x34D52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D52Cu;
label_34d52c:
    // 0x34d52c: 0x3a020046  xori        $v0, $s0, 0x46
    ctx->pc = 0x34d52cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)70);
    // 0x34d530: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d534: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d534u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d538: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D538u;
    SET_GPR_U32(ctx, 31, 0x34D540u);
    ctx->pc = 0x34D53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D538u;
    // 0x34d53c: 0x24050061  addiu       $a1, $zero, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D538u, 0x34D540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D540u;
label_34d540:
    // 0x34d540: 0x3a020047  xori        $v0, $s0, 0x47
    ctx->pc = 0x34d540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)71);
    // 0x34d544: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d548: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d548u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d54c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D54Cu;
    SET_GPR_U32(ctx, 31, 0x34D554u);
    ctx->pc = 0x34D550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D54Cu;
    // 0x34d550: 0x24050062  addiu       $a1, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D54Cu, 0x34D554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D554u;
label_34d554:
    // 0x34d554: 0x3a020048  xori        $v0, $s0, 0x48
    ctx->pc = 0x34d554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)72);
    // 0x34d558: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d55c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d55cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d560: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D560u;
    SET_GPR_U32(ctx, 31, 0x34D568u);
    ctx->pc = 0x34D564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D560u;
    // 0x34d564: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D560u, 0x34D568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D568u;
label_34d568:
    // 0x34d568: 0x3a020049  xori        $v0, $s0, 0x49
    ctx->pc = 0x34d568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)73);
    // 0x34d56c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d570: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d570u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d574: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D574u;
    SET_GPR_U32(ctx, 31, 0x34D57Cu);
    ctx->pc = 0x34D578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D574u;
    // 0x34d578: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D574u, 0x34D57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D57Cu;
label_34d57c:
    // 0x34d57c: 0x3a02004a  xori        $v0, $s0, 0x4A
    ctx->pc = 0x34d57cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)74);
    // 0x34d580: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d584: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d584u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d588: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D588u;
    SET_GPR_U32(ctx, 31, 0x34D590u);
    ctx->pc = 0x34D58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D588u;
    // 0x34d58c: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D588u, 0x34D590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D590u;
label_34d590:
    // 0x34d590: 0x3a02004b  xori        $v0, $s0, 0x4B
    ctx->pc = 0x34d590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)75);
    // 0x34d594: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d598: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d598u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d59c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D59Cu;
    SET_GPR_U32(ctx, 31, 0x34D5A4u);
    ctx->pc = 0x34D5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D59Cu;
    // 0x34d5a0: 0x24050066  addiu       $a1, $zero, 0x66 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D59Cu, 0x34D5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D5A4u;
label_34d5a4:
    // 0x34d5a4: 0x3a02004c  xori        $v0, $s0, 0x4C
    ctx->pc = 0x34d5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)76);
    // 0x34d5a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d5ac: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d5acu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d5b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D5B0u;
    SET_GPR_U32(ctx, 31, 0x34D5B8u);
    ctx->pc = 0x34D5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D5B0u;
    // 0x34d5b4: 0x24050067  addiu       $a1, $zero, 0x67 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D5B0u, 0x34D5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D5B8u;
label_34d5b8:
    // 0x34d5b8: 0x3a02004d  xori        $v0, $s0, 0x4D
    ctx->pc = 0x34d5b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)77);
    // 0x34d5bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d5c0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d5c0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d5c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D5C4u;
    SET_GPR_U32(ctx, 31, 0x34D5CCu);
    ctx->pc = 0x34D5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D5C4u;
    // 0x34d5c8: 0x24050068  addiu       $a1, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D5C4u, 0x34D5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D5CCu;
label_34d5cc:
    // 0x34d5cc: 0x3a02004e  xori        $v0, $s0, 0x4E
    ctx->pc = 0x34d5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)78);
    // 0x34d5d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d5d4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d5d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d5d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D5D8u;
    SET_GPR_U32(ctx, 31, 0x34D5E0u);
    ctx->pc = 0x34D5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D5D8u;
    // 0x34d5dc: 0x24050069  addiu       $a1, $zero, 0x69 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D5D8u, 0x34D5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D5E0u;
label_34d5e0:
    // 0x34d5e0: 0x3a02004f  xori        $v0, $s0, 0x4F
    ctx->pc = 0x34d5e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)79);
    // 0x34d5e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d5e8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d5e8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d5ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D5ECu;
    SET_GPR_U32(ctx, 31, 0x34D5F4u);
    ctx->pc = 0x34D5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D5ECu;
    // 0x34d5f0: 0x2405006a  addiu       $a1, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D5ECu, 0x34D5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D5F4u;
label_34d5f4:
    // 0x34d5f4: 0x3a020050  xori        $v0, $s0, 0x50
    ctx->pc = 0x34d5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)80);
    // 0x34d5f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d5fc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d5fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d600: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D600u;
    SET_GPR_U32(ctx, 31, 0x34D608u);
    ctx->pc = 0x34D604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D600u;
    // 0x34d604: 0x2405006b  addiu       $a1, $zero, 0x6B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D600u, 0x34D608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D608u;
label_34d608:
    // 0x34d608: 0x3a020051  xori        $v0, $s0, 0x51
    ctx->pc = 0x34d608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)81);
    // 0x34d60c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d610: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d610u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d614: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D614u;
    SET_GPR_U32(ctx, 31, 0x34D61Cu);
    ctx->pc = 0x34D618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D614u;
    // 0x34d618: 0x2405006c  addiu       $a1, $zero, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D614u, 0x34D61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D61Cu;
label_34d61c:
    // 0x34d61c: 0x3a020052  xori        $v0, $s0, 0x52
    ctx->pc = 0x34d61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)82);
    // 0x34d620: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d624: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d624u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d628: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D628u;
    SET_GPR_U32(ctx, 31, 0x34D630u);
    ctx->pc = 0x34D62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D628u;
    // 0x34d62c: 0x2405006d  addiu       $a1, $zero, 0x6D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D628u, 0x34D630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D630u;
label_34d630:
    // 0x34d630: 0x3a020053  xori        $v0, $s0, 0x53
    ctx->pc = 0x34d630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)83);
    // 0x34d634: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d638: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d638u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d63c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D63Cu;
    SET_GPR_U32(ctx, 31, 0x34D644u);
    ctx->pc = 0x34D640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D63Cu;
    // 0x34d640: 0x2405006e  addiu       $a1, $zero, 0x6E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D63Cu, 0x34D644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D644u;
label_34d644:
    // 0x34d644: 0x3a020054  xori        $v0, $s0, 0x54
    ctx->pc = 0x34d644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)84);
    // 0x34d648: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d64c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d64cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d650: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D650u;
    SET_GPR_U32(ctx, 31, 0x34D658u);
    ctx->pc = 0x34D654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D650u;
    // 0x34d654: 0x2405006f  addiu       $a1, $zero, 0x6F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D650u, 0x34D658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D658u;
label_34d658:
    // 0x34d658: 0x3a020055  xori        $v0, $s0, 0x55
    ctx->pc = 0x34d658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)85);
    // 0x34d65c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d660: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d660u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d664: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D664u;
    SET_GPR_U32(ctx, 31, 0x34D66Cu);
    ctx->pc = 0x34D668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D664u;
    // 0x34d668: 0x24050070  addiu       $a1, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D664u, 0x34D66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D66Cu;
label_34d66c:
    // 0x34d66c: 0x3a020056  xori        $v0, $s0, 0x56
    ctx->pc = 0x34d66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)86);
    // 0x34d670: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d674: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d674u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d678: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D678u;
    SET_GPR_U32(ctx, 31, 0x34D680u);
    ctx->pc = 0x34D67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D678u;
    // 0x34d67c: 0x24050071  addiu       $a1, $zero, 0x71 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D678u, 0x34D680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D680u;
label_34d680:
    // 0x34d680: 0x3a020057  xori        $v0, $s0, 0x57
    ctx->pc = 0x34d680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)87);
    // 0x34d684: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d688: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d688u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d68c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D68Cu;
    SET_GPR_U32(ctx, 31, 0x34D694u);
    ctx->pc = 0x34D690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D68Cu;
    // 0x34d690: 0x24050072  addiu       $a1, $zero, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D68Cu, 0x34D694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D694u;
label_34d694:
    // 0x34d694: 0x3a020058  xori        $v0, $s0, 0x58
    ctx->pc = 0x34d694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)88);
    // 0x34d698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d69c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d69cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d6a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D6A0u;
    SET_GPR_U32(ctx, 31, 0x34D6A8u);
    ctx->pc = 0x34D6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D6A0u;
    // 0x34d6a4: 0x24050073  addiu       $a1, $zero, 0x73 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D6A0u, 0x34D6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D6A8u;
label_34d6a8:
    // 0x34d6a8: 0x3a020059  xori        $v0, $s0, 0x59
    ctx->pc = 0x34d6a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)89);
    // 0x34d6ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d6b0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d6b0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d6b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D6B4u;
    SET_GPR_U32(ctx, 31, 0x34D6BCu);
    ctx->pc = 0x34D6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D6B4u;
    // 0x34d6b8: 0x24050074  addiu       $a1, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D6B4u, 0x34D6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D6BCu;
label_34d6bc:
    // 0x34d6bc: 0x3a02005a  xori        $v0, $s0, 0x5A
    ctx->pc = 0x34d6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)90);
    // 0x34d6c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d6c4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d6c4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d6c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D6C8u;
    SET_GPR_U32(ctx, 31, 0x34D6D0u);
    ctx->pc = 0x34D6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D6C8u;
    // 0x34d6cc: 0x24050075  addiu       $a1, $zero, 0x75 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D6C8u, 0x34D6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D6D0u;
label_34d6d0:
    // 0x34d6d0: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x34d6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x34d6d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d6d8: 0x24050076  addiu       $a1, $zero, 0x76
    ctx->pc = 0x34d6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x34d6dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D6DCu;
    SET_GPR_U32(ctx, 31, 0x34D6E4u);
    ctx->pc = 0x34D6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D6DCu;
    // 0x34d6e0: 0x30460004  andi        $a2, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D6DCu, 0x34D6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D6E4u;
label_34d6e4:
    // 0x34d6e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x34d6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34d6e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34d6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34d6ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34d6ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34d6f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34d6f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34d6f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34d6f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34d6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x34D6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34D6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D6F8u;
        // 0x34d6fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34D700u;
}
