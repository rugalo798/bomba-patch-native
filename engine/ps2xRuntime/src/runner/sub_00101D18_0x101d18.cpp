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

// Function: sub_00101D18
// Address: 0x101d18 - 0x101da0
void sub_00101D18_0x101d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101D18_0x101d18");
#endif

    switch (ctx->pc) {
        case 0x101d90u: goto label_101d90;
        default: break;
    }

    ctx->pc = 0x101d18u;

    // 0x101d18: 0xdc820030  ld          $v0, 0x30($a0)
    ctx->pc = 0x101d18u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x101d1c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x101d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x101d20: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x101d20u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x101d24: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x101d24u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x101d28: 0x21c3a  dsrl        $v1, $v0, 16
    ctx->pc = 0x101d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> 16);
    // 0x101d2c: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x101d2cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x101d30: 0x2143e  dsrl32      $v0, $v0, 16
    ctx->pc = 0x101d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 16));
    // 0x101d34: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x101d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x101d38: 0x304207ff  andi        $v0, $v0, 0x7FF
    ctx->pc = 0x101d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x101d3c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x101d3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x101d40: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x101d40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x101d44: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x101d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x101d48: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x101d48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x101d4c: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x101d4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x101d50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x101d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x101d54: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x101d54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x101d58: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x101d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x101d5c: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x101d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
    // 0x101d60: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x101d60u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x101d64: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x101d64u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x101d68: 0x3187a  dsrl        $v1, $v1, 1
    ctx->pc = 0x101d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 1);
    // 0x101d6c: 0xc2302f  dsubu       $a2, $a2, $v0
    ctx->pc = 0x101d6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) - GPR_U64(ctx, 2));
    // 0x101d70: 0xa3282f  dsubu       $a1, $a1, $v1
    ctx->pc = 0x101d70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) - GPR_U64(ctx, 3));
    // 0x101d74: 0x61138  dsll        $v0, $a2, 4
    ctx->pc = 0x101d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << 4);
    // 0x101d78: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x101d78u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x101d7c: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x101D7Cu;
    {
        const bool branch_taken_0x101d7c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x101D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101D7Cu;
        // 0x101d80: 0x52938  dsll        $a1, $a1, 4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x101d7c) {
            ctx->pc = 0x101D90u;
            goto label_101d90;
        }
    }
    ctx->pc = 0x101D84u;
    // 0x101d84: 0x64420008  daddiu      $v0, $v0, 0x8
    ctx->pc = 0x101d84u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)8);
    // 0x101d88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x101D88u;
    {
        const bool branch_taken_0x101d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x101D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101D88u;
        // 0x101d8c: 0x2103c  dsll32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101d88) {
            ctx->pc = 0x101D94u;
            goto label_101d94;
        }
    }
    ctx->pc = 0x101D90u;
label_101d90:
    // 0x101d90: 0x6113c  dsll32      $v0, $a2, 4
    ctx->pc = 0x101d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 4));
label_101d94:
    // 0x101d94: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x101d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x101d98: 0x3e00008  jr          $ra
    ctx->pc = 0x101D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101D98u;
        // 0x101d9c: 0xfc820020  sd          $v0, 0x20($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101DA0u;
}
