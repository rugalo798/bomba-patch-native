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

// Function: sub_0019D720
// Address: 0x19d720 - 0x19d810
void sub_0019D720_0x19d720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D720_0x19d720");
#endif

    switch (ctx->pc) {
        case 0x19d770u: goto label_19d770;
        case 0x19d788u: goto label_19d788;
        case 0x19d798u: goto label_19d798;
        case 0x19d7a0u: goto label_19d7a0;
        case 0x19d7bcu: goto label_19d7bc;
        case 0x19d7ccu: goto label_19d7cc;
        case 0x19d7d4u: goto label_19d7d4;
        case 0x19d7e8u: goto label_19d7e8;
        default: break;
    }

    ctx->pc = 0x19d720u;

    // 0x19d720: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x19d720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x19d724: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d728: 0xac43fe20  sw          $v1, -0x1E0($v0)
    ctx->pc = 0x19d728u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFE20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE20u, _value); } while (0);
    // 0x19d72c: 0x80675d0  j           func_19D740
    ctx->pc = 0x19D72Cu;
    ctx->pc = 0x19D730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D72Cu;
    // 0x19d730: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D740u;
    goto label_19d740;
    ctx->pc = 0x19D734u;
    // 0x19d734: 0x0  nop
    ctx->pc = 0x19d734u;
    // NOP
    // 0x19d738: 0x0  nop
    ctx->pc = 0x19d738u;
    // NOP
    // 0x19d73c: 0x0  nop
    ctx->pc = 0x19d73cu;
    // NOP
label_19d740:
    // 0x19d740: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19d740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19d744: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d748: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19d748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19d74c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19d74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19d750: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19d750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19d754: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19d754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19d758: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19d758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19d75c: 0x8c42fe20  lw          $v0, -0x1E0($v0)
    ctx->pc = 0x19d75cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFE20u));
    // 0x19d760: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19d760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d764: 0x24510020  addiu       $s1, $v0, 0x20
    ctx->pc = 0x19d764u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x19d768: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19D768u;
    SET_GPR_U32(ctx, 31, 0x19D770u);
    ctx->pc = 0x19D76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D768u;
    // 0x19d76c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19D768u, 0x19D770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D770u;
label_19d770:
    // 0x19d770: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x19d770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x19d774: 0x26320004  addiu       $s2, $s1, 0x4
    ctx->pc = 0x19d774u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x19d778: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x19d778u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19d77c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x19d77cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x19d780: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19D780u;
    SET_GPR_U32(ctx, 31, 0x19D788u);
    ctx->pc = 0x19D784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D780u;
    // 0x19d784: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19D780u, 0x19D788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D788u;
label_19d788:
    // 0x19d788: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19d788u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d78c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19d78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d790: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19D790u;
    SET_GPR_U32(ctx, 31, 0x19D798u);
    ctx->pc = 0x19D794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D790u;
    // 0x19d794: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19D790u, 0x19D798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D798u;
label_19d798:
    // 0x19d798: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19D798u;
    SET_GPR_U32(ctx, 31, 0x19D7A0u);
    ctx->pc = 0x19D79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D798u;
    // 0x19d79c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19D798u, 0x19D7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D7A0u;
label_19d7a0:
    // 0x19d7a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d7a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19d7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d7a8: 0xac53fa28  sw          $s3, -0x5D8($v0)
    ctx->pc = 0x19d7a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x4FFA28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA28u, _value); } while (0);
    // 0x19d7ac: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x19d7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19d7b0: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x19d7b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x19d7b4: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19D7B4u;
    SET_GPR_U32(ctx, 31, 0x19D7BCu);
    ctx->pc = 0x19D7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D7B4u;
    // 0x19d7b8: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19D7B4u, 0x19D7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D7BCu;
label_19d7bc:
    // 0x19d7bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19d7bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d7c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19d7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d7c4: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19D7C4u;
    SET_GPR_U32(ctx, 31, 0x19D7CCu);
    ctx->pc = 0x19D7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D7C4u;
    // 0x19d7c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19D7C4u, 0x19D7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D7CCu;
label_19d7cc:
    // 0x19d7cc: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19D7CCu;
    SET_GPR_U32(ctx, 31, 0x19D7D4u);
    ctx->pc = 0x19D7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D7CCu;
    // 0x19d7d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19D7CCu, 0x19D7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D7D4u;
label_19d7d4:
    // 0x19d7d4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d7d8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d7dc: 0x8c44fe20  lw          $a0, -0x1E0($v0)
    ctx->pc = 0x19d7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFE20u));
    // 0x19d7e0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D7E0u;
    SET_GPR_U32(ctx, 31, 0x19D7E8u);
    ctx->pc = 0x19D7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D7E0u;
    // 0x19d7e4: 0xac71fa2c  sw          $s1, -0x5D4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965804), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D7E0u, 0x19D7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D7E8u;
label_19d7e8:
    // 0x19d7e8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d7ec: 0xac60fe20  sw          $zero, -0x1E0($v1)
    ctx->pc = 0x19d7ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFE20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE20u, _value); } while (0);
    // 0x19d7f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19d7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19d7f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19d7f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19d7f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19d7f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19d7fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19d7fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d800: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19d800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d804: 0x3e00008  jr          $ra
    ctx->pc = 0x19D804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D804u;
        // 0x19d808: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D80Cu;
    // 0x19d80c: 0x0  nop
    ctx->pc = 0x19d80cu;
    // NOP
    ctx->pc = 0x19d810u;
}
