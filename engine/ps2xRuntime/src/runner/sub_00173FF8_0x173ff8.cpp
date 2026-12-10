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

// Function: sub_00173FF8
// Address: 0x173ff8 - 0x174050
void sub_00173FF8_0x173ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173FF8_0x173ff8");
#endif

    switch (ctx->pc) {
        case 0x174038u: goto label_174038;
        default: break;
    }

    ctx->pc = 0x173ff8u;

    // 0x173ff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173ffc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x173ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x174000: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x174004: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x174004u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x174008: 0x24420580  addiu       $v0, $v0, 0x580
    ctx->pc = 0x174008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1408));
    // 0x17400c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17400cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x174010: 0x26100680  addiu       $s0, $s0, 0x680
    ctx->pc = 0x174010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1664));
    // 0x174014: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x174014u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F0580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0580u, _value); } while (0);
    // 0x174018: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x174018u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4F0584u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0584u, _value); } while (0);
    // 0x17401c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17401cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174020: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x174020u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4F0588u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0588u, _value); } while (0);
    // 0x174024: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x174024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x174028: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x174028u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17402c: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x17402cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x174030: 0xc05a70a  jal         func_169C28
    ctx->pc = 0x174030u;
    SET_GPR_U32(ctx, 31, 0x174038u);
    ctx->pc = 0x174034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174030u;
    // 0x174034: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x174030u, 0x174038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174038u;
label_174038:
    // 0x174038: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x174038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17403c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17403cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x174040: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174040u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174044: 0x3e00008  jr          $ra
    ctx->pc = 0x174044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174044u;
        // 0x174048: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17404Cu;
    // 0x17404c: 0x0  nop
    ctx->pc = 0x17404cu;
    // NOP
    ctx->pc = 0x174050u;
}
