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

// Function: sub_0011D040
// Address: 0x11d040 - 0x11d0d0
void sub_0011D040_0x11d040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D040_0x11d040");
#endif

    ctx->pc = 0x11d040u;

    // 0x11d040: 0x44066000  mfc1        $a2, $f12
    ctx->pc = 0x11d040u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x11d044: 0x615c3  sra         $v0, $a2, 23
    ctx->pc = 0x11d044u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 23));
    // 0x11d048: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x11d048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x11d04c: 0x2445ff81  addiu       $a1, $v0, -0x7F
    ctx->pc = 0x11d04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967169));
    // 0x11d050: 0x28a30017  slti        $v1, $a1, 0x17
    ctx->pc = 0x11d050u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x11d054: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x11D054u;
    {
        const bool branch_taken_0x11d054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D054u;
        // 0x11d058: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d054) {
            ctx->pc = 0x11D0B0u;
            goto label_11d0b0;
        }
    }
    ctx->pc = 0x11D05Cu;
    // 0x11d05c: 0x4a10008  bgez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x11D05Cu;
    {
        const bool branch_taken_0x11d05c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x11D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D05Cu;
        // 0x11d060: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d05c) {
            ctx->pc = 0x11D080u;
            goto label_11d080;
        }
    }
    ctx->pc = 0x11D064u;
    // 0x11d064: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x11d064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x11d068: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x11d068u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x11d06c: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x11d06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x11d070: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x11d070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d074: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x11D074u;
    {
        const bool branch_taken_0x11d074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D074u;
        // 0x11d078: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d074) {
            ctx->pc = 0x11D0C0u;
            goto label_11d0c0;
        }
    }
    ctx->pc = 0x11D07Cu;
    // 0x11d07c: 0x0  nop
    ctx->pc = 0x11d07cu;
    // NOP
label_11d080:
    // 0x11d080: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11d080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11d084: 0xa21007  srav        $v0, $v0, $a1
    ctx->pc = 0x11d084u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x11d088: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x11d088u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x11d08c: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x11d08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x11d090: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x11d090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x11d094: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11D094u;
    {
        const bool branch_taken_0x11d094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D094u;
        // 0x11d098: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d094) {
            ctx->pc = 0x11D0B0u;
            goto label_11d0b0;
        }
    }
    ctx->pc = 0x11D09Cu;
    // 0x11d09c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x11d09cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d0a0: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x11d0a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x11d0a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11D0A4u;
    {
        const bool branch_taken_0x11d0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D0A4u;
        // 0x11d0a8: 0x46006001  sub.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d0a4) {
            ctx->pc = 0x11D0C4u;
            goto label_11d0c4;
        }
    }
    ctx->pc = 0x11D0ACu;
    // 0x11d0ac: 0x0  nop
    ctx->pc = 0x11d0acu;
    // NOP
label_11d0b0:
    // 0x11d0b0: 0xe48c0000  swc1        $f12, 0x0($a0)
    ctx->pc = 0x11d0b0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x11d0b4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x11d0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x11d0b8: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x11d0b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x11d0bc: 0x44866000  mtc1        $a2, $f12
    ctx->pc = 0x11d0bcu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_11d0c0:
    // 0x11d0c0: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x11d0c0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
label_11d0c4:
    // 0x11d0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x11D0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D0C4u;
        // 0x11d0c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D0CCu;
    // 0x11d0cc: 0x0  nop
    ctx->pc = 0x11d0ccu;
    // NOP
    ctx->pc = 0x11d0d0u;
}
