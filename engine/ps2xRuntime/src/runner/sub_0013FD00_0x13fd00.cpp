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

// Function: sub_0013FD00
// Address: 0x13fd00 - 0x13fda0
void sub_0013FD00_0x13fd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FD00_0x13fd00");
#endif

    switch (ctx->pc) {
        case 0x13fd20u: goto label_13fd20;
        case 0x13fd50u: goto label_13fd50;
        case 0x13fd8cu: goto label_13fd8c;
        default: break;
    }

    ctx->pc = 0x13fd00u;

    // 0x13fd00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13fd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13fd04: 0x3c029000  lui         $v0, 0x9000
    ctx->pc = 0x13fd04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36864 << 16));
    // 0x13fd08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13fd08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13fd0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13fd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13fd10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13fd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13fd14: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x13fd14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13fd18: 0xc04d35c  jal         func_134D70
    ctx->pc = 0x13FD18u;
    SET_GPR_U32(ctx, 31, 0x13FD20u);
    ctx->pc = 0x13FD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FD18u;
    // 0x13fd1c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134D70u, 0x13FD18u, 0x13FD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FD20u;
label_13fd20:
    // 0x13fd20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13fd20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fd24: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x13fd24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x13fd28: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x13fd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x13fd2c: 0x103103  sra         $a2, $s0, 4
    ctx->pc = 0x13fd2cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 16), 4));
    // 0x13fd30: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13FD30u;
    {
        const bool branch_taken_0x13fd30 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x13FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FD30u;
        // 0x13fd34: 0xac43d080  sw          $v1, -0x2F80($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294955136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fd30) {
            ctx->pc = 0x13FD40u;
            goto label_13fd40;
        }
    }
    ctx->pc = 0x13FD38u;
    // 0x13fd38: 0x2602000f  addiu       $v0, $s0, 0xF
    ctx->pc = 0x13fd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x13fd3c: 0x23103  sra         $a2, $v0, 4
    ctx->pc = 0x13fd3cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 4));
label_13fd40:
    // 0x13fd40: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13fd40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x13fd44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13fd44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fd48: 0xc04f530  jal         func_13D4C0
    ctx->pc = 0x13FD48u;
    SET_GPR_U32(ctx, 31, 0x13FD50u);
    ctx->pc = 0x13FD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FD48u;
    // 0x13fd4c: 0x3444d000  ori         $a0, $v0, 0xD000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D4C0u, 0x13FD48u, 0x13FD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FD50u;
label_13fd50:
    // 0x13fd50: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x13fd50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x13fd54: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x13fd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x13fd58: 0x624025  or          $t0, $v1, $v0
    ctx->pc = 0x13fd58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13fd5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13fd5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fd60: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13fd60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13fd64: 0x25030004  addiu       $v1, $t0, 0x4
    ctx->pc = 0x13fd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x13fd68: 0x78478e90  lq          $a3, -0x7170($v0)
    ctx->pc = 0x13fd68u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x358E90u));
    // 0x13fd6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13fd6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fd70: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13fd70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x13fd74: 0x7d070000  sq          $a3, 0x0($t0)
    ctx->pc = 0x13fd74u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 7));
    // 0x13fd78: 0x3444d000  ori         $a0, $v0, 0xD000
    ctx->pc = 0x13fd78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x13fd7c: 0x8f829b08  lw          $v0, -0x64F8($gp)
    ctx->pc = 0x13fd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941448)));
    // 0x13fd80: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x13fd80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x13fd84: 0xc040932  jal         func_1024C8
    ctx->pc = 0x13FD84u;
    SET_GPR_U32(ctx, 31, 0x13FD8Cu);
    ctx->pc = 0x13FD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FD84u;
    // 0x13fd88: 0xaf839b08  sw          $v1, -0x64F8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941448), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024C8u, 0x13FD84u, 0x13FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FD8Cu;
label_13fd8c:
    // 0x13fd8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13fd8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13fd90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13fd90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fd94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13fd94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13fd98: 0x3e00008  jr          $ra
    ctx->pc = 0x13FD98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FD98u;
        // 0x13fd9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FD98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FDA0u;
}
