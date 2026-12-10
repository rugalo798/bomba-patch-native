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

// Function: sub_0019CD90
// Address: 0x19cd90 - 0x19ce40
void sub_0019CD90_0x19cd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CD90_0x19cd90");
#endif

    switch (ctx->pc) {
        case 0x19cdb4u: goto label_19cdb4;
        case 0x19cdc8u: goto label_19cdc8;
        case 0x19cdecu: goto label_19cdec;
        case 0x19ce00u: goto label_19ce00;
        case 0x19ce08u: goto label_19ce08;
        default: break;
    }

    ctx->pc = 0x19cd90u;

    // 0x19cd90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19cd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19cd94: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cd94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cd98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19cd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19cd9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19cd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19cda0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19cda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19cda4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19cda4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cda8: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x19cda8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x19cdac: 0xa460fdf4  sh          $zero, -0x20C($v1)
    ctx->pc = 0x19cdacu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDF4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDF4u, _value); } while (0);
    // 0x19cdb0: 0x2610fde0  addiu       $s0, $s0, -0x220
    ctx->pc = 0x19cdb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966752));
label_19cdb4:
    // 0x19cdb4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x19cdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x19cdb8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19CDB8u;
    {
        const bool branch_taken_0x19cdb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cdb8) {
            ctx->pc = 0x19CDD0u;
            goto label_19cdd0;
        }
    }
    ctx->pc = 0x19CDC0u;
    // 0x19cdc0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19CDC0u;
    SET_GPR_U32(ctx, 31, 0x19CDC8u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19CDC0u, 0x19CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CDC8u;
label_19cdc8:
    // 0x19cdc8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x19cdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x19cdcc: 0x0  nop
    ctx->pc = 0x19cdccu;
    // NOP
label_19cdd0:
    // 0x19cdd0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19cdd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19cdd4: 0x2a23000b  slti        $v1, $s1, 0xB
    ctx->pc = 0x19cdd4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x19cdd8: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x19CDD8u;
    {
        const bool branch_taken_0x19cdd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CDD8u;
        // 0x19cddc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cdd8) {
            ctx->pc = 0x19CDB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19cdb4;
        }
    }
    ctx->pc = 0x19CDE0u;
    // 0x19cde0: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x19cde0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x19cde4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19cde4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cde8: 0x2610fdd8  addiu       $s0, $s0, -0x228
    ctx->pc = 0x19cde8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966744));
label_19cdec:
    // 0x19cdec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x19cdecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19cdf0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19CDF0u;
    {
        const bool branch_taken_0x19cdf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cdf0) {
            ctx->pc = 0x19CE10u;
            goto label_19ce10;
        }
    }
    ctx->pc = 0x19CDF8u;
    // 0x19cdf8: 0xc050284  jal         func_140A10
    ctx->pc = 0x19CDF8u;
    SET_GPR_U32(ctx, 31, 0x19CE00u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x19CDF8u, 0x19CE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CE00u;
label_19ce00:
    // 0x19ce00: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19CE00u;
    SET_GPR_U32(ctx, 31, 0x19CE08u);
    ctx->pc = 0x19CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CE00u;
    // 0x19ce04: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19CE00u, 0x19CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CE08u;
label_19ce08:
    // 0x19ce08: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x19ce08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x19ce0c: 0x0  nop
    ctx->pc = 0x19ce0cu;
    // NOP
label_19ce10:
    // 0x19ce10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19ce10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19ce14: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x19ce14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19ce18: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x19CE18u;
    {
        const bool branch_taken_0x19ce18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE18u;
        // 0x19ce1c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ce18) {
            ctx->pc = 0x19CDECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19cdec;
        }
    }
    ctx->pc = 0x19CE20u;
    // 0x19ce20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19ce20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19ce24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19ce24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ce28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19ce28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ce2c: 0x3e00008  jr          $ra
    ctx->pc = 0x19CE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE2Cu;
        // 0x19ce30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CE2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CE34u;
    // 0x19ce34: 0x0  nop
    ctx->pc = 0x19ce34u;
    // NOP
    // 0x19ce38: 0x0  nop
    ctx->pc = 0x19ce38u;
    // NOP
    // 0x19ce3c: 0x0  nop
    ctx->pc = 0x19ce3cu;
    // NOP
    ctx->pc = 0x19ce40u;
}
