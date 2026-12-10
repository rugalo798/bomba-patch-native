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

// Function: sub_001599C0
// Address: 0x1599c0 - 0x159b50
void sub_001599C0_0x1599c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001599C0_0x1599c0");
#endif

    switch (ctx->pc) {
        case 0x1599fcu: goto label_1599fc;
        case 0x159a04u: goto label_159a04;
        case 0x159a0cu: goto label_159a0c;
        case 0x159a14u: goto label_159a14;
        case 0x159a1cu: goto label_159a1c;
        case 0x159a24u: goto label_159a24;
        case 0x159a2cu: goto label_159a2c;
        case 0x159a34u: goto label_159a34;
        case 0x159a3cu: goto label_159a3c;
        case 0x159a44u: goto label_159a44;
        case 0x159a4cu: goto label_159a4c;
        case 0x159a54u: goto label_159a54;
        case 0x159a64u: goto label_159a64;
        case 0x159a74u: goto label_159a74;
        case 0x159a88u: goto label_159a88;
        case 0x159aa8u: goto label_159aa8;
        case 0x159ac4u: goto label_159ac4;
        case 0x159ae8u: goto label_159ae8;
        case 0x159b0cu: goto label_159b0c;
        case 0x159b14u: goto label_159b14;
        case 0x159b30u: goto label_159b30;
        default: break;
    }

    ctx->pc = 0x1599c0u;

label_1599c0:
    // 0x1599c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1599c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1599c4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1599c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1599c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1599c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1599cc: 0x2490d3c0  addiu       $s0, $a0, -0x2C40
    ctx->pc = 0x1599ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955968));
    // 0x1599d0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1599d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1599d4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1599d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1599d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1599d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x35D3C0u));
    // 0x1599dc: 0x2463dd88  addiu       $v1, $v1, -0x2278
    ctx->pc = 0x1599dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958472));
    // 0x1599e0: 0x2442a568  addiu       $v0, $v0, -0x5A98
    ctx->pc = 0x1599e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944104));
    // 0x1599e4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1599e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1599e8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1599e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4EDD88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD88u, _value); } while (0);
    // 0x1599ec: 0x5480004b  bnel        $a0, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x1599ECu;
    {
        const bool branch_taken_0x1599ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1599ec) {
            ctx->pc = 0x1599F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1599ECu;
            // 0x1599f0: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x159B1Cu;
            goto label_159b1c;
        }
    }
    ctx->pc = 0x1599F4u;
    // 0x1599f4: 0xc055482  jal         func_155208
    ctx->pc = 0x1599F4u;
    SET_GPR_U32(ctx, 31, 0x1599FCu);
    ctx->pc = 0x155208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155208u, 0x1599F4u, 0x1599FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1599FCu;
label_1599fc:
    // 0x1599fc: 0xc05549a  jal         func_155268
    ctx->pc = 0x1599FCu;
    SET_GPR_U32(ctx, 31, 0x159A04u);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x1599FCu, 0x159A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A04u;
label_159a04:
    // 0x159a04: 0xc05cbaa  jal         func_172EA8
    ctx->pc = 0x159A04u;
    SET_GPR_U32(ctx, 31, 0x159A0Cu);
    ctx->pc = 0x172EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172EA8u, 0x159A04u, 0x159A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A0Cu;
label_159a0c:
    // 0x159a0c: 0xc05c8a8  jal         func_1722A0
    ctx->pc = 0x159A0Cu;
    SET_GPR_U32(ctx, 31, 0x159A14u);
    ctx->pc = 0x1722A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1722A0u, 0x159A0Cu, 0x159A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A14u;
label_159a14:
    // 0x159a14: 0xc05c622  jal         func_171888
    ctx->pc = 0x159A14u;
    SET_GPR_U32(ctx, 31, 0x159A1Cu);
    ctx->pc = 0x171888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171888u, 0x159A14u, 0x159A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A1Cu;
label_159a1c:
    // 0x159a1c: 0xc0559f0  jal         func_1567C0
    ctx->pc = 0x159A1Cu;
    SET_GPR_U32(ctx, 31, 0x159A24u);
    ctx->pc = 0x1567C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1567C0u, 0x159A1Cu, 0x159A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A24u;
label_159a24:
    // 0x159a24: 0xc057858  jal         func_15E160
    ctx->pc = 0x159A24u;
    SET_GPR_U32(ctx, 31, 0x159A2Cu);
    ctx->pc = 0x15E160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E160u, 0x159A24u, 0x159A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A2Cu;
label_159a2c:
    // 0x159a2c: 0xc057292  jal         func_15CA48
    ctx->pc = 0x159A2Cu;
    SET_GPR_U32(ctx, 31, 0x159A34u);
    ctx->pc = 0x15CA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CA48u, 0x159A2Cu, 0x159A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A34u;
label_159a34:
    // 0x159a34: 0xc055ab4  jal         func_156AD0
    ctx->pc = 0x159A34u;
    SET_GPR_U32(ctx, 31, 0x159A3Cu);
    ctx->pc = 0x156AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156AD0u, 0x159A34u, 0x159A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A3Cu;
label_159a3c:
    // 0x159a3c: 0xc0571bc  jal         func_15C6F0
    ctx->pc = 0x159A3Cu;
    SET_GPR_U32(ctx, 31, 0x159A44u);
    ctx->pc = 0x15C6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C6F0u, 0x159A3Cu, 0x159A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A44u;
label_159a44:
    // 0x159a44: 0xc05b728  jal         func_16DCA0
    ctx->pc = 0x159A44u;
    SET_GPR_U32(ctx, 31, 0x159A4Cu);
    ctx->pc = 0x16DCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DCA0u, 0x159A44u, 0x159A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A4Cu;
label_159a4c:
    // 0x159a4c: 0xc05d55a  jal         func_175568
    ctx->pc = 0x159A4Cu;
    SET_GPR_U32(ctx, 31, 0x159A54u);
    ctx->pc = 0x175568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175568u, 0x159A4Cu, 0x159A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A54u;
label_159a54:
    // 0x159a54: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x159a54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x159a58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x159a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159a5c: 0xc0571c8  jal         func_15C720
    ctx->pc = 0x159A5Cu;
    SET_GPR_U32(ctx, 31, 0x159A64u);
    ctx->pc = 0x159A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159A5Cu;
    // 0x159a60: 0x24849908  addiu       $a0, $a0, -0x66F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C720u, 0x159A5Cu, 0x159A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A64u;
label_159a64:
    // 0x159a64: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x159a64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x159a68: 0x24849920  addiu       $a0, $a0, -0x66E0
    ctx->pc = 0x159a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940960));
    // 0x159a6c: 0xc05b6f6  jal         func_16DBD8
    ctx->pc = 0x159A6Cu;
    SET_GPR_U32(ctx, 31, 0x159A74u);
    ctx->pc = 0x159A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159A6Cu;
    // 0x159a70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DBD8u, 0x159A6Cu, 0x159A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A74u;
label_159a74:
    // 0x159a74: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x159a74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x159a78: 0x2484d3e0  addiu       $a0, $a0, -0x2C20
    ctx->pc = 0x159a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956000));
    // 0x159a7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x159a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159a80: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x159A80u;
    SET_GPR_U32(ctx, 31, 0x159A88u);
    ctx->pc = 0x159A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159A80u;
    // 0x159a84: 0x24060c80  addiu       $a2, $zero, 0xC80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x159A80u, 0x159A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A88u;
label_159a88:
    // 0x159a88: 0x3c060016  lui         $a2, 0x16
    ctx->pc = 0x159a88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22 << 16));
    // 0x159a8c: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x159a8cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x159a90: 0x24c69980  addiu       $a2, $a2, -0x6680
    ctx->pc = 0x159a90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941056));
    // 0x159a94: 0x2508a5b8  addiu       $t0, $t0, -0x5A48
    ctx->pc = 0x159a94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294944184));
    // 0x159a98: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x159a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x159a9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x159a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159aa0: 0xc05d400  jal         func_175000
    ctx->pc = 0x159AA0u;
    SET_GPR_U32(ctx, 31, 0x159AA8u);
    ctx->pc = 0x159AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159AA0u;
    // 0x159aa4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175000u, 0x159AA0u, 0x159AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159AA8u;
label_159aa8:
    // 0x159aa8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x159aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x159aac: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x159aacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x159ab0: 0x24a599a0  addiu       $a1, $a1, -0x6660
    ctx->pc = 0x159ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941088));
    // 0x159ab4: 0x24e7a5c8  addiu       $a3, $a3, -0x5A38
    ctx->pc = 0x159ab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294944200));
    // 0x159ab8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x159ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x159abc: 0xc05d37a  jal         func_174DE8
    ctx->pc = 0x159ABCu;
    SET_GPR_U32(ctx, 31, 0x159AC4u);
    ctx->pc = 0x159AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159ABCu;
    // 0x159ac0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174DE8u, 0x159ABCu, 0x159AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159AC4u;
label_159ac4:
    // 0x159ac4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x159ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x159ac8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x159ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x159acc: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x159accu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x159ad0: 0x24e7a5d8  addiu       $a3, $a3, -0x5A28
    ctx->pc = 0x159ad0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294944216));
    // 0x159ad4: 0x24a59960  addiu       $a1, $a1, -0x66A0
    ctx->pc = 0x159ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941024));
    // 0x159ad8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x159ad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159adc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x159adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x159ae0: 0xc05d37a  jal         func_174DE8
    ctx->pc = 0x159AE0u;
    SET_GPR_U32(ctx, 31, 0x159AE8u);
    ctx->pc = 0x159AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159AE0u;
    // 0x159ae4: 0xac62d3d4  sw          $v0, -0x2C2C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294955988), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174DE8u, 0x159AE0u, 0x159AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159AE8u;
label_159ae8:
    // 0x159ae8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x159ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x159aec: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x159aecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x159af0: 0x2463d3d8  addiu       $v1, $v1, -0x2C28
    ctx->pc = 0x159af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955992));
    // 0x159af4: 0xaca2d3c8  sw          $v0, -0x2C38($a1)
    ctx->pc = 0x159af4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35D3C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35D3C8u, _value); } while (0);
    // 0x159af8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x159af8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35D3D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35D3D8u, _value); } while (0);
    // 0x159afc: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x159afcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x159b00: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x159b00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x159b04: 0xc0587a0  jal         func_161E80
    ctx->pc = 0x159B04u;
    SET_GPR_U32(ctx, 31, 0x159B0Cu);
    ctx->pc = 0x159B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159B04u;
    // 0x159b08: 0xacc0d3d0  sw          $zero, -0x2C30($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294955984), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161E80u, 0x159B04u, 0x159B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B0Cu;
label_159b0c:
    // 0x159b0c: 0xc0554a0  jal         func_155280
    ctx->pc = 0x159B0Cu;
    SET_GPR_U32(ctx, 31, 0x159B14u);
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x159B0Cu, 0x159B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B14u;
label_159b14:
    // 0x159b14: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x159b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x159b18: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x159b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_159b1c:
    // 0x159b1c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x159b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159b20: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x159b20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x159b24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159b24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159b28: 0x3e00008  jr          $ra
    ctx->pc = 0x159B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159B28u;
        // 0x159b2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159B30u;
label_159b30:
    // 0x159b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159b34: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x159b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x159b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x159b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x159b3c: 0xac40d3c0  sw          $zero, -0x2C40($v0)
    ctx->pc = 0x159b3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35D3C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35D3C0u, _value); } while (0);
    // 0x159b40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x159b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159b44: 0x8056670  j           func_1599C0
    ctx->pc = 0x159B44u;
    ctx->pc = 0x159B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159B44u;
    // 0x159b48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1599C0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1599c0;
    ctx->pc = 0x159B4Cu;
    // 0x159b4c: 0x0  nop
    ctx->pc = 0x159b4cu;
    // NOP
    ctx->pc = 0x159b50u;
}
