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

// Function: sub_002ECD30
// Address: 0x2ecd30 - 0x2ecdd0
void sub_002ECD30_0x2ecd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ECD30_0x2ecd30");
#endif

    switch (ctx->pc) {
        case 0x2ecdc0u: goto label_2ecdc0;
        default: break;
    }

    ctx->pc = 0x2ecd30u;

    // 0x2ecd30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ecd30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ecd34: 0x90421912  lbu         $v0, 0x1912($v0)
    ctx->pc = 0x2ecd34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571912u));
    // 0x2ecd38: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x2ECD38u;
    {
        const bool branch_taken_0x2ecd38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ecd38) {
            ctx->pc = 0x2ECD3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECD38u;
            // 0x2ecd3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECDC4u;
            goto label_2ecdc4;
        }
    }
    ctx->pc = 0x2ECD40u;
    // 0x2ecd40: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ecd40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ecd44: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ecd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ecd48: 0x904488a8  lbu         $a0, -0x7758($v0)
    ctx->pc = 0x2ecd48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2ecd4c: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2ECD4Cu;
    {
        const bool branch_taken_0x2ecd4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ecd4c) {
            ctx->pc = 0x2ECDC0u;
            goto label_2ecdc0;
        }
    }
    ctx->pc = 0x2ECD54u;
    // 0x2ecd54: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2ECD54u;
    {
        const bool branch_taken_0x2ecd54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ecd54) {
            ctx->pc = 0x2ECDC0u;
            goto label_2ecdc0;
        }
    }
    ctx->pc = 0x2ECD5Cu;
    // 0x2ecd5c: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ECD5Cu;
    {
        const bool branch_taken_0x2ecd5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ecd5c) {
            ctx->pc = 0x2ECD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECD5Cu;
            // 0x2ecd60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECD70u;
            goto label_2ecd70;
        }
    }
    ctx->pc = 0x2ECD64u;
    // 0x2ecd64: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ecd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ecd68: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2ecd68u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ecd6c: 0x2010  mfhi        $a0
    ctx->pc = 0x2ecd6cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2ecd70:
    // 0x2ecd70: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2ecd70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ecd74: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2ecd74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2ecd78: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2ecd78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ecd7c: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2ecd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2ecd80: 0x3c024610  lui         $v0, 0x4610
    ctx->pc = 0x2ecd80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17936 << 16));
    // 0x2ecd84: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2ecd84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2ecd88: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2ecd88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2ecd8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ecd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ecd90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ecd90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ecd94: 0xc46100e0  lwc1        $f1, 0xE0($v1)
    ctx->pc = 0x2ecd94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ecd98: 0x84620014  lh          $v0, 0x14($v1)
    ctx->pc = 0x2ecd98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2ecd9c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2ecd9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ecda0: 0x0  nop
    ctx->pc = 0x2ecda0u;
    // NOP
    // 0x2ecda4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2ecda4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2ecda8: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2ecda8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2ecdac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2ecdacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ecdb0: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x2ECDB0u;
    {
        const bool branch_taken_0x2ecdb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ecdb0) {
            ctx->pc = 0x2ECDB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECDB0u;
            // 0x2ecdb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECDC4u;
            goto label_2ecdc4;
        }
    }
    ctx->pc = 0x2ECDB8u;
    // 0x2ecdb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2ECDB8u;
    {
        const bool branch_taken_0x2ecdb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECDB8u;
        // 0x2ecdbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecdb8) {
            ctx->pc = 0x2ECDC4u;
            goto label_2ecdc4;
        }
    }
    ctx->pc = 0x2ECDC0u;
label_2ecdc0:
    // 0x2ecdc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ecdc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ecdc4:
    // 0x2ecdc4: 0x3e00008  jr          $ra
    ctx->pc = 0x2ECDC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECDC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ECDCCu;
    // 0x2ecdcc: 0x0  nop
    ctx->pc = 0x2ecdccu;
    // NOP
    ctx->pc = 0x2ecdd0u;
}
