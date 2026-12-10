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

// Function: sub_002FFE90
// Address: 0x2ffe90 - 0x2fff70
void sub_002FFE90_0x2ffe90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FFE90_0x2ffe90");
#endif

    switch (ctx->pc) {
        case 0x2ffec8u: goto label_2ffec8;
        case 0x2fff10u: goto label_2fff10;
        case 0x2fff24u: goto label_2fff24;
        case 0x2fff3cu: goto label_2fff3c;
        case 0x2fff50u: goto label_2fff50;
        default: break;
    }

    ctx->pc = 0x2ffe90u;

    // 0x2ffe90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ffe90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ffe94: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2ffe94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ffe98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ffe98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ffe9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ffe9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ffea0: 0x10a2001b  beq         $a1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2FFEA0u;
    {
        const bool branch_taken_0x2ffea0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FFEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFEA0u;
        // 0x2ffea4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffea0) {
            ctx->pc = 0x2FFF10u;
            goto label_2fff10;
        }
    }
    ctx->pc = 0x2FFEA8u;
    // 0x2ffea8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ffea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ffeac: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2FFEACu;
    {
        const bool branch_taken_0x2ffeac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ffeac) {
            ctx->pc = 0x2FFEF0u;
            goto label_2ffef0;
        }
    }
    ctx->pc = 0x2FFEB4u;
    // 0x2ffeb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ffeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ffeb8: 0x50a20003  beql        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FFEB8u;
    {
        const bool branch_taken_0x2ffeb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ffeb8) {
            ctx->pc = 0x2FFEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FFEB8u;
            // 0x2ffebc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FFEC8u;
            goto label_2ffec8;
        }
    }
    ctx->pc = 0x2FFEC0u;
    // 0x2ffec0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2FFEC0u;
    {
        const bool branch_taken_0x2ffec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFEC0u;
        // 0x2ffec4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffec0) {
            ctx->pc = 0x2FFF54u;
            goto label_2fff54;
        }
    }
    ctx->pc = 0x2FFEC8u;
label_2ffec8:
    // 0x2ffec8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ffec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ffecc: 0xa2030060  sb          $v1, 0x60($s0)
    ctx->pc = 0x2ffeccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 96), (uint8_t)GPR_U32(ctx, 3));
    // 0x2ffed0: 0x3c028fff  lui         $v0, 0x8FFF
    ctx->pc = 0x2ffed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36863 << 16));
    // 0x2ffed4: 0xae00031c  sw          $zero, 0x31C($s0)
    ctx->pc = 0x2ffed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 796), GPR_U32(ctx, 0));
    // 0x2ffed8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ffed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2ffedc: 0xae000320  sw          $zero, 0x320($s0)
    ctx->pc = 0x2ffedcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 800), GPR_U32(ctx, 0));
    // 0x2ffee0: 0xa20303a8  sb          $v1, 0x3A8($s0)
    ctx->pc = 0x2ffee0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 936), (uint8_t)GPR_U32(ctx, 3));
    // 0x2ffee4: 0xae0203ac  sw          $v0, 0x3AC($s0)
    ctx->pc = 0x2ffee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 940), GPR_U32(ctx, 2));
    // 0x2ffee8: 0xae0003b0  sw          $zero, 0x3B0($s0)
    ctx->pc = 0x2ffee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 944), GPR_U32(ctx, 0));
    // 0x2ffeec: 0xae0003b4  sw          $zero, 0x3B4($s0)
    ctx->pc = 0x2ffeecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 948), GPR_U32(ctx, 0));
label_2ffef0:
    // 0x2ffef0: 0xa200004b  sb          $zero, 0x4B($s0)
    ctx->pc = 0x2ffef0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 75), (uint8_t)GPR_U32(ctx, 0));
    // 0x2ffef4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ffef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ffef8: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x2ffef8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ffefc: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x2ffefcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x2fff00: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2fff00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2fff04: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2fff04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2fff08: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2FFF08u;
    SET_GPR_U32(ctx, 31, 0x2FFF10u);
    ctx->pc = 0x2FFF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFF08u;
    // 0x2fff0c: 0x34456235  ori         $a1, $v0, 0x6235 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2FFF08u, 0x2FFF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFF10u;
label_2fff10:
    // 0x2fff10: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x2fff10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x2fff14: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2fff14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2fff18: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2fff18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fff1c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2FFF1Cu;
    SET_GPR_U32(ctx, 31, 0x2FFF24u);
    ctx->pc = 0x2FFF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFF1Cu;
    // 0x2fff20: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2FFF1Cu, 0x2FFF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFF24u;
label_2fff24:
    // 0x2fff24: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x2fff24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fff28: 0x26040074  addiu       $a0, $s0, 0x74
    ctx->pc = 0x2fff28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x2fff2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2fff2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fff30: 0x24060280  addiu       $a2, $zero, 0x280
    ctx->pc = 0x2fff30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x2fff34: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2FFF34u;
    SET_GPR_U32(ctx, 31, 0x2FFF3Cu);
    ctx->pc = 0x2FFF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFF34u;
    // 0x2fff38: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2FFF34u, 0x2FFF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFF3Cu;
label_2fff3c:
    // 0x2fff3c: 0x3c02abab  lui         $v0, 0xABAB
    ctx->pc = 0x2fff3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43947 << 16));
    // 0x2fff40: 0x260402f4  addiu       $a0, $s0, 0x2F4
    ctx->pc = 0x2fff40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 756));
    // 0x2fff44: 0x3445abab  ori         $a1, $v0, 0xABAB
    ctx->pc = 0x2fff44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43947);
    // 0x2fff48: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2FFF48u;
    SET_GPR_U32(ctx, 31, 0x2FFF50u);
    ctx->pc = 0x2FFF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFF48u;
    // 0x2fff4c: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2FFF48u, 0x2FFF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFF50u;
label_2fff50:
    // 0x2fff50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2fff50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2fff54:
    // 0x2fff54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fff54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fff58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fff58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fff5c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FFF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FFF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFF5Cu;
        // 0x2fff60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FFF64u;
    // 0x2fff64: 0x0  nop
    ctx->pc = 0x2fff64u;
    // NOP
    // 0x2fff68: 0x0  nop
    ctx->pc = 0x2fff68u;
    // NOP
    // 0x2fff6c: 0x0  nop
    ctx->pc = 0x2fff6cu;
    // NOP
    ctx->pc = 0x2fff70u;
}
