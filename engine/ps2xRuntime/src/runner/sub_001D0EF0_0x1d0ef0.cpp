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

// Function: sub_001D0EF0
// Address: 0x1d0ef0 - 0x1d0fa0
void sub_001D0EF0_0x1d0ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0EF0_0x1d0ef0");
#endif

    switch (ctx->pc) {
        case 0x1d0f40u: goto label_1d0f40;
        case 0x1d0f5cu: goto label_1d0f5c;
        case 0x1d0f78u: goto label_1d0f78;
        case 0x1d0f8cu: goto label_1d0f8c;
        default: break;
    }

    ctx->pc = 0x1d0ef0u;

    // 0x1d0ef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d0ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d0ef4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d0ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d0ef8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d0ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d0efc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d0efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d0f00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d0f00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0f04: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D0F04u;
    {
        const bool branch_taken_0x1d0f04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0F04u;
        // 0x1d0f08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0f04) {
            ctx->pc = 0x1D0F8Cu;
            goto label_1d0f8c;
        }
    }
    ctx->pc = 0x1D0F0Cu;
    // 0x1d0f0c: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D0F0Cu;
    {
        const bool branch_taken_0x1d0f0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f0c) {
            ctx->pc = 0x1D0F8Cu;
            goto label_1d0f8c;
        }
    }
    ctx->pc = 0x1D0F14u;
    // 0x1d0f14: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0f18: 0x8c42a610  lw          $v0, -0x59F0($v0)
    ctx->pc = 0x1d0f18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A610u));
    // 0x1d0f1c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D0F1Cu;
    {
        const bool branch_taken_0x1d0f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f1c) {
            ctx->pc = 0x1D0F5Cu;
            goto label_1d0f5c;
        }
    }
    ctx->pc = 0x1D0F24u;
    // 0x1d0f24: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0f28: 0x8c42a624  lw          $v0, -0x59DC($v0)
    ctx->pc = 0x1d0f28u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A624u));
    // 0x1d0f2c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D0F2Cu;
    {
        const bool branch_taken_0x1d0f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f2c) {
            ctx->pc = 0x1D0F5Cu;
            goto label_1d0f5c;
        }
    }
    ctx->pc = 0x1D0F34u;
    // 0x1d0f34: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0f38: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D0F38u;
    SET_GPR_U32(ctx, 31, 0x1D0F40u);
    ctx->pc = 0x1D0F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0F38u;
    // 0x1d0f3c: 0x8c44a62c  lw          $a0, -0x59D4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944300)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D0F38u, 0x1D0F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F40u;
label_1d0f40:
    // 0x1d0f40: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0f44: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0f48: 0xac40a62c  sw          $zero, -0x59D4($v0)
    ctx->pc = 0x1d0f48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A62Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A62Cu, _value); } while (0);
    // 0x1d0f4c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0f50: 0xac60a610  sw          $zero, -0x59F0($v1)
    ctx->pc = 0x1d0f50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A610u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A610u, _value); } while (0);
    // 0x1d0f54: 0xc074048  jal         func_1D0120
    ctx->pc = 0x1D0F54u;
    SET_GPR_U32(ctx, 31, 0x1D0F5Cu);
    ctx->pc = 0x1D0F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0F54u;
    // 0x1d0f58: 0xac40a624  sw          $zero, -0x59DC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294944292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0120u, 0x1D0F54u, 0x1D0F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F5Cu;
label_1d0f5c:
    // 0x1d0f5c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0f60: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0f64: 0xac71a610  sw          $s1, -0x59F0($v1)
    ctx->pc = 0x1d0f64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x50A610u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A610u, _value); } while (0);
    // 0x1d0f68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d0f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0f6c: 0xac50a624  sw          $s0, -0x59DC($v0)
    ctx->pc = 0x1d0f6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x50A624u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A624u, _value); } while (0);
    // 0x1d0f70: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1D0F70u;
    SET_GPR_U32(ctx, 31, 0x1D0F78u);
    ctx->pc = 0x1D0F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0F70u;
    // 0x1d0f74: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1D0F70u, 0x1D0F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F78u;
label_1d0f78:
    // 0x1d0f78: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0f78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0f7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d0f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0f80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d0f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0f84: 0xc074070  jal         func_1D01C0
    ctx->pc = 0x1D0F84u;
    SET_GPR_U32(ctx, 31, 0x1D0F8Cu);
    ctx->pc = 0x1D0F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0F84u;
    // 0x1d0f88: 0xac62a62c  sw          $v0, -0x59D4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294944300), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D01C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D01C0u, 0x1D0F84u, 0x1D0F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F8Cu;
label_1d0f8c:
    // 0x1d0f8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d0f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d0f90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d0f90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0f94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d0f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0f98: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0F98u;
        // 0x1d0f9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0FA0u;
}
