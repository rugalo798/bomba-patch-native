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

// Function: sub_001DBE70
// Address: 0x1dbe70 - 0x1dbeb0
void sub_001DBE70_0x1dbe70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBE70_0x1dbe70");
#endif

    switch (ctx->pc) {
        case 0x1dbe98u: goto label_1dbe98;
        default: break;
    }

    ctx->pc = 0x1dbe70u;

    // 0x1dbe70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dbe70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dbe74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dbe74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dbe78: 0x9083003d  lbu         $v1, 0x3D($a0)
    ctx->pc = 0x1dbe78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 61)));
    // 0x1dbe7c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DBE7Cu;
    {
        const bool branch_taken_0x1dbe7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBE7Cu;
        // 0x1dbe80: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbe7c) {
            ctx->pc = 0x1DBE98u;
            goto label_1dbe98;
        }
    }
    ctx->pc = 0x1DBE84u;
    // 0x1dbe84: 0x8ce40034  lw          $a0, 0x34($a3)
    ctx->pc = 0x1dbe84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
    // 0x1dbe88: 0xc4ec0038  lwc1        $f12, 0x38($a3)
    ctx->pc = 0x1dbe88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1dbe8c: 0x90e5003e  lbu         $a1, 0x3E($a3)
    ctx->pc = 0x1dbe8cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 62)));
    // 0x1dbe90: 0xc078a64  jal         func_1E2990
    ctx->pc = 0x1DBE90u;
    SET_GPR_U32(ctx, 31, 0x1DBE98u);
    ctx->pc = 0x1DBE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBE90u;
    // 0x1dbe94: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2990u, 0x1DBE90u, 0x1DBE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBE98u;
label_1dbe98:
    // 0x1dbe98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dbe98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbe9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBE9Cu;
        // 0x1dbea0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBEA4u;
    // 0x1dbea4: 0x0  nop
    ctx->pc = 0x1dbea4u;
    // NOP
    // 0x1dbea8: 0x0  nop
    ctx->pc = 0x1dbea8u;
    // NOP
    // 0x1dbeac: 0x0  nop
    ctx->pc = 0x1dbeacu;
    // NOP
    ctx->pc = 0x1dbeb0u;
}
