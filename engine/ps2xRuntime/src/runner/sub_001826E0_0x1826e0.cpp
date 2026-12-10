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

// Function: sub_001826E0
// Address: 0x1826e0 - 0x182770
void sub_001826E0_0x1826e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001826E0_0x1826e0");
#endif

    switch (ctx->pc) {
        case 0x182718u: goto label_182718;
        case 0x182720u: goto label_182720;
        case 0x182734u: goto label_182734;
        case 0x182740u: goto label_182740;
        default: break;
    }

    ctx->pc = 0x1826e0u;

    // 0x1826e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1826e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1826e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1826e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1826e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1826e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1826ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1826ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1826f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1826f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1826f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1826f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1826f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1826f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1826fc: 0xa040fa73  sb          $zero, -0x58D($v0)
    ctx->pc = 0x1826fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA73u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFA73u, _value); } while (0);
    // 0x182700: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x182700u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x182704: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x182704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x182708: 0x2610fa70  addiu       $s0, $s0, -0x590
    ctx->pc = 0x182708u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965872));
    // 0x18270c: 0xa040fa72  sb          $zero, -0x58E($v0)
    ctx->pc = 0x18270cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA72u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFA72u, _value); } while (0);
    // 0x182710: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x182710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x182714: 0xa440fa70  sh          $zero, -0x590($v0)
    ctx->pc = 0x182714u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA70u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFA70u, _value); } while (0);
label_182718:
    // 0x182718: 0xc050250  jal         func_140940
    ctx->pc = 0x182718u;
    SET_GPR_U32(ctx, 31, 0x182720u);
    ctx->pc = 0x18271Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182718u;
    // 0x18271c: 0x26242748  addiu       $a0, $s1, 0x2748 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 10056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x182718u, 0x182720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182720u;
label_182720:
    // 0x182720: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x182720u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182724: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x182724u;
    {
        const bool branch_taken_0x182724 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x182728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182724u;
        // 0x182728: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182724) {
            ctx->pc = 0x182740u;
            goto label_182740;
        }
    }
    ctx->pc = 0x18272Cu;
    // 0x18272c: 0xc050284  jal         func_140A10
    ctx->pc = 0x18272Cu;
    SET_GPR_U32(ctx, 31, 0x182734u);
    ctx->pc = 0x182730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18272Cu;
    // 0x182730: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x18272Cu, 0x182734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182734u;
label_182734:
    // 0x182734: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x182734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182738: 0xc050924  jal         func_142490
    ctx->pc = 0x182738u;
    SET_GPR_U32(ctx, 31, 0x182740u);
    ctx->pc = 0x18273Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182738u;
    // 0x18273c: 0x2405274b  addiu       $a1, $zero, 0x274B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10059));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142490u, 0x182738u, 0x182740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182740u;
label_182740:
    // 0x182740: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x182740u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x182744: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x182744u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x182748: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x182748u;
    {
        const bool branch_taken_0x182748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182748u;
        // 0x18274c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182748) {
            ctx->pc = 0x182718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182718;
        }
    }
    ctx->pc = 0x182750u;
    // 0x182750: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x182750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x182754: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x182754u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182758: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x182758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18275c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18275cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182760: 0x3e00008  jr          $ra
    ctx->pc = 0x182760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182760u;
        // 0x182764: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182768u;
    // 0x182768: 0x0  nop
    ctx->pc = 0x182768u;
    // NOP
    // 0x18276c: 0x0  nop
    ctx->pc = 0x18276cu;
    // NOP
    ctx->pc = 0x182770u;
}
