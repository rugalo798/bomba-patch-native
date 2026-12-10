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

// Function: sub_0014CED0
// Address: 0x14ced0 - 0x14cf30
void sub_0014CED0_0x14ced0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CED0_0x14ced0");
#endif

    ctx->pc = 0x14ced0u;

    // 0x14ced0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14ced0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14ced4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14ced4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14ced8: 0x24429030  addiu       $v0, $v0, -0x6FD0
    ctx->pc = 0x14ced8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938672));
    // 0x14cedc: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x14cedcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14cee0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14cee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14cee4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x14cee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14cee8: 0xa61018  mult        $v0, $a1, $a2
    ctx->pc = 0x14cee8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x14ceec: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x14ceecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14cef0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CEF0u;
    {
        const bool branch_taken_0x14cef0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CEF0u;
        // 0x14cef4: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cef0) {
            ctx->pc = 0x14CF00u;
            goto label_14cf00;
        }
    }
    ctx->pc = 0x14CEF8u;
    // 0x14cef8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x14cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14cefc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14cefcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_14cf00:
    // 0x14cf00: 0x1022821  addu        $a1, $t0, $v0
    ctx->pc = 0x14cf00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x14cf04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14cf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14cf08: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14CF08u;
    {
        const bool branch_taken_0x14cf08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x14cf08) {
            ctx->pc = 0x14CF0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14CF08u;
            // 0x14cf0c: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14CF1Cu;
            goto label_14cf1c;
        }
    }
    ctx->pc = 0x14CF10u;
    // 0x14cf10: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14cf10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14cf14: 0x50820001  beql        $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x14CF14u;
    {
        const bool branch_taken_0x14cf14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x14cf14) {
            ctx->pc = 0x14CF18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14CF14u;
            // 0x14cf18: 0x24a50400  addiu       $a1, $a1, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14CF1Cu;
            goto label_14cf1c;
        }
    }
    ctx->pc = 0x14CF1Cu;
label_14cf1c:
    // 0x14cf1c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x14cf1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cf20: 0x8053d04  j           func_14F410
    ctx->pc = 0x14CF20u;
    ctx->pc = 0x14CF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CF20u;
    // 0x14cf24: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    sub_0014F410_0x14f410(rdram, ctx, runtime); return;
    ctx->pc = 0x14CF28u;
    // 0x14cf28: 0x0  nop
    ctx->pc = 0x14cf28u;
    // NOP
    // 0x14cf2c: 0x0  nop
    ctx->pc = 0x14cf2cu;
    // NOP
    ctx->pc = 0x14cf30u;
}
