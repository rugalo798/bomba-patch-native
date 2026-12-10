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

// Function: sub_0017CAE0
// Address: 0x17cae0 - 0x17cc40
void sub_0017CAE0_0x17cae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CAE0_0x17cae0");
#endif

    switch (ctx->pc) {
        case 0x17caf0u: goto label_17caf0;
        case 0x17cafcu: goto label_17cafc;
        case 0x17cb04u: goto label_17cb04;
        case 0x17cb0cu: goto label_17cb0c;
        case 0x17cb14u: goto label_17cb14;
        case 0x17cb24u: goto label_17cb24;
        case 0x17cb34u: goto label_17cb34;
        case 0x17cb44u: goto label_17cb44;
        case 0x17cb54u: goto label_17cb54;
        case 0x17cb64u: goto label_17cb64;
        case 0x17cb74u: goto label_17cb74;
        case 0x17cb84u: goto label_17cb84;
        case 0x17cb94u: goto label_17cb94;
        case 0x17cba4u: goto label_17cba4;
        case 0x17cbb4u: goto label_17cbb4;
        case 0x17cbbcu: goto label_17cbbc;
        case 0x17cbc4u: goto label_17cbc4;
        case 0x17cbd4u: goto label_17cbd4;
        case 0x17cbe4u: goto label_17cbe4;
        case 0x17cc10u: goto label_17cc10;
        case 0x17cc18u: goto label_17cc18;
        case 0x17cc20u: goto label_17cc20;
        case 0x17cc28u: goto label_17cc28;
        case 0x17cc30u: goto label_17cc30;
        default: break;
    }

    ctx->pc = 0x17cae0u;

    // 0x17cae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17cae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17cae4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17cae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17cae8: 0xc0771d8  jal         func_1DC760
    ctx->pc = 0x17CAE8u;
    SET_GPR_U32(ctx, 31, 0x17CAF0u);
    ctx->pc = 0x1DC760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC760u, 0x17CAE8u, 0x17CAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CAF0u;
label_17caf0:
    // 0x17caf0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17caf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x17caf4: 0xc0773ac  jal         func_1DCEB0
    ctx->pc = 0x17CAF4u;
    SET_GPR_U32(ctx, 31, 0x17CAFCu);
    ctx->pc = 0x17CAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CAF4u;
    // 0x17caf8: 0x24841fb0  addiu       $a0, $a0, 0x1FB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCEB0u, 0x17CAF4u, 0x17CAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CAFCu;
label_17cafc:
    // 0x17cafc: 0xc0773a0  jal         func_1DCE80
    ctx->pc = 0x17CAFCu;
    SET_GPR_U32(ctx, 31, 0x17CB04u);
    ctx->pc = 0x17CB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CAFCu;
    // 0x17cb00: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCE80u, 0x17CAFCu, 0x17CB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB04u;
label_17cb04:
    // 0x17cb04: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x17CB04u;
    SET_GPR_U32(ctx, 31, 0x17CB0Cu);
    ctx->pc = 0x17CB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB04u;
    // 0x17cb08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x17CB04u, 0x17CB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB0Cu;
label_17cb0c:
    // 0x17cb0c: 0xc0753c8  jal         func_1D4F20
    ctx->pc = 0x17CB0Cu;
    SET_GPR_U32(ctx, 31, 0x17CB14u);
    ctx->pc = 0x17CB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB0Cu;
    // 0x17cb10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4F20u, 0x17CB0Cu, 0x17CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB14u;
label_17cb14:
    // 0x17cb14: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x17cb14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x17cb18: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x17cb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x17cb1c: 0xc075008  jal         func_1D4020
    ctx->pc = 0x17CB1Cu;
    SET_GPR_U32(ctx, 31, 0x17CB24u);
    ctx->pc = 0x17CB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB1Cu;
    // 0x17cb20: 0x24a536c0  addiu       $a1, $a1, 0x36C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4020u, 0x17CB1Cu, 0x17CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB24u;
label_17cb24:
    // 0x17cb24: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x17cb24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x17cb28: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x17cb28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x17cb2c: 0xc076a90  jal         func_1DAA40
    ctx->pc = 0x17CB2Cu;
    SET_GPR_U32(ctx, 31, 0x17CB34u);
    ctx->pc = 0x17CB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB2Cu;
    // 0x17cb30: 0x24a54790  addiu       $a1, $a1, 0x4790 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA40u, 0x17CB2Cu, 0x17CB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB34u;
label_17cb34:
    // 0x17cb34: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x17cb34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x17cb38: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x17cb38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x17cb3c: 0xc076a90  jal         func_1DAA40
    ctx->pc = 0x17CB3Cu;
    SET_GPR_U32(ctx, 31, 0x17CB44u);
    ctx->pc = 0x17CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB3Cu;
    // 0x17cb40: 0x24a54880  addiu       $a1, $a1, 0x4880 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA40u, 0x17CB3Cu, 0x17CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB44u;
label_17cb44:
    // 0x17cb44: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x17cb44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x17cb48: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x17cb48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x17cb4c: 0xc076a90  jal         func_1DAA40
    ctx->pc = 0x17CB4Cu;
    SET_GPR_U32(ctx, 31, 0x17CB54u);
    ctx->pc = 0x17CB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB4Cu;
    // 0x17cb50: 0x24a54970  addiu       $a1, $a1, 0x4970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA40u, 0x17CB4Cu, 0x17CB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB54u;
label_17cb54:
    // 0x17cb54: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x17cb54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x17cb58: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x17cb58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17cb5c: 0xc076a90  jal         func_1DAA40
    ctx->pc = 0x17CB5Cu;
    SET_GPR_U32(ctx, 31, 0x17CB64u);
    ctx->pc = 0x17CB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB5Cu;
    // 0x17cb60: 0x24a54a60  addiu       $a1, $a1, 0x4A60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA40u, 0x17CB5Cu, 0x17CB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB64u;
label_17cb64:
    // 0x17cb64: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x17cb64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x17cb68: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x17cb68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x17cb6c: 0xc076a90  jal         func_1DAA40
    ctx->pc = 0x17CB6Cu;
    SET_GPR_U32(ctx, 31, 0x17CB74u);
    ctx->pc = 0x17CB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB6Cu;
    // 0x17cb70: 0x24a54b50  addiu       $a1, $a1, 0x4B50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA40u, 0x17CB6Cu, 0x17CB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB74u;
label_17cb74:
    // 0x17cb74: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x17cb74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x17cb78: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x17cb78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x17cb7c: 0xc076a90  jal         func_1DAA40
    ctx->pc = 0x17CB7Cu;
    SET_GPR_U32(ctx, 31, 0x17CB84u);
    ctx->pc = 0x17CB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB7Cu;
    // 0x17cb80: 0x24a54c40  addiu       $a1, $a1, 0x4C40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA40u, 0x17CB7Cu, 0x17CB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB84u;
label_17cb84:
    // 0x17cb84: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x17cb84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x17cb88: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x17cb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17cb8c: 0xc076a90  jal         func_1DAA40
    ctx->pc = 0x17CB8Cu;
    SET_GPR_U32(ctx, 31, 0x17CB94u);
    ctx->pc = 0x17CB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB8Cu;
    // 0x17cb90: 0x24a54d30  addiu       $a1, $a1, 0x4D30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA40u, 0x17CB8Cu, 0x17CB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB94u;
label_17cb94:
    // 0x17cb94: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x17cb94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x17cb98: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x17cb98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x17cb9c: 0xc076a90  jal         func_1DAA40
    ctx->pc = 0x17CB9Cu;
    SET_GPR_U32(ctx, 31, 0x17CBA4u);
    ctx->pc = 0x17CBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB9Cu;
    // 0x17cba0: 0x24a54e20  addiu       $a1, $a1, 0x4E20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA40u, 0x17CB9Cu, 0x17CBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBA4u;
label_17cba4:
    // 0x17cba4: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x17cba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x17cba8: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x17cba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x17cbac: 0xc076a90  jal         func_1DAA40
    ctx->pc = 0x17CBACu;
    SET_GPR_U32(ctx, 31, 0x17CBB4u);
    ctx->pc = 0x17CBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CBACu;
    // 0x17cbb0: 0x24a54f10  addiu       $a1, $a1, 0x4F10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA40u, 0x17CBACu, 0x17CBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBB4u;
label_17cbb4:
    // 0x17cbb4: 0xc074c24  jal         func_1D3090
    ctx->pc = 0x17CBB4u;
    SET_GPR_U32(ctx, 31, 0x17CBBCu);
    ctx->pc = 0x1D3090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3090u, 0x17CBB4u, 0x17CBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBBCu;
label_17cbbc:
    // 0x17cbbc: 0xc074520  jal         func_1D1480
    ctx->pc = 0x17CBBCu;
    SET_GPR_U32(ctx, 31, 0x17CBC4u);
    ctx->pc = 0x1D1480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1480u, 0x17CBBCu, 0x17CBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBC4u;
label_17cbc4:
    // 0x17cbc4: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x17cbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x17cbc8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17cbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17cbcc: 0xc0743bc  jal         func_1D0EF0
    ctx->pc = 0x17CBCCu;
    SET_GPR_U32(ctx, 31, 0x17CBD4u);
    ctx->pc = 0x17CBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CBCCu;
    // 0x17cbd0: 0x24a5ece0  addiu       $a1, $a1, -0x1320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF0u, 0x17CBCCu, 0x17CBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBD4u;
label_17cbd4:
    // 0x17cbd4: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x17cbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x17cbd8: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x17cbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x17cbdc: 0xc0743b0  jal         func_1D0EC0
    ctx->pc = 0x17CBDCu;
    SET_GPR_U32(ctx, 31, 0x17CBE4u);
    ctx->pc = 0x17CBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CBDCu;
    // 0x17cbe0: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EC0u, 0x17CBDCu, 0x17CBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBE4u;
label_17cbe4:
    // 0x17cbe4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x17cbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x17cbe8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x17cbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17cbec: 0xc4429748  lwc1        $f2, -0x68B8($v0)
    ctx->pc = 0x17cbecu;
    { uint32_t bits = FAST_READ32(0x379748u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17cbf0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x17cbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x17cbf4: 0xc441974c  lwc1        $f1, -0x68B4($v0)
    ctx->pc = 0x17cbf4u;
    { uint32_t bits = FAST_READ32(0x37974Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17cbf8: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x17cbf8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x17cbfc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x17cbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x17cc00: 0xc4409750  lwc1        $f0, -0x68B0($v0)
    ctx->pc = 0x17cc00u;
    { uint32_t bits = FAST_READ32(0x379750u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17cc04: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x17cc04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x17cc08: 0xc07439c  jal         func_1D0E70
    ctx->pc = 0x17CC08u;
    SET_GPR_U32(ctx, 31, 0x17CC10u);
    ctx->pc = 0x17CC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CC08u;
    // 0x17cc0c: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0E70u, 0x17CC08u, 0x17CC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC10u;
label_17cc10:
    // 0x17cc10: 0xc07adfc  jal         func_1EB7F0
    ctx->pc = 0x17CC10u;
    SET_GPR_U32(ctx, 31, 0x17CC18u);
    ctx->pc = 0x17CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CC10u;
    // 0x17cc14: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB7F0u, 0x17CC10u, 0x17CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC18u;
label_17cc18:
    // 0x17cc18: 0xc07a198  jal         func_1E8660
    ctx->pc = 0x17CC18u;
    SET_GPR_U32(ctx, 31, 0x17CC20u);
    ctx->pc = 0x1E8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8660u, 0x17CC18u, 0x17CC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC20u;
label_17cc20:
    // 0x17cc20: 0xc073ae0  jal         func_1CEB80
    ctx->pc = 0x17CC20u;
    SET_GPR_U32(ctx, 31, 0x17CC28u);
    ctx->pc = 0x1CEB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEB80u, 0x17CC20u, 0x17CC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC28u;
label_17cc28:
    // 0x17cc28: 0xc097850  jal         func_25E140
    ctx->pc = 0x17CC28u;
    SET_GPR_U32(ctx, 31, 0x17CC30u);
    ctx->pc = 0x25E140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E140u, 0x17CC28u, 0x17CC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC30u;
label_17cc30:
    // 0x17cc30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17cc30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17cc34: 0x3e00008  jr          $ra
    ctx->pc = 0x17CC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17CC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CC34u;
        // 0x17cc38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CC3Cu;
    // 0x17cc3c: 0x0  nop
    ctx->pc = 0x17cc3cu;
    // NOP
    ctx->pc = 0x17cc40u;
}
