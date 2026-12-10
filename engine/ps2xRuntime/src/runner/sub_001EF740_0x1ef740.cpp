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

// Function: sub_001EF740
// Address: 0x1ef740 - 0x1ef870
void sub_001EF740_0x1ef740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF740_0x1ef740");
#endif

    switch (ctx->pc) {
        case 0x1ef750u: goto label_1ef750;
        case 0x1ef758u: goto label_1ef758;
        case 0x1ef770u: goto label_1ef770;
        case 0x1ef778u: goto label_1ef778;
        case 0x1ef780u: goto label_1ef780;
        case 0x1ef788u: goto label_1ef788;
        case 0x1ef790u: goto label_1ef790;
        case 0x1ef79cu: goto label_1ef79c;
        case 0x1ef7a8u: goto label_1ef7a8;
        case 0x1ef7b0u: goto label_1ef7b0;
        case 0x1ef7b8u: goto label_1ef7b8;
        case 0x1ef7c0u: goto label_1ef7c0;
        case 0x1ef7c8u: goto label_1ef7c8;
        case 0x1ef7dcu: goto label_1ef7dc;
        case 0x1ef7e4u: goto label_1ef7e4;
        case 0x1ef7ecu: goto label_1ef7ec;
        case 0x1ef7f4u: goto label_1ef7f4;
        case 0x1ef7fcu: goto label_1ef7fc;
        case 0x1ef81cu: goto label_1ef81c;
        case 0x1ef848u: goto label_1ef848;
        case 0x1ef858u: goto label_1ef858;
        default: break;
    }

    ctx->pc = 0x1ef740u;

    // 0x1ef740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ef740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ef744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ef744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ef748: 0xc09be48  jal         func_26F920
    ctx->pc = 0x1EF748u;
    SET_GPR_U32(ctx, 31, 0x1EF750u);
    ctx->pc = 0x1EF74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF748u;
    // 0x1ef74c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F920u, 0x1EF748u, 0x1EF750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF750u;
label_1ef750:
    // 0x1ef750: 0xc04e5d0  jal         func_139740
    ctx->pc = 0x1EF750u;
    SET_GPR_U32(ctx, 31, 0x1EF758u);
    ctx->pc = 0x139740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139740u, 0x1EF750u, 0x1EF758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF758u;
label_1ef758:
    // 0x1ef758: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1ef758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1ef75c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef760: 0xac6217dc  sw          $v0, 0x17DC($v1)
    ctx->pc = 0x1ef760u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5717DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5717DCu, _value); } while (0);
    // 0x1ef764: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef768: 0xc25edcc  jal         func_97B730
    ctx->pc = 0x1EF768u;
    SET_GPR_U32(ctx, 31, 0x1EF770u);
    ctx->pc = 0x1EF76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF768u;
    // 0x1ef76c: 0xa04417e0  sb          $a0, 0x17E0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6112), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x97B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x97B730u, 0x1EF768u, 0x1EF770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF770u;
label_1ef770:
    // 0x1ef770: 0xc099ec0  jal         func_267B00
    ctx->pc = 0x1EF770u;
    SET_GPR_U32(ctx, 31, 0x1EF778u);
    ctx->pc = 0x267B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267B00u, 0x1EF770u, 0x1EF778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF778u;
label_1ef778:
    // 0x1ef778: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x1EF778u;
    SET_GPR_U32(ctx, 31, 0x1EF780u);
    ctx->pc = 0x1EF77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF778u;
    // 0x1ef77c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x1EF778u, 0x1EF780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF780u;
label_1ef780:
    // 0x1ef780: 0xc0ae744  jal         func_2B9D10
    ctx->pc = 0x1EF780u;
    SET_GPR_U32(ctx, 31, 0x1EF788u);
    ctx->pc = 0x1EF784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF780u;
    // 0x1ef784: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9D10u, 0x1EF780u, 0x1EF788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF788u;
label_1ef788:
    // 0x1ef788: 0xc2e428c  jal         func_B90A30
    ctx->pc = 0x1EF788u;
    SET_GPR_U32(ctx, 31, 0x1EF790u);
    ctx->pc = 0xB90A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB90A30u, 0x1EF788u, 0x1EF790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF790u;
label_1ef790:
    // 0x1ef790: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1ef790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1ef794: 0xc053d24  jal         func_14F490
    ctx->pc = 0x1EF794u;
    SET_GPR_U32(ctx, 31, 0x1EF79Cu);
    ctx->pc = 0x1EF798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF794u;
    // 0x1ef798: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F490u, 0x1EF794u, 0x1EF79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF79Cu;
label_1ef79c:
    // 0x1ef79c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1ef79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1ef7a0: 0xc2db218  jal         func_B6C860
    ctx->pc = 0x1EF7A0u;
    SET_GPR_U32(ctx, 31, 0x1EF7A8u);
    ctx->pc = 0x1EF7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF7A0u;
    // 0x1ef7a4: 0x344402b0  ori         $a0, $v0, 0x2B0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)688);
    ctx->in_delay_slot = false;
    ctx->pc = 0xB6C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB6C860u, 0x1EF7A0u, 0x1EF7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7A8u;
label_1ef7a8:
    // 0x1ef7a8: 0xc09f404  jal         func_27D010
    ctx->pc = 0x1EF7A8u;
    SET_GPR_U32(ctx, 31, 0x1EF7B0u);
    ctx->pc = 0x27D010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D010u, 0x1EF7A8u, 0x1EF7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7B0u;
label_1ef7b0:
    // 0x1ef7b0: 0xc25d5ac  jal         func_9756B0
    ctx->pc = 0x1EF7B0u;
    SET_GPR_U32(ctx, 31, 0x1EF7B8u);
    ctx->pc = 0x9756B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9756B0u, 0x1EF7B0u, 0x1EF7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7B8u;
label_1ef7b8:
    // 0x1ef7b8: 0xc0808f8  jal         func_2023E0
    ctx->pc = 0x1EF7B8u;
    SET_GPR_U32(ctx, 31, 0x1EF7C0u);
    ctx->pc = 0x1EF7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF7B8u;
    // 0x1ef7bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2023E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2023E0u, 0x1EF7B8u, 0x1EF7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7C0u;
label_1ef7c0:
    // 0x1ef7c0: 0xc2bda24  jal         func_AF6890
    ctx->pc = 0x1EF7C0u;
    SET_GPR_U32(ctx, 31, 0x1EF7C8u);
    ctx->pc = 0xAF6890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF6890u, 0x1EF7C0u, 0x1EF7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7C8u;
label_1ef7c8:
    // 0x1ef7c8: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1ef7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1ef7cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ef7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef7d0: 0x24840cc0  addiu       $a0, $a0, 0xCC0
    ctx->pc = 0x1ef7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3264));
    // 0x1ef7d4: 0xc2bda1c  jal         func_AF6870
    ctx->pc = 0x1EF7D4u;
    SET_GPR_U32(ctx, 31, 0x1EF7DCu);
    ctx->pc = 0x1EF7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF7D4u;
    // 0x1ef7d8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF6870u, 0x1EF7D4u, 0x1EF7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7DCu;
label_1ef7dc:
    // 0x1ef7dc: 0xc08c750  jal         func_231D40
    ctx->pc = 0x1EF7DCu;
    SET_GPR_U32(ctx, 31, 0x1EF7E4u);
    ctx->pc = 0x231D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231D40u, 0x1EF7DCu, 0x1EF7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7E4u;
label_1ef7e4:
    // 0x1ef7e4: 0xc09bdb4  jal         func_26F6D0
    ctx->pc = 0x1EF7E4u;
    SET_GPR_U32(ctx, 31, 0x1EF7ECu);
    ctx->pc = 0x1EF7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF7E4u;
    // 0x1ef7e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F6D0u, 0x1EF7E4u, 0x1EF7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7ECu;
label_1ef7ec:
    // 0x1ef7ec: 0xc0aaf30  jal         func_2ABCC0
    ctx->pc = 0x1EF7ECu;
    SET_GPR_U32(ctx, 31, 0x1EF7F4u);
    ctx->pc = 0x1EF7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF7ECu;
    // 0x1ef7f0: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ABCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ABCC0u, 0x1EF7ECu, 0x1EF7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7F4u;
label_1ef7f4:
    // 0x1ef7f4: 0xc26007c  jal         func_9801F0
    ctx->pc = 0x1EF7F4u;
    SET_GPR_U32(ctx, 31, 0x1EF7FCu);
    ctx->pc = 0x9801F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9801F0u, 0x1EF7F4u, 0x1EF7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7FCu;
label_1ef7fc:
    // 0x1ef7fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef800: 0x240300cd  addiu       $v1, $zero, 0xCD
    ctx->pc = 0x1ef800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
    // 0x1ef804: 0xa04017d5  sb          $zero, 0x17D5($v0)
    ctx->pc = 0x1ef804u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717D5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717D5u, _value); } while (0);
    // 0x1ef808: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef80c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef80cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef810: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ef810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef814: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1EF814u;
    SET_GPR_U32(ctx, 31, 0x1EF81Cu);
    ctx->pc = 0x1EF818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF814u;
    // 0x1ef818: 0xa0431d73  sb          $v1, 0x1D73($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 7539), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1EF814u, 0x1EF81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF81Cu;
label_1ef81c:
    // 0x1ef81c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef820: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1ef820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1ef824: 0xac401ea0  sw          $zero, 0x1EA0($v0)
    ctx->pc = 0x1ef824u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571EA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571EA0u, _value); } while (0);
    // 0x1ef828: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef82c: 0xac601ea4  sw          $zero, 0x1EA4($v1)
    ctx->pc = 0x1ef82cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571EA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571EA4u, _value); } while (0);
    // 0x1ef830: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x1ef830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x1ef834: 0xac401ea8  sw          $zero, 0x1EA8($v0)
    ctx->pc = 0x1ef834u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571EA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571EA8u, _value); } while (0);
    // 0x1ef838: 0x2463f610  addiu       $v1, $v1, -0x9F0
    ctx->pc = 0x1ef838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964752));
    // 0x1ef83c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef840: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x1EF840u;
    SET_GPR_U32(ctx, 31, 0x1EF848u);
    ctx->pc = 0x1EF844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF840u;
    // 0x1ef844: 0xac431eac  sw          $v1, 0x1EAC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 7852), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x1EF840u, 0x1EF848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF848u;
label_1ef848:
    // 0x1ef848: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1ef848u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ef84c: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x1ef84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x1ef850: 0xc262230  jal         func_9888C0
    ctx->pc = 0x1EF850u;
    SET_GPR_U32(ctx, 31, 0x1EF858u);
    ctx->pc = 0x1EF854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF850u;
    // 0x1ef854: 0x227fe  dsrl32      $a0, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9888C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888C0u, 0x1EF850u, 0x1EF858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF858u;
label_1ef858:
    // 0x1ef858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ef858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef85c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef860: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF860u;
        // 0x1ef864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF868u;
    // 0x1ef868: 0x0  nop
    ctx->pc = 0x1ef868u;
    // NOP
    // 0x1ef86c: 0x0  nop
    ctx->pc = 0x1ef86cu;
    // NOP
    ctx->pc = 0x1ef870u;
}
