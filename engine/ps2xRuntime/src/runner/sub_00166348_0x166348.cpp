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

// Function: sub_00166348
// Address: 0x166348 - 0x1663b0
void sub_00166348_0x166348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166348_0x166348");
#endif

    switch (ctx->pc) {
        case 0x16636cu: goto label_16636c;
        case 0x166398u: goto label_166398;
        default: break;
    }

    ctx->pc = 0x166348u;

    // 0x166348: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x166348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16634c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16634cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x166350: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x166350u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x166354: 0x2610e200  addiu       $s0, $s0, -0x1E00
    ctx->pc = 0x166354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959616));
    // 0x166358: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x166358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16635c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16635cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166360: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x166360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x166364: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x166364u;
    SET_GPR_U32(ctx, 31, 0x16636Cu);
    ctx->pc = 0x166368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166364u;
    // 0x166368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x166364u, 0x16636Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16636Cu;
label_16636c:
    // 0x16636c: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x16636cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x166370: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x166370u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x166374: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x166374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166378: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x166378u;
    {
        const bool branch_taken_0x166378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166378u;
        // 0x16637c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166378) {
            ctx->pc = 0x166398u;
            goto label_166398;
        }
    }
    ctx->pc = 0x166380u;
    // 0x166380: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x166380u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x166384: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166384u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166388: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x166388u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16638c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16638cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166390: 0x3e00008  jr          $ra
    ctx->pc = 0x166390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166390u;
        // 0x166394: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166398u;
label_166398:
    // 0x166398: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166398u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16639c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16639cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1663a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1663a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1663a4: 0x806fb52  j           func_1BED48
    ctx->pc = 0x1663A4u;
    ctx->pc = 0x1663A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1663A4u;
    // 0x1663a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    sub_001BED48_0x1bed48(rdram, ctx, runtime); return;
    ctx->pc = 0x1663ACu;
    // 0x1663ac: 0x0  nop
    ctx->pc = 0x1663acu;
    // NOP
    ctx->pc = 0x1663b0u;
}
