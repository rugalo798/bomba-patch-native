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

// Function: sub_001E4D70
// Address: 0x1e4d70 - 0x1e4e70
void sub_001E4D70_0x1e4d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4D70_0x1e4d70");
#endif

    switch (ctx->pc) {
        case 0x1e4d84u: goto label_1e4d84;
        case 0x1e4d94u: goto label_1e4d94;
        case 0x1e4d9cu: goto label_1e4d9c;
        default: break;
    }

    ctx->pc = 0x1e4d70u;

    // 0x1e4d70: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4D70u;
    {
        const bool branch_taken_0x1e4d70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4d70) {
            ctx->pc = 0x1E4D94u;
            goto label_1e4d94;
        }
    }
    ctx->pc = 0x1E4D78u;
    // 0x1e4d78: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4D78u;
    {
        const bool branch_taken_0x1e4d78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4d78) {
            ctx->pc = 0x1E4D94u;
            goto label_1e4d94;
        }
    }
    ctx->pc = 0x1E4D80u;
    // 0x1e4d80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4d84:
    // 0x1e4d84: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4D84u;
    {
        const bool branch_taken_0x1e4d84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4d84) {
            ctx->pc = 0x1E4D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4D84u;
            // 0x1e4d88: 0x84a60002  lh          $a2, 0x2($a1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4D9Cu;
            goto label_1e4d9c;
        }
    }
    ctx->pc = 0x1E4D8Cu;
    // 0x1e4d8c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1E4D8Cu;
    {
        const bool branch_taken_0x1e4d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4d8c) {
            ctx->pc = 0x1E4E68u;
            goto label_1e4e68;
        }
    }
    ctx->pc = 0x1E4D94u;
label_1e4d94:
    // 0x1e4d94: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E4D94u;
    {
        const bool branch_taken_0x1e4d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4D94u;
        // 0x1e4d98: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4d94) {
            ctx->pc = 0x1E4D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4d84;
        }
    }
    ctx->pc = 0x1E4D9Cu;
label_1e4d9c:
    // 0x1e4d9c: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x1e4d9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e4da0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1e4da0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e4da4: 0x30c63fff  andi        $a2, $a2, 0x3FFF
    ctx->pc = 0x1e4da4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16383);
    // 0x1e4da8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e4da8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e4dac: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1e4dacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e4db0: 0x30633fff  andi        $v1, $v1, 0x3FFF
    ctx->pc = 0x1e4db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16383);
    // 0x1e4db4: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1e4db4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1e4db8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1e4db8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1e4dbc: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1e4dbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1e4dc0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e4dc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e4dc4: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1e4dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1e4dc8: 0xfc8300d8  sd          $v1, 0xD8($a0)
    ctx->pc = 0x1e4dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 216), GPR_U64(ctx, 3));
    // 0x1e4dcc: 0x84a30006  lh          $v1, 0x6($a1)
    ctx->pc = 0x1e4dccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1e4dd0: 0x84a60004  lh          $a2, 0x4($a1)
    ctx->pc = 0x1e4dd0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1e4dd4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e4dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e4dd8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1e4dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e4ddc: 0x30633fff  andi        $v1, $v1, 0x3FFF
    ctx->pc = 0x1e4ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16383);
    // 0x1e4de0: 0x30c63fff  andi        $a2, $a2, 0x3FFF
    ctx->pc = 0x1e4de0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16383);
    // 0x1e4de4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1e4de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1e4de8: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1e4de8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e4dec: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e4decu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e4df0: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1e4df0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1e4df4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1e4df4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1e4df8: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x1e4df8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x1e4dfc: 0xfc8300e0  sd          $v1, 0xE0($a0)
    ctx->pc = 0x1e4dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 224), GPR_U64(ctx, 3));
    // 0x1e4e00: 0x84a3000a  lh          $v1, 0xA($a1)
    ctx->pc = 0x1e4e00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x1e4e04: 0x84a60008  lh          $a2, 0x8($a1)
    ctx->pc = 0x1e4e04u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1e4e08: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e4e08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e4e0c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1e4e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e4e10: 0x30633fff  andi        $v1, $v1, 0x3FFF
    ctx->pc = 0x1e4e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16383);
    // 0x1e4e14: 0x30c63fff  andi        $a2, $a2, 0x3FFF
    ctx->pc = 0x1e4e14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16383);
    // 0x1e4e18: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1e4e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1e4e1c: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1e4e1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e4e20: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e4e20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e4e24: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1e4e24u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1e4e28: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1e4e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1e4e2c: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x1e4e2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x1e4e30: 0xfc8300e8  sd          $v1, 0xE8($a0)
    ctx->pc = 0x1e4e30u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 232), GPR_U64(ctx, 3));
    // 0x1e4e34: 0x84a3000e  lh          $v1, 0xE($a1)
    ctx->pc = 0x1e4e34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x1e4e38: 0x84a6000c  lh          $a2, 0xC($a1)
    ctx->pc = 0x1e4e38u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1e4e3c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e4e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e4e40: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x1e4e40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e4e44: 0x30633fff  andi        $v1, $v1, 0x3FFF
    ctx->pc = 0x1e4e44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16383);
    // 0x1e4e48: 0x30a53fff  andi        $a1, $a1, 0x3FFF
    ctx->pc = 0x1e4e48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16383);
    // 0x1e4e4c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1e4e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1e4e50: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1e4e50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1e4e54: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e4e54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e4e58: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1e4e58u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1e4e5c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1e4e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1e4e60: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x1e4e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x1e4e64: 0xfc8300f0  sd          $v1, 0xF0($a0)
    ctx->pc = 0x1e4e64u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 240), GPR_U64(ctx, 3));
label_1e4e68:
    // 0x1e4e68: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4E70u;
}
