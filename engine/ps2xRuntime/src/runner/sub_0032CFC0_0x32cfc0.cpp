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

// Function: sub_0032CFC0
// Address: 0x32cfc0 - 0x32d040
void sub_0032CFC0_0x32cfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032CFC0_0x32cfc0");
#endif

    switch (ctx->pc) {
        case 0x32cfecu: goto label_32cfec;
        case 0x32cff4u: goto label_32cff4;
        case 0x32d01cu: goto label_32d01c;
        default: break;
    }

    ctx->pc = 0x32cfc0u;

    // 0x32cfc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32cfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32cfc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32cfc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32cfc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32cfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32cfcc: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x32cfccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x32cfd0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32CFD0u;
    {
        const bool branch_taken_0x32cfd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CFD0u;
        // 0x32cfd4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cfd0) {
            ctx->pc = 0x32CFECu;
            goto label_32cfec;
        }
    }
    ctx->pc = 0x32CFD8u;
    // 0x32cfd8: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x32cfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x32cfdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32cfe0: 0x2463d040  addiu       $v1, $v1, -0x2FC0
    ctx->pc = 0x32cfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955072));
    // 0x32cfe4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x32CFE4u;
    {
        const bool branch_taken_0x32cfe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CFE4u;
        // 0x32cfe8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cfe4) {
            ctx->pc = 0x32D030u;
            goto label_32d030;
        }
    }
    ctx->pc = 0x32CFECu;
label_32cfec:
    // 0x32cfec: 0xc0bcdec  jal         func_2F37B0
    ctx->pc = 0x32CFECu;
    SET_GPR_U32(ctx, 31, 0x32CFF4u);
    ctx->pc = 0x32CFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CFECu;
    // 0x32cff0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F37B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37B0u, 0x32CFECu, 0x32CFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CFF4u;
label_32cff4:
    // 0x32cff4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x32cff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32cff8: 0x3c02c319  lui         $v0, 0xC319
    ctx->pc = 0x32cff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49945 << 16));
    // 0x32cffc: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x32cffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x32d000: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32d000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32d004: 0x0  nop
    ctx->pc = 0x32d004u;
    // NOP
    // 0x32d008: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x32d008u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32d00c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x32D00Cu;
    {
        const bool branch_taken_0x32d00c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32d00c) {
            ctx->pc = 0x32D01Cu;
            goto label_32d01c;
        }
    }
    ctx->pc = 0x32D014u;
    // 0x32d014: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x32D014u;
    {
        const bool branch_taken_0x32d014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D014u;
        // 0x32d018: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d014) {
            ctx->pc = 0x32D030u;
            goto label_32d030;
        }
    }
    ctx->pc = 0x32D01Cu;
label_32d01c:
    // 0x32d01c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x32d01cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x32d020: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32d020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32d024: 0x2463d040  addiu       $v1, $v1, -0x2FC0
    ctx->pc = 0x32d024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955072));
    // 0x32d028: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x32d028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x32d02c: 0xa200000a  sb          $zero, 0xA($s0)
    ctx->pc = 0x32d02cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 0));
label_32d030:
    // 0x32d030: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32d030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d034: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32d034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d038: 0x3e00008  jr          $ra
    ctx->pc = 0x32D038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D038u;
        // 0x32d03c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D040u;
}
