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

// Function: sub_00156C98
// Address: 0x156c98 - 0x156d48
void sub_00156C98_0x156c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156C98_0x156c98");
#endif

    ctx->pc = 0x156c98u;

    // 0x156c98: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x156c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x156c9c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x156c9cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156ca0: 0x244cb238  addiu       $t4, $v0, -0x4DC8
    ctx->pc = 0x156ca0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947384));
    // 0x156ca4: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x156ca4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156ca8: 0x8d830000  lw          $v1, 0x0($t4)
    ctx->pc = 0x156ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35B238u));
    // 0x156cac: 0xa4840  sll         $t1, $t2, 1
    ctx->pc = 0x156cacu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x156cb0: 0x3c0b0036  lui         $t3, 0x36
    ctx->pc = 0x156cb0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)54 << 16));
    // 0x156cb4: 0x256bb218  addiu       $t3, $t3, -0x4DE8
    ctx->pc = 0x156cb4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294947352));
    // 0x156cb8: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x156cb8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x156cbc: 0x2465000f  addiu       $a1, $v1, 0xF
    ctx->pc = 0x156cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x156cc0: 0x28640000  slti        $a0, $v1, 0x0
    ctx->pc = 0x156cc0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x156cc4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x156cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156cc8: 0xa4100b  movn        $v0, $a1, $a0
    ctx->pc = 0x156cc8u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x156ccc: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x156cccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x156cd0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x156cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x156cd4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x156cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x156cd8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x156cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x156cdc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x156cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x156ce0: 0x24a5b118  addiu       $a1, $a1, -0x4EE8
    ctx->pc = 0x156ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947096));
    // 0x156ce4: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x156ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x156ce8: 0x15a00007  bnez        $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x156CE8u;
    {
        const bool branch_taken_0x156ce8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x156CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156CE8u;
        // 0x156cec: 0xad830000  sw          $v1, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156ce8) {
            ctx->pc = 0x156D08u;
            goto label_156d08;
        }
    }
    ctx->pc = 0x156CF0u;
    // 0x156cf0: 0x95620000  lhu         $v0, 0x0($t3)
    ctx->pc = 0x156cf0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x156cf4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x156cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x156cf8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x156cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x156cfc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x156CFCu;
    {
        const bool branch_taken_0x156cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156CFCu;
        // 0x156d00: 0xa5620000  sh          $v0, 0x0($t3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156cfc) {
            ctx->pc = 0x156D10u;
            goto label_156d10;
        }
    }
    ctx->pc = 0x156D04u;
    // 0x156d04: 0x0  nop
    ctx->pc = 0x156d04u;
    // NOP
label_156d08:
    // 0x156d08: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x156d08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x156d0c: 0xa4840  sll         $t1, $t2, 1
    ctx->pc = 0x156d0cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
label_156d10:
    // 0x156d10: 0x8d830000  lw          $v1, 0x0($t4)
    ctx->pc = 0x156d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x156d14: 0x2484b218  addiu       $a0, $a0, -0x4DE8
    ctx->pc = 0x156d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947352));
    // 0x156d18: 0xa0aa0000  sb          $t2, 0x0($a1)
    ctx->pc = 0x156d18u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x156d1c: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x156d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x156d20: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x156d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x156d24: 0xa0ad0001  sb          $t5, 0x1($a1)
    ctx->pc = 0x156d24u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 13));
    // 0x156d28: 0xaca8000c  sw          $t0, 0xC($a1)
    ctx->pc = 0x156d28u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 8));
    // 0x156d2c: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x156d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
    // 0x156d30: 0xaca70008  sw          $a3, 0x8($a1)
    ctx->pc = 0x156d30u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 7));
    // 0x156d34: 0xad830000  sw          $v1, 0x0($t4)
    ctx->pc = 0x156d34u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 3));
    // 0x156d38: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x156d38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x156d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x156D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156D3Cu;
        // 0x156d40: 0xa4a20002  sh          $v0, 0x2($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156D44u;
    // 0x156d44: 0x0  nop
    ctx->pc = 0x156d44u;
    // NOP
    ctx->pc = 0x156d48u;
}
