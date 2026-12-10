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

// Function: sub_0011CF68
// Address: 0x11cf68 - 0x11d040
void sub_0011CF68_0x11cf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CF68_0x11cf68");
#endif

    switch (ctx->pc) {
        case 0x11cfc8u: goto label_11cfc8;
        case 0x11cfe0u: goto label_11cfe0;
        default: break;
    }

    ctx->pc = 0x11cf68u;

    // 0x11cf68: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x11cf68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x11cf6c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x11cf6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cf70: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x11cf70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x11cf74: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cf74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cf78: 0x823024  and         $a2, $a0, $v0
    ctx->pc = 0x11cf78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x11cf7c: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x11cf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
    // 0x11cf80: 0x2465ff81  addiu       $a1, $v1, -0x7F
    ctx->pc = 0x11cf80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967169));
    // 0x11cf84: 0x28a20017  slti        $v0, $a1, 0x17
    ctx->pc = 0x11cf84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x11cf88: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x11CF88u;
    {
        const bool branch_taken_0x11cf88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF88u;
        // 0x11cf8c: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cf88) {
            ctx->pc = 0x11D038u;
            goto label_11d038;
        }
    }
    ctx->pc = 0x11CF90u;
    // 0x11cf90: 0x4a30013  bgezl       $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x11CF90u;
    {
        const bool branch_taken_0x11cf90 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x11cf90) {
            ctx->pc = 0x11CF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CF90u;
            // 0x11cf94: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CFE0u;
            goto label_11cfe0;
        }
    }
    ctx->pc = 0x11CF98u;
    // 0x11cf98: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x11cf98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x11cf9c: 0x3421f2c9  ori         $at, $at, 0xF2C9
    ctx->pc = 0x11cf9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62153);
    // 0x11cfa0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11cfa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11cfa4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x11cfa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11cfa8: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x11cfa8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x11cfac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x11cfacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11cfb0: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x11CFB0u;
    {
        const bool branch_taken_0x11cfb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x11cfb0) {
            ctx->pc = 0x11D030u;
            goto label_11d030;
        }
    }
    ctx->pc = 0x11CFB8u;
    // 0x11cfb8: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11CFB8u;
    {
        const bool branch_taken_0x11cfb8 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x11CFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFB8u;
        // 0x11cfbc: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cfb8) {
            ctx->pc = 0x11CFC8u;
            goto label_11cfc8;
        }
    }
    ctx->pc = 0x11CFC0u;
    // 0x11cfc0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x11CFC0u;
    {
        const bool branch_taken_0x11cfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFC0u;
        // 0x11cfc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cfc0) {
            ctx->pc = 0x11D030u;
            goto label_11d030;
        }
    }
    ctx->pc = 0x11CFC8u;
label_11cfc8:
    // 0x11cfc8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cfc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cfcc: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x11cfccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11cfd0: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x11CFD0u;
    {
        const bool branch_taken_0x11cfd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11cfd0) {
            ctx->pc = 0x11CFD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CFD0u;
            // 0x11cfd4: 0x3c04bf80  lui         $a0, 0xBF80 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49024 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D030u;
            goto label_11d030;
        }
    }
    ctx->pc = 0x11CFD8u;
    // 0x11cfd8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x11CFD8u;
    {
        const bool branch_taken_0x11cfd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cfd8) {
            ctx->pc = 0x11D030u;
            goto label_11d030;
        }
    }
    ctx->pc = 0x11CFE0u;
label_11cfe0:
    // 0x11cfe0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cfe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cfe4: 0xa23007  srav        $a2, $v0, $a1
    ctx->pc = 0x11cfe4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x11cfe8: 0x861824  and         $v1, $a0, $a2
    ctx->pc = 0x11cfe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x11cfec: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x11CFECu;
    {
        const bool branch_taken_0x11cfec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFECu;
        // 0x11cff0: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cfec) {
            ctx->pc = 0x11D038u;
            goto label_11d038;
        }
    }
    ctx->pc = 0x11CFF4u;
    // 0x11cff4: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x11cff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x11cff8: 0x3421f2c9  ori         $at, $at, 0xF2C9
    ctx->pc = 0x11cff8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62153);
    // 0x11cffc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11cffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11d000: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x11d000u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11d004: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x11d004u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x11d008: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x11d008u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11d00c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x11D00Cu;
    {
        const bool branch_taken_0x11d00c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x11d00c) {
            ctx->pc = 0x11D030u;
            goto label_11d030;
        }
    }
    ctx->pc = 0x11D014u;
    // 0x11d014: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11D014u;
    {
        const bool branch_taken_0x11d014 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x11D018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D014u;
        // 0x11d018: 0x61027  nor         $v0, $zero, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d014) {
            ctx->pc = 0x11D02Cu;
            goto label_11d02c;
        }
    }
    ctx->pc = 0x11D01Cu;
    // 0x11d01c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x11d01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x11d020: 0xa21007  srav        $v0, $v0, $a1
    ctx->pc = 0x11d020u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x11d024: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x11d024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11d028: 0x61027  nor         $v0, $zero, $a2
    ctx->pc = 0x11d028u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
label_11d02c:
    // 0x11d02c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x11d02cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_11d030:
    // 0x11d030: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x11d030u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11d034: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x11d034u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_11d038:
    // 0x11d038: 0x3e00008  jr          $ra
    ctx->pc = 0x11D038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D040u;
}
