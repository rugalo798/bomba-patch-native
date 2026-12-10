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

// Function: sub_0014D470
// Address: 0x14d470 - 0x14d540
void sub_0014D470_0x14d470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D470_0x14d470");
#endif

    switch (ctx->pc) {
        case 0x14d480u: goto label_14d480;
        case 0x14d4e8u: goto label_14d4e8;
        case 0x14d4f0u: goto label_14d4f0;
        case 0x14d520u: goto label_14d520;
        default: break;
    }

    ctx->pc = 0x14d470u;

    // 0x14d470: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x14d470u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x14d474: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14d474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d478: 0x24c691d8  addiu       $a2, $a2, -0x6E28
    ctx->pc = 0x14d478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939096));
    // 0x14d47c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14d47cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14d480:
    // 0x14d480: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D480u;
    {
        const bool branch_taken_0x14d480 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D480u;
        // 0x14d484: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d480) {
            ctx->pc = 0x14D490u;
            goto label_14d490;
        }
    }
    ctx->pc = 0x14D488u;
    // 0x14d488: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x14d488u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d48c: 0x0  nop
    ctx->pc = 0x14d48cu;
    // NOP
label_14d490:
    // 0x14d490: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x14d490u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x14d494: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x14d494u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x14d498: 0x28e30002  slti        $v1, $a3, 0x2
    ctx->pc = 0x14d498u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x14d49c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x14D49Cu;
    {
        const bool branch_taken_0x14d49c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D49Cu;
        // 0x14d4a0: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d49c) {
            ctx->pc = 0x14D480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d480;
        }
    }
    ctx->pc = 0x14D4A4u;
    // 0x14d4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x14D4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D4ACu;
    // 0x14d4ac: 0x0  nop
    ctx->pc = 0x14d4acu;
    // NOP
    // 0x14d4b0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d4b4: 0x8c43cf00  lw          $v1, -0x3100($v0)
    ctx->pc = 0x14d4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4ECF00u));
    // 0x14d4b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14d4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d4bc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x14D4BCu;
    {
        const bool branch_taken_0x14d4bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d4bc) {
            ctx->pc = 0x14D4F0u;
            goto label_14d4f0;
        }
    }
    ctx->pc = 0x14D4C4u;
    // 0x14d4c4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x14D4C4u;
    {
        const bool branch_taken_0x14d4c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d4c4) {
            ctx->pc = 0x14D4E8u;
            goto label_14d4e8;
        }
    }
    ctx->pc = 0x14D4CCu;
    // 0x14d4cc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d4d0: 0x8c42cf04  lw          $v0, -0x30FC($v0)
    ctx->pc = 0x14d4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4ECF04u));
    // 0x14d4d4: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x14d4d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x14d4d8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D4D8u;
    {
        const bool branch_taken_0x14d4d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d4d8) {
            ctx->pc = 0x14D4E8u;
            goto label_14d4e8;
        }
    }
    ctx->pc = 0x14D4E0u;
    // 0x14d4e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x14D4E0u;
    {
        const bool branch_taken_0x14d4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D4E0u;
        // 0x14d4e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d4e0) {
            ctx->pc = 0x14D50Cu;
            goto label_14d50c;
        }
    }
    ctx->pc = 0x14D4E8u;
label_14d4e8:
    // 0x14d4e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14D4E8u;
    {
        const bool branch_taken_0x14d4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D4E8u;
        // 0x14d4ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d4e8) {
            ctx->pc = 0x14D50Cu;
            goto label_14d50c;
        }
    }
    ctx->pc = 0x14D4F0u;
label_14d4f0:
    // 0x14d4f0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d4f4: 0x8c42cf04  lw          $v0, -0x30FC($v0)
    ctx->pc = 0x14d4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4ECF04u));
    // 0x14d4f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14d4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14d4fc: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x14d4fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x14d500: 0x1020fff9  beqz        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14D500u;
    {
        const bool branch_taken_0x14d500 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d500) {
            ctx->pc = 0x14D4E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d4e8;
        }
    }
    ctx->pc = 0x14D508u;
    // 0x14d508: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14d508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d50c:
    // 0x14d50c: 0x3e00008  jr          $ra
    ctx->pc = 0x14D50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D514u;
    // 0x14d514: 0x0  nop
    ctx->pc = 0x14d514u;
    // NOP
    // 0x14d518: 0x0  nop
    ctx->pc = 0x14d518u;
    // NOP
    // 0x14d51c: 0x0  nop
    ctx->pc = 0x14d51cu;
    // NOP
label_14d520:
    // 0x14d520: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d524: 0xac40cf04  sw          $zero, -0x30FC($v0)
    ctx->pc = 0x14d524u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECF04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECF04u, _value); } while (0);
    // 0x14d528: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x14d528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x14d52c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14d52cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d530: 0x0  nop
    ctx->pc = 0x14d530u;
    // NOP
    // 0x14d534: 0x804dad8  j           func_136B60
    ctx->pc = 0x14D534u;
    ctx->pc = 0x136B60u;
    sub_00136B60_0x136b60(rdram, ctx, runtime); return;
    ctx->pc = 0x14D53Cu;
    // 0x14d53c: 0x0  nop
    ctx->pc = 0x14d53cu;
    // NOP
    ctx->pc = 0x14d540u;
}
