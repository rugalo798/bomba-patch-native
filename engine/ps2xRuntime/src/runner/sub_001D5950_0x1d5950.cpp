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

// Function: sub_001D5950
// Address: 0x1d5950 - 0x1d59e0
void sub_001D5950_0x1d5950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5950_0x1d5950");
#endif

    switch (ctx->pc) {
        case 0x1d59a0u: goto label_1d59a0;
        case 0x1d59a8u: goto label_1d59a8;
        case 0x1d59d8u: goto label_1d59d8;
        default: break;
    }

    ctx->pc = 0x1d5950u;

    // 0x1d5950: 0x10800021  beqz        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D5950u;
    {
        const bool branch_taken_0x1d5950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5950) {
            ctx->pc = 0x1D59D8u;
            goto label_1d59d8;
        }
    }
    ctx->pc = 0x1D5958u;
    // 0x1d5958: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D5958u;
    {
        const bool branch_taken_0x1d5958 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5958) {
            ctx->pc = 0x1D59D8u;
            goto label_1d59d8;
        }
    }
    ctx->pc = 0x1D5960u;
    // 0x1d5960: 0x90860048  lbu         $a2, 0x48($a0)
    ctx->pc = 0x1d5960u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1d5964: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x1d5964u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d5968: 0x14c3000f  bne         $a2, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1D5968u;
    {
        const bool branch_taken_0x1d5968 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d5968) {
            ctx->pc = 0x1D59A8u;
            goto label_1d59a8;
        }
    }
    ctx->pc = 0x1D5970u;
    // 0x1d5970: 0x90860049  lbu         $a2, 0x49($a0)
    ctx->pc = 0x1d5970u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 73)));
    // 0x1d5974: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x1d5974u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1d5978: 0x14c3000b  bne         $a2, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1D5978u;
    {
        const bool branch_taken_0x1d5978 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d5978) {
            ctx->pc = 0x1D59A8u;
            goto label_1d59a8;
        }
    }
    ctx->pc = 0x1D5980u;
    // 0x1d5980: 0x9086004a  lbu         $a2, 0x4A($a0)
    ctx->pc = 0x1d5980u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 74)));
    // 0x1d5984: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x1d5984u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1d5988: 0x14c30007  bne         $a2, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D5988u;
    {
        const bool branch_taken_0x1d5988 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d5988) {
            ctx->pc = 0x1D59A8u;
            goto label_1d59a8;
        }
    }
    ctx->pc = 0x1D5990u;
    // 0x1d5990: 0x9086004b  lbu         $a2, 0x4B($a0)
    ctx->pc = 0x1d5990u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 75)));
    // 0x1d5994: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1d5994u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1d5998: 0x14c30003  bne         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5998u;
    {
        const bool branch_taken_0x1d5998 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d5998) {
            ctx->pc = 0x1D59A8u;
            goto label_1d59a8;
        }
    }
    ctx->pc = 0x1D59A0u;
label_1d59a0:
    // 0x1d59a0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1D59A0u;
    {
        const bool branch_taken_0x1d59a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d59a0) {
            ctx->pc = 0x1D59D8u;
            goto label_1d59d8;
        }
    }
    ctx->pc = 0x1D59A8u;
label_1d59a8:
    // 0x1d59a8: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x1d59a8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d59ac: 0x90a70001  lbu         $a3, 0x1($a1)
    ctx->pc = 0x1d59acu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1d59b0: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x1d59b0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1d59b4: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1d59b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1d59b8: 0xa0880048  sb          $t0, 0x48($a0)
    ctx->pc = 0x1d59b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 72), (uint8_t)GPR_U32(ctx, 8));
    // 0x1d59bc: 0xa0870049  sb          $a3, 0x49($a0)
    ctx->pc = 0x1d59bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 73), (uint8_t)GPR_U32(ctx, 7));
    // 0x1d59c0: 0xa086004a  sb          $a2, 0x4A($a0)
    ctx->pc = 0x1d59c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 74), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d59c4: 0xa083004b  sb          $v1, 0x4B($a0)
    ctx->pc = 0x1d59c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 75), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d59c8: 0x90830074  lbu         $v1, 0x74($a0)
    ctx->pc = 0x1d59c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x1d59cc: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x1d59ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x1d59d0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1D59D0u;
    {
        const bool branch_taken_0x1d59d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D59D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D59D0u;
        // 0x1d59d4: 0xa0830074  sb          $v1, 0x74($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 116), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d59d0) {
            ctx->pc = 0x1D59A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d59a0;
        }
    }
    ctx->pc = 0x1D59D8u;
label_1d59d8:
    // 0x1d59d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D59D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D59D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D59E0u;
}
