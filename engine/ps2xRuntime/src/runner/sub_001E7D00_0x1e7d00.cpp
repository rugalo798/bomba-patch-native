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

// Function: sub_001E7D00
// Address: 0x1e7d00 - 0x1e7d90
void sub_001E7D00_0x1e7d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7D00_0x1e7d00");
#endif

    switch (ctx->pc) {
        case 0x1e7d3cu: goto label_1e7d3c;
        case 0x1e7d74u: goto label_1e7d74;
        case 0x1e7d7cu: goto label_1e7d7c;
        default: break;
    }

    ctx->pc = 0x1e7d00u;

    // 0x1e7d00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e7d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e7d04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e7d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e7d08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7d0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e7d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d10: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E7D10u;
    {
        const bool branch_taken_0x1e7d10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7d10) {
            ctx->pc = 0x1E7D48u;
            goto label_1e7d48;
        }
    }
    ctx->pc = 0x1E7D18u;
    // 0x1e7d18: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x1e7d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7d1c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1e7d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e7d20: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x1e7d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7d24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e7d24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d28: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x1e7d28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1e7d2c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1e7d2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1e7d30: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x1e7d30u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1e7d34: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x1E7D34u;
    SET_GPR_U32(ctx, 31, 0x1E7D3Cu);
    ctx->pc = 0x1E7D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7D34u;
    // 0x1e7d38: 0xe7ad002c  swc1        $f13, 0x2C($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x1E7D34u, 0x1E7D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7D3Cu;
label_1e7d3c:
    // 0x1e7d3c: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x1e7d3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1e7d40: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e7d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e7d44: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x1e7d44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_1e7d48:
    // 0x1e7d48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e7d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7d4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7d50: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D50u;
        // 0x1e7d54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7D58u;
    // 0x1e7d58: 0x0  nop
    ctx->pc = 0x1e7d58u;
    // NOP
    // 0x1e7d5c: 0x0  nop
    ctx->pc = 0x1e7d5cu;
    // NOP
    // 0x1e7d60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e7d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e7d64: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7D64u;
    {
        const bool branch_taken_0x1e7d64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D64u;
        // 0x1e7d68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7d64) {
            ctx->pc = 0x1E7D7Cu;
            goto label_1e7d7c;
        }
    }
    ctx->pc = 0x1E7D6Cu;
    // 0x1e7d6c: 0xc076cc4  jal         func_1DB310
    ctx->pc = 0x1E7D6Cu;
    SET_GPR_U32(ctx, 31, 0x1E7D74u);
    ctx->pc = 0x1E7D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7D6Cu;
    // 0x1e7d70: 0x8c840054  lw          $a0, 0x54($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB310u, 0x1E7D6Cu, 0x1E7D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7D74u;
label_1e7d74:
    // 0x1e7d74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7D74u;
    {
        const bool branch_taken_0x1e7d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D74u;
        // 0x1e7d78: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7d74) {
            ctx->pc = 0x1E7D84u;
            goto label_1e7d84;
        }
    }
    ctx->pc = 0x1E7D7Cu;
label_1e7d7c:
    // 0x1e7d7c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e7d7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e7d80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e7d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e7d84:
    // 0x1e7d84: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D84u;
        // 0x1e7d88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7D8Cu;
    // 0x1e7d8c: 0x0  nop
    ctx->pc = 0x1e7d8cu;
    // NOP
    ctx->pc = 0x1e7d90u;
}
