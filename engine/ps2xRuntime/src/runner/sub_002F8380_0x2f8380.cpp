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

// Function: sub_002F8380
// Address: 0x2f8380 - 0x2f83f0
void sub_002F8380_0x2f8380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F8380_0x2f8380");
#endif

    switch (ctx->pc) {
        case 0x2f83d4u: goto label_2f83d4;
        default: break;
    }

    ctx->pc = 0x2f8380u;

    // 0x2f8380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f8380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f8384: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x2f8384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2f8388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f8388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f838c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F838Cu;
    {
        const bool branch_taken_0x2f838c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2F8390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F838Cu;
        // 0x2f8390: 0x31143  sra         $v0, $v1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f838c) {
            ctx->pc = 0x2F839Cu;
            goto label_2f839c;
        }
    }
    ctx->pc = 0x2F8394u;
    // 0x2f8394: 0x2462001f  addiu       $v0, $v1, 0x1F
    ctx->pc = 0x2f8394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x2f8398: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2f8398u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
label_2f839c:
    // 0x2f839c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2f839cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2f83a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f83a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f83a4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2f83a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2f83a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f83a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f83ac: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x2f83acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x2f83b0: 0xa0820008  sb          $v0, 0x8($a0)
    ctx->pc = 0x2f83b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f83b4: 0xa0820009  sb          $v0, 0x9($a0)
    ctx->pc = 0x2f83b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f83b8: 0xa082000a  sb          $v0, 0xA($a0)
    ctx->pc = 0x2f83b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f83bc: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x2f83bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x2f83c0: 0xa082000b  sb          $v0, 0xB($a0)
    ctx->pc = 0x2f83c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f83c4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2f83c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f83c8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x2f83c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2f83cc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2F83CCu;
    SET_GPR_U32(ctx, 31, 0x2F83D4u);
    ctx->pc = 0x2F83D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F83CCu;
    // 0x2f83d0: 0x23080  sll         $a2, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2F83CCu, 0x2F83D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F83D4u;
label_2f83d4:
    // 0x2f83d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f83d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f83d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f83d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f83dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F83DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F83E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F83DCu;
        // 0x2f83e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F83DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F83E4u;
    // 0x2f83e4: 0x0  nop
    ctx->pc = 0x2f83e4u;
    // NOP
    // 0x2f83e8: 0x0  nop
    ctx->pc = 0x2f83e8u;
    // NOP
    // 0x2f83ec: 0x0  nop
    ctx->pc = 0x2f83ecu;
    // NOP
    ctx->pc = 0x2f83f0u;
}
