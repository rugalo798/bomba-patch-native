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

// Function: sub_002F2EC0
// Address: 0x2f2ec0 - 0x2f2f20
void sub_002F2EC0_0x2f2ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2EC0_0x2f2ec0");
#endif

    ctx->pc = 0x2f2ec0u;

    // 0x2f2ec0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f2ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f2ec4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2ec8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F2EC8u;
    {
        const bool branch_taken_0x2f2ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f2ec8) {
            ctx->pc = 0x2F2ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2EC8u;
            // 0x2f2ecc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2EDCu;
            goto label_2f2edc;
        }
    }
    ctx->pc = 0x2F2ED0u;
    // 0x2f2ed0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f2ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f2ed4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f2ed4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f2ed8: 0x2010  mfhi        $a0
    ctx->pc = 0x2f2ed8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f2edc:
    // 0x2f2edc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f2edcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f2ee0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f2ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f2ee4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2f2ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f2ee8: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2f2ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2f2eec: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2f2eecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f2ef0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f2ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f2ef4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2ef8: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x2f2ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2f2efc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x2f2efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2f2f00: 0x9063000d  lbu         $v1, 0xD($v1)
    ctx->pc = 0x2f2f00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x2f2f04: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2f2f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2f2f08: 0x31e7e  dsrl32      $v1, $v1, 25
    ctx->pc = 0x2f2f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 25));
    // 0x2f2f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F0Cu;
        // 0x2f2f10: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2F14u;
    // 0x2f2f14: 0x0  nop
    ctx->pc = 0x2f2f14u;
    // NOP
    // 0x2f2f18: 0x0  nop
    ctx->pc = 0x2f2f18u;
    // NOP
    // 0x2f2f1c: 0x0  nop
    ctx->pc = 0x2f2f1cu;
    // NOP
    ctx->pc = 0x2f2f20u;
}
