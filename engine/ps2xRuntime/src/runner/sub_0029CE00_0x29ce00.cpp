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

// Function: sub_0029CE00
// Address: 0x29ce00 - 0x29cec0
void sub_0029CE00_0x29ce00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029CE00_0x29ce00");
#endif

    switch (ctx->pc) {
        case 0x29ce28u: goto label_29ce28;
        case 0x29ce44u: goto label_29ce44;
        case 0x29ce64u: goto label_29ce64;
        case 0x29cea4u: goto label_29cea4;
        case 0x29ceb4u: goto label_29ceb4;
        default: break;
    }

    ctx->pc = 0x29ce00u;

    // 0x29ce00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29ce00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29ce04: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ce04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ce08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29ce08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29ce0c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x29ce0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ce10: 0xac45193c  sw          $a1, 0x193C($v0)
    ctx->pc = 0x29ce10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C193Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C193Cu, _value); } while (0);
    // 0x29ce14: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ce14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ce18: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ce18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ce1c: 0xa0661964  sb          $a2, 0x1964($v1)
    ctx->pc = 0x29ce1cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C1964u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1964u, _value); } while (0);
    // 0x29ce20: 0xc0a73b0  jal         func_29CEC0
    ctx->pc = 0x29CE20u;
    SET_GPR_U32(ctx, 31, 0x29CE28u);
    ctx->pc = 0x29CE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CE20u;
    // 0x29ce24: 0xa0401965  sb          $zero, 0x1965($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6501), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29CEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CEC0u, 0x29CE20u, 0x29CE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CE28u;
label_29ce28:
    // 0x29ce28: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29ce28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29ce2c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29ce2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29ce30: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ce30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ce34: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x29ce34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ce38: 0xac601934  sw          $zero, 0x1934($v1)
    ctx->pc = 0x29ce38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1934u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1934u, _value); } while (0);
    // 0x29ce3c: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x29CE3Cu;
    {
        const bool branch_taken_0x29ce3c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CE3Cu;
        // 0x29ce40: 0xe4801938  swc1        $f0, 0x1938($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 6456), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ce3c) {
            ctx->pc = 0x29CEA4u;
            goto label_29cea4;
        }
    }
    ctx->pc = 0x29CE44u;
label_29ce44:
    // 0x29ce44: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29ce44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29ce48: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29ce48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x29ce4c: 0xc4801938  lwc1        $f0, 0x1938($a0)
    ctx->pc = 0x29ce4cu;
    { uint32_t bits = FAST_READ32(0x5C1938u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29ce50: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ce50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ce54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x29ce54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ce58: 0x24a510c0  addiu       $a1, $a1, 0x10C0
    ctx->pc = 0x29ce58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4288));
    // 0x29ce5c: 0xe4601950  swc1        $f0, 0x1950($v1)
    ctx->pc = 0x29ce5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1950u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1950u, _value); } while (0); }
    // 0x29ce60: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x29ce60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_29ce64:
    // 0x29ce64: 0xa0a402b0  sb          $a0, 0x2B0($a1)
    ctx->pc = 0x29ce64u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 688), (uint8_t)GPR_U32(ctx, 4));
    // 0x29ce68: 0x24c60007  addiu       $a2, $a2, 0x7
    ctx->pc = 0x29ce68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x29ce6c: 0xa0a402b1  sb          $a0, 0x2B1($a1)
    ctx->pc = 0x29ce6cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 689), (uint8_t)GPR_U32(ctx, 4));
    // 0x29ce70: 0x28c30024  slti        $v1, $a2, 0x24
    ctx->pc = 0x29ce70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x29ce74: 0xa0a402b2  sb          $a0, 0x2B2($a1)
    ctx->pc = 0x29ce74u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 690), (uint8_t)GPR_U32(ctx, 4));
    // 0x29ce78: 0xa0a402b3  sb          $a0, 0x2B3($a1)
    ctx->pc = 0x29ce78u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 691), (uint8_t)GPR_U32(ctx, 4));
    // 0x29ce7c: 0xa0a402b4  sb          $a0, 0x2B4($a1)
    ctx->pc = 0x29ce7cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 692), (uint8_t)GPR_U32(ctx, 4));
    // 0x29ce80: 0xa0a402b5  sb          $a0, 0x2B5($a1)
    ctx->pc = 0x29ce80u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 693), (uint8_t)GPR_U32(ctx, 4));
    // 0x29ce84: 0xa0a402b6  sb          $a0, 0x2B6($a1)
    ctx->pc = 0x29ce84u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 694), (uint8_t)GPR_U32(ctx, 4));
    // 0x29ce88: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x29CE88u;
    {
        const bool branch_taken_0x29ce88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x29CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CE88u;
        // 0x29ce8c: 0x24a50007  addiu       $a1, $a1, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ce88) {
            ctx->pc = 0x29CE64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29ce64;
        }
    }
    ctx->pc = 0x29CE90u;
    // 0x29ce90: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ce90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ce94: 0x24631370  addiu       $v1, $v1, 0x1370
    ctx->pc = 0x29ce94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4976));
    // 0x29ce98: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x29ce98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x29ce9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x29CE9Cu;
    {
        const bool branch_taken_0x29ce9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CE9Cu;
        // 0x29cea0: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ce9c) {
            ctx->pc = 0x29CEB4u;
            goto label_29ceb4;
        }
    }
    ctx->pc = 0x29CEA4u;
label_29cea4:
    // 0x29cea4: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x29cea4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x29cea8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29cea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ceac: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x29CEACu;
    {
        const bool branch_taken_0x29ceac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CEACu;
        // 0x29ceb0: 0xac641938  sw          $a0, 0x1938($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 6456), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ceac) {
            ctx->pc = 0x29CE44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29ce44;
        }
    }
    ctx->pc = 0x29CEB4u;
label_29ceb4:
    // 0x29ceb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29ceb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29ceb8: 0x3e00008  jr          $ra
    ctx->pc = 0x29CEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29CEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CEB8u;
        // 0x29cebc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29CEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29CEC0u;
}
