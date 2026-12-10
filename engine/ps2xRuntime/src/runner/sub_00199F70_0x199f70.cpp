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

// Function: sub_00199F70
// Address: 0x199f70 - 0x19a080
void sub_00199F70_0x199f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199F70_0x199f70");
#endif

    switch (ctx->pc) {
        case 0x199f94u: goto label_199f94;
        case 0x199fa4u: goto label_199fa4;
        case 0x199fc8u: goto label_199fc8;
        case 0x199fd4u: goto label_199fd4;
        case 0x199ff0u: goto label_199ff0;
        case 0x199ff8u: goto label_199ff8;
        case 0x19a000u: goto label_19a000;
        case 0x19a010u: goto label_19a010;
        case 0x19a020u: goto label_19a020;
        case 0x19a03cu: goto label_19a03c;
        case 0x19a05cu: goto label_19a05c;
        case 0x19a064u: goto label_19a064;
        case 0x19a06cu: goto label_19a06c;
        default: break;
    }

    ctx->pc = 0x199f70u;

    // 0x199f70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x199f74: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199f78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x199f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x199f7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x199f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x199f80: 0x8c70fd90  lw          $s0, -0x270($v1)
    ctx->pc = 0x199f80u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FFD90u));
    // 0x199f84: 0x12000039  beqz        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x199F84u;
    {
        const bool branch_taken_0x199f84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x199f84) {
            ctx->pc = 0x19A06Cu;
            goto label_19a06c;
        }
    }
    ctx->pc = 0x199F8Cu;
    // 0x199f8c: 0xc050250  jal         func_140940
    ctx->pc = 0x199F8Cu;
    SET_GPR_U32(ctx, 31, 0x199F94u);
    ctx->pc = 0x199F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199F8Cu;
    // 0x199f90: 0x24042751  addiu       $a0, $zero, 0x2751 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10065));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x199F8Cu, 0x199F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199F94u;
label_199f94:
    // 0x199f94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x199F94u;
    {
        const bool branch_taken_0x199f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x199f94) {
            ctx->pc = 0x199FA4u;
            goto label_199fa4;
        }
    }
    ctx->pc = 0x199F9Cu;
    // 0x199f9c: 0xc050284  jal         func_140A10
    ctx->pc = 0x199F9Cu;
    SET_GPR_U32(ctx, 31, 0x199FA4u);
    ctx->pc = 0x199FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199F9Cu;
    // 0x199fa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x199F9Cu, 0x199FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199FA4u;
label_199fa4:
    // 0x199fa4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199fa8: 0x8c45fd98  lw          $a1, -0x268($v0)
    ctx->pc = 0x199fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD98u));
    // 0x199fac: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x199FACu;
    {
        const bool branch_taken_0x199fac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x199fac) {
            ctx->pc = 0x199FD4u;
            goto label_199fd4;
        }
    }
    ctx->pc = 0x199FB4u;
    // 0x199fb4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199fb8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199fbc: 0x8c44fd94  lw          $a0, -0x26C($v0)
    ctx->pc = 0x199fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD94u));
    // 0x199fc0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x199FC0u;
    SET_GPR_U32(ctx, 31, 0x199FC8u);
    ctx->pc = 0x199FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199FC0u;
    // 0x199fc4: 0x9466fd9e  lhu         $a2, -0x262($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294966686)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x199FC0u, 0x199FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199FC8u;
label_199fc8:
    // 0x199fc8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199fcc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x199FCCu;
    SET_GPR_U32(ctx, 31, 0x199FD4u);
    ctx->pc = 0x199FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199FCCu;
    // 0x199fd0: 0x8c44fd98  lw          $a0, -0x268($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966680)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x199FCCu, 0x199FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199FD4u;
label_199fd4:
    // 0x199fd4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199fd8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199fdc: 0xac60fd94  sw          $zero, -0x26C($v1)
    ctx->pc = 0x199fdcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD94u, _value); } while (0);
    // 0x199fe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199fe4: 0xac40fd98  sw          $zero, -0x268($v0)
    ctx->pc = 0x199fe4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD98u, _value); } while (0);
    // 0x199fe8: 0xc050924  jal         func_142490
    ctx->pc = 0x199FE8u;
    SET_GPR_U32(ctx, 31, 0x199FF0u);
    ctx->pc = 0x199FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199FE8u;
    // 0x199fec: 0x24052751  addiu       $a1, $zero, 0x2751 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10065));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142490u, 0x199FE8u, 0x199FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199FF0u;
label_199ff0:
    // 0x199ff0: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x199FF0u;
    SET_GPR_U32(ctx, 31, 0x199FF8u);
    ctx->pc = 0x199FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199FF0u;
    // 0x199ff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x199FF0u, 0x199FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199FF8u;
label_199ff8:
    // 0x199ff8: 0xc050230  jal         func_1408C0
    ctx->pc = 0x199FF8u;
    SET_GPR_U32(ctx, 31, 0x19A000u);
    ctx->pc = 0x199FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199FF8u;
    // 0x199ffc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x199FF8u, 0x19A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A000u;
label_19a000:
    // 0x19a000: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a008: 0xc052d64  jal         func_14B590
    ctx->pc = 0x19A008u;
    SET_GPR_U32(ctx, 31, 0x19A010u);
    ctx->pc = 0x19A00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A008u;
    // 0x19a00c: 0xac62fd94  sw          $v0, -0x26C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294966676), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B590u, 0x19A008u, 0x19A010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A010u;
label_19a010:
    // 0x19a010: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a014: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a018: 0xc052d74  jal         func_14B5D0
    ctx->pc = 0x19A018u;
    SET_GPR_U32(ctx, 31, 0x19A020u);
    ctx->pc = 0x19A01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A018u;
    // 0x19a01c: 0xa462fd9c  sh          $v0, -0x264($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294966684), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5D0u, 0x19A018u, 0x19A020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A020u;
label_19a020:
    // 0x19a020: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19a020u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19a024: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a028: 0xa482fd9e  sh          $v0, -0x262($a0)
    ctx->pc = 0x19a028u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD9Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFD9Eu, _value); } while (0);
    // 0x19a02c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a030: 0x9445fd9e  lhu         $a1, -0x262($v0)
    ctx->pc = 0x19a030u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x4FFD9Eu));
    // 0x19a034: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19A034u;
    SET_GPR_U32(ctx, 31, 0x19A03Cu);
    ctx->pc = 0x19A038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A034u;
    // 0x19a038: 0x8464fa32  lh          $a0, -0x5CE($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294965810)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19A034u, 0x19A03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A03Cu;
label_19a03c:
    // 0x19a03c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19a03cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19a040: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a044: 0xac82fd98  sw          $v0, -0x268($a0)
    ctx->pc = 0x19a044u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD98u, _value); } while (0);
    // 0x19a048: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19a048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a04c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a050: 0x8c45fd94  lw          $a1, -0x26C($v0)
    ctx->pc = 0x19a050u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD94u));
    // 0x19a054: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x19A054u;
    SET_GPR_U32(ctx, 31, 0x19A05Cu);
    ctx->pc = 0x19A058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A054u;
    // 0x19a058: 0x9466fd9e  lhu         $a2, -0x262($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294966686)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x19A054u, 0x19A05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A05Cu;
label_19a05c:
    // 0x19a05c: 0xc050218  jal         func_140860
    ctx->pc = 0x19A05Cu;
    SET_GPR_U32(ctx, 31, 0x19A064u);
    ctx->pc = 0x19A060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A05Cu;
    // 0x19a060: 0x24042751  addiu       $a0, $zero, 0x2751 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10065));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x19A05Cu, 0x19A064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A064u;
label_19a064:
    // 0x19a064: 0xc050200  jal         func_140800
    ctx->pc = 0x19A064u;
    SET_GPR_U32(ctx, 31, 0x19A06Cu);
    ctx->pc = 0x19A068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A064u;
    // 0x19a068: 0x24042751  addiu       $a0, $zero, 0x2751 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10065));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x19A064u, 0x19A06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A06Cu;
label_19a06c:
    // 0x19a06c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19a06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a070: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a074: 0x3e00008  jr          $ra
    ctx->pc = 0x19A074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A074u;
        // 0x19a078: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A07Cu;
    // 0x19a07c: 0x0  nop
    ctx->pc = 0x19a07cu;
    // NOP
    ctx->pc = 0x19a080u;
}
