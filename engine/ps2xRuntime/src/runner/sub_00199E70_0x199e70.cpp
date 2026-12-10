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

// Function: sub_00199E70
// Address: 0x199e70 - 0x199f70
void sub_00199E70_0x199e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199E70_0x199e70");
#endif

    switch (ctx->pc) {
        case 0x199e88u: goto label_199e88;
        case 0x199e98u: goto label_199e98;
        case 0x199ebcu: goto label_199ebc;
        case 0x199ec8u: goto label_199ec8;
        case 0x199ee4u: goto label_199ee4;
        case 0x199eecu: goto label_199eec;
        case 0x199ef4u: goto label_199ef4;
        case 0x199f04u: goto label_199f04;
        case 0x199f14u: goto label_199f14;
        case 0x199f30u: goto label_199f30;
        case 0x199f50u: goto label_199f50;
        case 0x199f58u: goto label_199f58;
        case 0x199f60u: goto label_199f60;
        default: break;
    }

    ctx->pc = 0x199e70u;

    // 0x199e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x199e74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x199e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x199e78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x199e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x199e7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x199e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199e80: 0xc050250  jal         func_140940
    ctx->pc = 0x199E80u;
    SET_GPR_U32(ctx, 31, 0x199E88u);
    ctx->pc = 0x199E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E80u;
    // 0x199e84: 0x24042751  addiu       $a0, $zero, 0x2751 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10065));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x199E80u, 0x199E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E88u;
label_199e88:
    // 0x199e88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x199E88u;
    {
        const bool branch_taken_0x199e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x199e88) {
            ctx->pc = 0x199E98u;
            goto label_199e98;
        }
    }
    ctx->pc = 0x199E90u;
    // 0x199e90: 0xc050284  jal         func_140A10
    ctx->pc = 0x199E90u;
    SET_GPR_U32(ctx, 31, 0x199E98u);
    ctx->pc = 0x199E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E90u;
    // 0x199e94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x199E90u, 0x199E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E98u;
label_199e98:
    // 0x199e98: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199e9c: 0x8c45fd98  lw          $a1, -0x268($v0)
    ctx->pc = 0x199e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD98u));
    // 0x199ea0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x199EA0u;
    {
        const bool branch_taken_0x199ea0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x199ea0) {
            ctx->pc = 0x199EC8u;
            goto label_199ec8;
        }
    }
    ctx->pc = 0x199EA8u;
    // 0x199ea8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199eac: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199eb0: 0x8c44fd94  lw          $a0, -0x26C($v0)
    ctx->pc = 0x199eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD94u));
    // 0x199eb4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x199EB4u;
    SET_GPR_U32(ctx, 31, 0x199EBCu);
    ctx->pc = 0x199EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199EB4u;
    // 0x199eb8: 0x9466fd9e  lhu         $a2, -0x262($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294966686)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x199EB4u, 0x199EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199EBCu;
label_199ebc:
    // 0x199ebc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199ec0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x199EC0u;
    SET_GPR_U32(ctx, 31, 0x199EC8u);
    ctx->pc = 0x199EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199EC0u;
    // 0x199ec4: 0x8c44fd98  lw          $a0, -0x268($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966680)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x199EC0u, 0x199EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199EC8u;
label_199ec8:
    // 0x199ec8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199ecc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199ed0: 0xac60fd94  sw          $zero, -0x26C($v1)
    ctx->pc = 0x199ed0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD94u, _value); } while (0);
    // 0x199ed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199ed8: 0xac40fd98  sw          $zero, -0x268($v0)
    ctx->pc = 0x199ed8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD98u, _value); } while (0);
    // 0x199edc: 0xc050924  jal         func_142490
    ctx->pc = 0x199EDCu;
    SET_GPR_U32(ctx, 31, 0x199EE4u);
    ctx->pc = 0x199EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199EDCu;
    // 0x199ee0: 0x24052751  addiu       $a1, $zero, 0x2751 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10065));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142490u, 0x199EDCu, 0x199EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199EE4u;
label_199ee4:
    // 0x199ee4: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x199EE4u;
    SET_GPR_U32(ctx, 31, 0x199EECu);
    ctx->pc = 0x199EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199EE4u;
    // 0x199ee8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x199EE4u, 0x199EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199EECu;
label_199eec:
    // 0x199eec: 0xc050230  jal         func_1408C0
    ctx->pc = 0x199EECu;
    SET_GPR_U32(ctx, 31, 0x199EF4u);
    ctx->pc = 0x199EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199EECu;
    // 0x199ef0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x199EECu, 0x199EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199EF4u;
label_199ef4:
    // 0x199ef4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199ef8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199efc: 0xc052d64  jal         func_14B590
    ctx->pc = 0x199EFCu;
    SET_GPR_U32(ctx, 31, 0x199F04u);
    ctx->pc = 0x199F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199EFCu;
    // 0x199f00: 0xac62fd94  sw          $v0, -0x26C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294966676), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B590u, 0x199EFCu, 0x199F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199F04u;
label_199f04:
    // 0x199f04: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199f04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199f08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199f0c: 0xc052d74  jal         func_14B5D0
    ctx->pc = 0x199F0Cu;
    SET_GPR_U32(ctx, 31, 0x199F14u);
    ctx->pc = 0x199F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199F0Cu;
    // 0x199f10: 0xa462fd9c  sh          $v0, -0x264($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294966684), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5D0u, 0x199F0Cu, 0x199F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199F14u;
label_199f14:
    // 0x199f14: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x199f14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x199f18: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199f18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199f1c: 0xa482fd9e  sh          $v0, -0x262($a0)
    ctx->pc = 0x199f1cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD9Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFD9Eu, _value); } while (0);
    // 0x199f20: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199f24: 0x9445fd9e  lhu         $a1, -0x262($v0)
    ctx->pc = 0x199f24u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x4FFD9Eu));
    // 0x199f28: 0xc053d08  jal         func_14F420
    ctx->pc = 0x199F28u;
    SET_GPR_U32(ctx, 31, 0x199F30u);
    ctx->pc = 0x199F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199F28u;
    // 0x199f2c: 0x8464fa32  lh          $a0, -0x5CE($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294965810)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x199F28u, 0x199F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199F30u;
label_199f30:
    // 0x199f30: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x199f30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x199f34: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199f38: 0xac82fd98  sw          $v0, -0x268($a0)
    ctx->pc = 0x199f38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD98u, _value); } while (0);
    // 0x199f3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x199f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199f40: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199f44: 0x8c45fd94  lw          $a1, -0x26C($v0)
    ctx->pc = 0x199f44u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD94u));
    // 0x199f48: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x199F48u;
    SET_GPR_U32(ctx, 31, 0x199F50u);
    ctx->pc = 0x199F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199F48u;
    // 0x199f4c: 0x9466fd9e  lhu         $a2, -0x262($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294966686)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x199F48u, 0x199F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199F50u;
label_199f50:
    // 0x199f50: 0xc050218  jal         func_140860
    ctx->pc = 0x199F50u;
    SET_GPR_U32(ctx, 31, 0x199F58u);
    ctx->pc = 0x199F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199F50u;
    // 0x199f54: 0x24042751  addiu       $a0, $zero, 0x2751 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10065));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x199F50u, 0x199F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199F58u;
label_199f58:
    // 0x199f58: 0xc050200  jal         func_140800
    ctx->pc = 0x199F58u;
    SET_GPR_U32(ctx, 31, 0x199F60u);
    ctx->pc = 0x199F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199F58u;
    // 0x199f5c: 0x24042751  addiu       $a0, $zero, 0x2751 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10065));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x199F58u, 0x199F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199F60u;
label_199f60:
    // 0x199f60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x199f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199f64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x199f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199f68: 0x3e00008  jr          $ra
    ctx->pc = 0x199F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F68u;
        // 0x199f6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199F70u;
}
