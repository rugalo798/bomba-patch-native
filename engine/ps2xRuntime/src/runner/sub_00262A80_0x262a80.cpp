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

// Function: sub_00262A80
// Address: 0x262a80 - 0x262b10
void sub_00262A80_0x262a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262A80_0x262a80");
#endif

    switch (ctx->pc) {
        case 0x262a9cu: goto label_262a9c;
        case 0x262ab0u: goto label_262ab0;
        case 0x262af8u: goto label_262af8;
        default: break;
    }

    ctx->pc = 0x262a80u;

    // 0x262a80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x262a84: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x262a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x262a88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x262a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x262a8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x262a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x262a90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262a94: 0xc05eb20  jal         func_17AC80
    ctx->pc = 0x262A94u;
    SET_GPR_U32(ctx, 31, 0x262A9Cu);
    ctx->pc = 0x262A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262A94u;
    // 0x262a98: 0x34440026  ori         $a0, $v0, 0x26 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AC80u, 0x262A94u, 0x262A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262A9Cu;
label_262a9c:
    // 0x262a9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x262a9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262aa0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262aa4: 0x8c44d210  lw          $a0, -0x2DF0($v0)
    ctx->pc = 0x262aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56D210u));
    // 0x262aa8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x262AA8u;
    SET_GPR_U32(ctx, 31, 0x262AB0u);
    ctx->pc = 0x262AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262AA8u;
    // 0x262aac: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x262AA8u, 0x262AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262AB0u;
label_262ab0:
    // 0x262ab0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262ab4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x262ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x262ab8: 0x8c47d210  lw          $a3, -0x2DF0($v0)
    ctx->pc = 0x262ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x56D210u));
    // 0x262abc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x262abcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x262ac0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x262ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262ac4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x262ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x262ac8: 0xaca7d218  sw          $a3, -0x2DE8($a1)
    ctx->pc = 0x262ac8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x56D218u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56D218u, _value); } while (0);
    // 0x262acc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262ad0: 0x24e5000c  addiu       $a1, $a3, 0xC
    ctx->pc = 0x262ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x262ad4: 0xac85d21c  sw          $a1, -0x2DE4($a0)
    ctx->pc = 0x262ad4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x56D21Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56D21Cu, _value); } while (0);
    // 0x262ad8: 0x94e40008  lhu         $a0, 0x8($a3)
    ctx->pc = 0x262ad8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x262adc: 0xa046d214  sb          $a2, -0x2DEC($v0)
    ctx->pc = 0x262adcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x56D214u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56D214u, _value); } while (0);
    // 0x262ae0: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x262ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x262ae4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x262ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x262ae8: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x262ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x262aec: 0xac62d220  sw          $v0, -0x2DE0($v1)
    ctx->pc = 0x262aecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294955552), GPR_U32(ctx, 2));
    // 0x262af0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x262AF0u;
    SET_GPR_U32(ctx, 31, 0x262AF8u);
    ctx->pc = 0x262AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262AF0u;
    // 0x262af4: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x262AF0u, 0x262AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262AF8u;
label_262af8:
    // 0x262af8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x262af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262afc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x262afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262b00: 0x3e00008  jr          $ra
    ctx->pc = 0x262B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B00u;
        // 0x262b04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262B08u;
    // 0x262b08: 0x0  nop
    ctx->pc = 0x262b08u;
    // NOP
    // 0x262b0c: 0x0  nop
    ctx->pc = 0x262b0cu;
    // NOP
    ctx->pc = 0x262b10u;
}
