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

// Function: sub_001C0CE8
// Address: 0x1c0ce8 - 0x1c0d50
void sub_001C0CE8_0x1c0ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0CE8_0x1c0ce8");
#endif

    switch (ctx->pc) {
        case 0x1c0d0cu: goto label_1c0d0c;
        default: break;
    }

    ctx->pc = 0x1c0ce8u;

    // 0x1c0ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c0ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c0cec: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1c0cecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0cf0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c0cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c0cf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c0cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0cf8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1c0cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1c0cfc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1c0cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d00: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1c0d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1c0d04: 0xc0702c6  jal         func_1C0B18
    ctx->pc = 0x1C0D04u;
    SET_GPR_U32(ctx, 31, 0x1C0D0Cu);
    ctx->pc = 0x1C0D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0D04u;
    // 0x1c0d08: 0x8605000e  lh          $a1, 0xE($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0B18u, 0x1C0D04u, 0x1C0D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0D0Cu;
label_1c0d0c:
    // 0x1c0d0c: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x1c0d0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c0d10: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1c0d10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1c0d14: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C0D14u;
    {
        const bool branch_taken_0x1c0d14 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1C0D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0D14u;
        // 0x1c0d18: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0d14) {
            ctx->pc = 0x1C0D30u;
            goto label_1c0d30;
        }
    }
    ctx->pc = 0x1C0D1Cu;
    // 0x1c0d1c: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x1c0d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1c0d20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c0d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c0d24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0D24u;
    {
        const bool branch_taken_0x1c0d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0D24u;
        // 0x1c0d28: 0xae030050  sw          $v1, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0d24) {
            ctx->pc = 0x1C0D3Cu;
            goto label_1c0d3c;
        }
    }
    ctx->pc = 0x1C0D2Cu;
    // 0x1c0d2c: 0x0  nop
    ctx->pc = 0x1c0d2cu;
    // NOP
label_1c0d30:
    // 0x1c0d30: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x1c0d30u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c0d34: 0x3063efff  andi        $v1, $v1, 0xEFFF
    ctx->pc = 0x1c0d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)61439);
    // 0x1c0d38: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x1c0d38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
label_1c0d3c:
    // 0x1c0d3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0d3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0d40: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1c0d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c0d44: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0D44u;
        // 0x1c0d48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0D4Cu;
    // 0x1c0d4c: 0x0  nop
    ctx->pc = 0x1c0d4cu;
    // NOP
    ctx->pc = 0x1c0d50u;
}
