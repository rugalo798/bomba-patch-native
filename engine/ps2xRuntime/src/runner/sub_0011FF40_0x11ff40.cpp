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

// Function: sub_0011FF40
// Address: 0x11ff40 - 0x1200f0
void sub_0011FF40_0x11ff40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FF40_0x11ff40");
#endif

    switch (ctx->pc) {
        case 0x11ff5cu: goto label_11ff5c;
        case 0x11ff64u: goto label_11ff64;
        case 0x11ff6cu: goto label_11ff6c;
        case 0x11ff74u: goto label_11ff74;
        case 0x11ff80u: goto label_11ff80;
        case 0x11ff88u: goto label_11ff88;
        case 0x11ff90u: goto label_11ff90;
        case 0x11ff98u: goto label_11ff98;
        case 0x11ffa0u: goto label_11ffa0;
        case 0x11ffa8u: goto label_11ffa8;
        case 0x11ffb0u: goto label_11ffb0;
        case 0x11ffb8u: goto label_11ffb8;
        case 0x11ffc0u: goto label_11ffc0;
        case 0x11ffc8u: goto label_11ffc8;
        case 0x11ffd0u: goto label_11ffd0;
        case 0x11ffd8u: goto label_11ffd8;
        case 0x11ffe8u: goto label_11ffe8;
        case 0x11fff0u: goto label_11fff0;
        case 0x11fff8u: goto label_11fff8;
        case 0x120000u: goto label_120000;
        case 0x120008u: goto label_120008;
        case 0x120010u: goto label_120010;
        case 0x120018u: goto label_120018;
        case 0x120020u: goto label_120020;
        case 0x120028u: goto label_120028;
        case 0x120030u: goto label_120030;
        case 0x120038u: goto label_120038;
        case 0x120040u: goto label_120040;
        case 0x120048u: goto label_120048;
        case 0x120050u: goto label_120050;
        case 0x12005cu: goto label_12005c;
        case 0x120064u: goto label_120064;
        case 0x12006cu: goto label_12006c;
        case 0x120074u: goto label_120074;
        case 0x12007cu: goto label_12007c;
        case 0x120084u: goto label_120084;
        case 0x12008cu: goto label_12008c;
        case 0x120094u: goto label_120094;
        case 0x12009cu: goto label_12009c;
        case 0x1200a4u: goto label_1200a4;
        case 0x1200acu: goto label_1200ac;
        case 0x1200b4u: goto label_1200b4;
        case 0x1200bcu: goto label_1200bc;
        case 0x1200d0u: goto label_1200d0;
        case 0x1200d8u: goto label_1200d8;
        default: break;
    }

    ctx->pc = 0x11ff40u;

    // 0x11ff40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11ff40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11ff44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11ff44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11ff48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11ff48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11ff4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11ff4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11ff50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11ff50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ff54: 0xc071024  jal         func_1C4090
    ctx->pc = 0x11FF54u;
    SET_GPR_U32(ctx, 31, 0x11FF5Cu);
    ctx->pc = 0x11FF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FF54u;
    // 0x11ff58: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4090u, 0x11FF54u, 0x11FF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF5Cu;
label_11ff5c:
    // 0x11ff5c: 0xc048058  jal         func_120160
    ctx->pc = 0x11FF5Cu;
    SET_GPR_U32(ctx, 31, 0x11FF64u);
    ctx->pc = 0x120160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120160u, 0x11FF5Cu, 0x11FF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF64u;
label_11ff64:
    // 0x11ff64: 0xc048360  jal         func_120D80
    ctx->pc = 0x11FF64u;
    SET_GPR_U32(ctx, 31, 0x11FF6Cu);
    ctx->pc = 0x120D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D80u, 0x11FF64u, 0x11FF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF6Cu;
label_11ff6c:
    // 0x11ff6c: 0xc06be28  jal         func_1AF8A0
    ctx->pc = 0x11FF6Cu;
    SET_GPR_U32(ctx, 31, 0x11FF74u);
    ctx->pc = 0x1AF8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF8A0u, 0x11FF6Cu, 0x11FF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF74u;
label_11ff74:
    // 0x11ff74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ff74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ff78: 0xc0b5fd8  jal         func_2D7F60
    ctx->pc = 0x11FF78u;
    SET_GPR_U32(ctx, 31, 0x11FF80u);
    ctx->pc = 0x11FF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FF78u;
    // 0x11ff7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7F60u, 0x11FF78u, 0x11FF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF80u;
label_11ff80:
    // 0x11ff80: 0xc054380  jal         func_150E00
    ctx->pc = 0x11FF80u;
    SET_GPR_U32(ctx, 31, 0x11FF88u);
    ctx->pc = 0x150E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150E00u, 0x11FF80u, 0x11FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF88u;
label_11ff88:
    // 0x11ff88: 0xc048074  jal         func_1201D0
    ctx->pc = 0x11FF88u;
    SET_GPR_U32(ctx, 31, 0x11FF90u);
    ctx->pc = 0x1201D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201D0u, 0x11FF88u, 0x11FF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF90u;
label_11ff90:
    // 0x11ff90: 0xc0481c0  jal         func_120700
    ctx->pc = 0x11FF90u;
    SET_GPR_U32(ctx, 31, 0x11FF98u);
    ctx->pc = 0x120700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120700u, 0x11FF90u, 0x11FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF98u;
label_11ff98:
    // 0x11ff98: 0xc04803c  jal         func_1200F0
    ctx->pc = 0x11FF98u;
    SET_GPR_U32(ctx, 31, 0x11FFA0u);
    ctx->pc = 0x1200F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200F0u, 0x11FF98u, 0x11FFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFA0u;
label_11ffa0:
    // 0x11ffa0: 0xc053c84  jal         func_14F210
    ctx->pc = 0x11FFA0u;
    SET_GPR_U32(ctx, 31, 0x11FFA8u);
    ctx->pc = 0x14F210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F210u, 0x11FFA0u, 0x11FFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFA8u;
label_11ffa8:
    // 0x11ffa8: 0xc05d6dc  jal         func_175B70
    ctx->pc = 0x11FFA8u;
    SET_GPR_U32(ctx, 31, 0x11FFB0u);
    ctx->pc = 0x175B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B70u, 0x11FFA8u, 0x11FFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFB0u;
label_11ffb0:
    // 0x11ffb0: 0xc053d40  jal         func_14F500
    ctx->pc = 0x11FFB0u;
    SET_GPR_U32(ctx, 31, 0x11FFB8u);
    ctx->pc = 0x14F500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F500u, 0x11FFB0u, 0x11FFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFB8u;
label_11ffb8:
    // 0x11ffb8: 0xc0b4e0c  jal         func_2D3830
    ctx->pc = 0x11FFB8u;
    SET_GPR_U32(ctx, 31, 0x11FFC0u);
    ctx->pc = 0x2D3830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3830u, 0x11FFB8u, 0x11FFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFC0u;
label_11ffc0:
    // 0x11ffc0: 0xc048260  jal         func_120980
    ctx->pc = 0x11FFC0u;
    SET_GPR_U32(ctx, 31, 0x11FFC8u);
    ctx->pc = 0x120980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120980u, 0x11FFC0u, 0x11FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFC8u;
label_11ffc8:
    // 0x11ffc8: 0xc053c48  jal         func_14F120
    ctx->pc = 0x11FFC8u;
    SET_GPR_U32(ctx, 31, 0x11FFD0u);
    ctx->pc = 0x14F120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F120u, 0x11FFC8u, 0x11FFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFD0u;
label_11ffd0:
    // 0x11ffd0: 0xc044b60  jal         func_112D80
    ctx->pc = 0x11FFD0u;
    SET_GPR_U32(ctx, 31, 0x11FFD8u);
    ctx->pc = 0x112D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112D80u, 0x11FFD0u, 0x11FFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFD8u;
label_11ffd8:
    // 0x11ffd8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11ffd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ffdc: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x11ffdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11ffe0: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x11FFE0u;
    SET_GPR_U32(ctx, 31, 0x11FFE8u);
    ctx->pc = 0x11FFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FFE0u;
    // 0x11ffe4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x11FFE0u, 0x11FFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFE8u;
label_11ffe8:
    // 0x11ffe8: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x11FFE8u;
    SET_GPR_U32(ctx, 31, 0x11FFF0u);
    ctx->pc = 0x11FFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FFE8u;
    // 0x11ffec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x11FFE8u, 0x11FFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFF0u;
label_11fff0:
    // 0x11fff0: 0xc05d5dc  jal         func_175770
    ctx->pc = 0x11FFF0u;
    SET_GPR_U32(ctx, 31, 0x11FFF8u);
    ctx->pc = 0x175770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175770u, 0x11FFF0u, 0x11FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFF8u;
label_11fff8:
    // 0x11fff8: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x11FFF8u;
    SET_GPR_U32(ctx, 31, 0x120000u);
    ctx->pc = 0x11FFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FFF8u;
    // 0x11fffc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x11FFF8u, 0x120000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120000u;
label_120000:
    // 0x120000: 0xc05f2ac  jal         func_17CAB0
    ctx->pc = 0x120000u;
    SET_GPR_U32(ctx, 31, 0x120008u);
    ctx->pc = 0x17CAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CAB0u, 0x120000u, 0x120008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120008u;
label_120008:
    // 0x120008: 0xc048070  jal         func_1201C0
    ctx->pc = 0x120008u;
    SET_GPR_U32(ctx, 31, 0x120010u);
    ctx->pc = 0x1201C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201C0u, 0x120008u, 0x120010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120010u;
label_120010:
    // 0x120010: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x120010u;
    SET_GPR_U32(ctx, 31, 0x120018u);
    ctx->pc = 0x120014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120010u;
    // 0x120014: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x120010u, 0x120018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120018u;
label_120018:
    // 0x120018: 0xc09900c  jal         func_264030
    ctx->pc = 0x120018u;
    SET_GPR_U32(ctx, 31, 0x120020u);
    ctx->pc = 0x264030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264030u, 0x120018u, 0x120020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120020u;
label_120020:
    // 0x120020: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x120020u;
    SET_GPR_U32(ctx, 31, 0x120028u);
    ctx->pc = 0x120024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120020u;
    // 0x120024: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x120020u, 0x120028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120028u;
label_120028:
    // 0x120028: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x120028u;
    SET_GPR_U32(ctx, 31, 0x120030u);
    ctx->pc = 0x12002Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120028u;
    // 0x12002c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x120028u, 0x120030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120030u;
label_120030:
    // 0x120030: 0xc07cbf4  jal         func_1F2FD0
    ctx->pc = 0x120030u;
    SET_GPR_U32(ctx, 31, 0x120038u);
    ctx->pc = 0x1F2FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2FD0u, 0x120030u, 0x120038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120038u;
label_120038:
    // 0x120038: 0xc04acfc  jal         func_12B3F0
    ctx->pc = 0x120038u;
    SET_GPR_U32(ctx, 31, 0x120040u);
    ctx->pc = 0x12B3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B3F0u, 0x120038u, 0x120040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120040u;
label_120040:
    // 0x120040: 0xc067b80  jal         func_19EE00
    ctx->pc = 0x120040u;
    SET_GPR_U32(ctx, 31, 0x120048u);
    ctx->pc = 0x19EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EE00u, 0x120040u, 0x120048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120048u;
label_120048:
    // 0x120048: 0xc0682b4  jal         func_1A0AD0
    ctx->pc = 0x120048u;
    SET_GPR_U32(ctx, 31, 0x120050u);
    ctx->pc = 0x1A0AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0AD0u, 0x120048u, 0x120050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120050u;
label_120050:
    // 0x120050: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x120050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x120054: 0xc099f18  jal         func_267C60
    ctx->pc = 0x120054u;
    SET_GPR_U32(ctx, 31, 0x12005Cu);
    ctx->pc = 0x120058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120054u;
    // 0x120058: 0x2484d640  addiu       $a0, $a0, -0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267C60u, 0x120054u, 0x12005Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12005Cu;
label_12005c:
    // 0x12005c: 0xc05f2b8  jal         func_17CAE0
    ctx->pc = 0x12005Cu;
    SET_GPR_U32(ctx, 31, 0x120064u);
    ctx->pc = 0x17CAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CAE0u, 0x12005Cu, 0x120064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120064u;
label_120064:
    // 0x120064: 0xc05f954  jal         func_17E550
    ctx->pc = 0x120064u;
    SET_GPR_U32(ctx, 31, 0x12006Cu);
    ctx->pc = 0x17E550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E550u, 0x120064u, 0x12006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12006Cu;
label_12006c:
    // 0x12006c: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x12006Cu;
    SET_GPR_U32(ctx, 31, 0x120074u);
    ctx->pc = 0x120070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12006Cu;
    // 0x120070: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x12006Cu, 0x120074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120074u;
label_120074:
    // 0x120074: 0xc09b564  jal         func_26D590
    ctx->pc = 0x120074u;
    SET_GPR_U32(ctx, 31, 0x12007Cu);
    ctx->pc = 0x26D590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D590u, 0x120074u, 0x12007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12007Cu;
label_12007c:
    // 0x12007c: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x12007Cu;
    SET_GPR_U32(ctx, 31, 0x120084u);
    ctx->pc = 0x120080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12007Cu;
    // 0x120080: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x12007Cu, 0x120084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120084u;
label_120084:
    // 0x120084: 0xc09b558  jal         func_26D560
    ctx->pc = 0x120084u;
    SET_GPR_U32(ctx, 31, 0x12008Cu);
    ctx->pc = 0x26D560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D560u, 0x120084u, 0x12008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12008Cu;
label_12008c:
    // 0x12008c: 0xc08090c  jal         func_202430
    ctx->pc = 0x12008Cu;
    SET_GPR_U32(ctx, 31, 0x120094u);
    ctx->pc = 0x202430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202430u, 0x12008Cu, 0x120094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120094u;
label_120094:
    // 0x120094: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x120094u;
    SET_GPR_U32(ctx, 31, 0x12009Cu);
    ctx->pc = 0x120098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120094u;
    // 0x120098: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x120094u, 0x12009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12009Cu;
label_12009c:
    // 0x12009c: 0xc06dd60  jal         func_1B7580
    ctx->pc = 0x12009Cu;
    SET_GPR_U32(ctx, 31, 0x1200A4u);
    ctx->pc = 0x1B7580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7580u, 0x12009Cu, 0x1200A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1200A4u;
label_1200a4:
    // 0x1200a4: 0xc0808b0  jal         func_2022C0
    ctx->pc = 0x1200A4u;
    SET_GPR_U32(ctx, 31, 0x1200ACu);
    ctx->pc = 0x2022C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2022C0u, 0x1200A4u, 0x1200ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1200ACu;
label_1200ac:
    // 0x1200ac: 0xc053614  jal         func_14D850
    ctx->pc = 0x1200ACu;
    SET_GPR_U32(ctx, 31, 0x1200B4u);
    ctx->pc = 0x14D850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D850u, 0x1200ACu, 0x1200B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1200B4u;
label_1200b4:
    // 0x1200b4: 0xc0535f0  jal         func_14D7C0
    ctx->pc = 0x1200B4u;
    SET_GPR_U32(ctx, 31, 0x1200BCu);
    ctx->pc = 0x14D7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D7C0u, 0x1200B4u, 0x1200BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1200BCu;
label_1200bc:
    // 0x1200bc: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x1200bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x1200c0: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1200c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1200c4: 0x84457296  lh          $a1, 0x7296($v0)
    ctx->pc = 0x1200c4u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x3D7296u));
    // 0x1200c8: 0xc072c7c  jal         func_1CB1F0
    ctx->pc = 0x1200C8u;
    SET_GPR_U32(ctx, 31, 0x1200D0u);
    ctx->pc = 0x1200CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1200C8u;
    // 0x1200cc: 0x84647294  lh          $a0, 0x7294($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 29332)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB1F0u, 0x1200C8u, 0x1200D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1200D0u;
label_1200d0:
    // 0x1200d0: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x1200D0u;
    SET_GPR_U32(ctx, 31, 0x1200D8u);
    ctx->pc = 0x1200D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1200D0u;
    // 0x1200d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x1200D0u, 0x1200D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1200D8u;
label_1200d8:
    // 0x1200d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1200d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1200dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1200dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1200e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1200e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1200e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1200E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1200E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1200E4u;
        // 0x1200e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1200E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1200ECu;
    // 0x1200ec: 0x0  nop
    ctx->pc = 0x1200ecu;
    // NOP
    ctx->pc = 0x1200f0u;
}
