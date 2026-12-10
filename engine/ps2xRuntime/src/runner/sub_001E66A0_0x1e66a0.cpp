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

// Function: sub_001E66A0
// Address: 0x1e66a0 - 0x1e6740
void sub_001E66A0_0x1e66a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E66A0_0x1e66a0");
#endif

    switch (ctx->pc) {
        case 0x1e66ccu: goto label_1e66cc;
        case 0x1e6708u: goto label_1e6708;
        case 0x1e672cu: goto label_1e672c;
        case 0x1e6734u: goto label_1e6734;
        default: break;
    }

    ctx->pc = 0x1e66a0u;

    // 0x1e66a0: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E66A0u;
    {
        const bool branch_taken_0x1e66a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e66a0) {
            ctx->pc = 0x1E672Cu;
            goto label_1e672c;
        }
    }
    ctx->pc = 0x1E66A8u;
    // 0x1e66a8: 0x51403  sra         $v0, $a1, 16
    ctx->pc = 0x1e66a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 16));
    // 0x1e66ac: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x1e66acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1e66b0: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x1e66b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e66b4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e66b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e66b8: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1e66b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1e66bc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1E66BCu;
    {
        const bool branch_taken_0x1e66bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E66C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66BCu;
        // 0x1e66c0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e66bc) {
            ctx->pc = 0x1E66F0u;
            goto label_1e66f0;
        }
    }
    ctx->pc = 0x1E66C4u;
    // 0x1e66c4: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x1e66c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e66c8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1e66c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1e66cc:
    // 0x1e66cc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1e66ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e66d0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x1e66d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e66d4: 0x94e20004  lhu         $v0, 0x4($a3)
    ctx->pc = 0x1e66d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1e66d8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E66D8u;
    {
        const bool branch_taken_0x1e66d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e66d8) {
            ctx->pc = 0x1E66F0u;
            goto label_1e66f0;
        }
    }
    ctx->pc = 0x1E66E0u;
    // 0x1e66e0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e66e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e66e4: 0x105102a  slt         $v0, $t0, $a1
    ctx->pc = 0x1e66e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1e66e8: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1E66E8u;
    {
        const bool branch_taken_0x1e66e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E66ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66E8u;
        // 0x1e66ec: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e66e8) {
            ctx->pc = 0x1E66CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e66cc;
        }
    }
    ctx->pc = 0x1E66F0u;
label_1e66f0:
    // 0x1e66f0: 0x11050010  beq         $t0, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E66F0u;
    {
        const bool branch_taken_0x1e66f0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
        if (branch_taken_0x1e66f0) {
            ctx->pc = 0x1E6734u;
            goto label_1e6734;
        }
    }
    ctx->pc = 0x1E66F8u;
    // 0x1e66f8: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x1e66f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e66fc: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E66FCu;
    {
        const bool branch_taken_0x1e66fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66FCu;
        // 0x1e6700: 0x24e20008  addiu       $v0, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e66fc) {
            ctx->pc = 0x1E6720u;
            goto label_1e6720;
        }
    }
    ctx->pc = 0x1E6704u;
    // 0x1e6704: 0x30c4ffff  andi        $a0, $a2, 0xFFFF
    ctx->pc = 0x1e6704u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_1e6708:
    // 0x1e6708: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1e6708u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e670c: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E670Cu;
    {
        const bool branch_taken_0x1e670c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1e670c) {
            ctx->pc = 0x1E6720u;
            goto label_1e6720;
        }
    }
    ctx->pc = 0x1E6714u;
    // 0x1e6714: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e6714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e6718: 0x14a0fffb  bnez        $a1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E6718u;
    {
        const bool branch_taken_0x1e6718 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6718u;
        // 0x1e671c: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6718) {
            ctx->pc = 0x1E6708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6708;
        }
    }
    ctx->pc = 0x1E6720u;
label_1e6720:
    // 0x1e6720: 0x5100a  movz        $v0, $zero, $a1
    ctx->pc = 0x1e6720u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x1e6724: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E6724u;
    {
        const bool branch_taken_0x1e6724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6724) {
            ctx->pc = 0x1E6738u;
            goto label_1e6738;
        }
    }
    ctx->pc = 0x1E672Cu;
label_1e672c:
    // 0x1e672c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E672Cu;
    {
        const bool branch_taken_0x1e672c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E672Cu;
        // 0x1e6730: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e672c) {
            ctx->pc = 0x1E6738u;
            goto label_1e6738;
        }
    }
    ctx->pc = 0x1E6734u;
label_1e6734:
    // 0x1e6734: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e6734u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6738:
    // 0x1e6738: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6740u;
}
