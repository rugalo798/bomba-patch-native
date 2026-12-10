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

// Function: sub_00289DC0
// Address: 0x289dc0 - 0x289e60
void sub_00289DC0_0x289dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00289DC0_0x289dc0");
#endif

    switch (ctx->pc) {
        case 0x289e08u: goto label_289e08;
        case 0x289e20u: goto label_289e20;
        default: break;
    }

    ctx->pc = 0x289dc0u;

    // 0x289dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x289dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x289dc4: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x289dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x289dc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x289dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x289dcc: 0x24841eb0  addiu       $a0, $a0, 0x1EB0
    ctx->pc = 0x289dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7856));
    // 0x289dd0: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x289dd0u;
    { uint32_t bits = FAST_READ32(0x581EB4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x289dd4: 0x3c03c47a  lui         $v1, 0xC47A
    ctx->pc = 0x289dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50298 << 16));
    // 0x289dd8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x289dd8u;
    { uint32_t bits = FAST_READ32(0x581EB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x289ddc: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x289ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x289de0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x289de0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x289de4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x289de4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289de8: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x289de8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x289dec: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x289decu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x289df0: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x289df0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x289df4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x289df4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x289df8: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x289df8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x289dfc: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x289dfcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x289e00: 0xc070ef0  jal         func_1C3BC0
    ctx->pc = 0x289E00u;
    SET_GPR_U32(ctx, 31, 0x289E08u);
    ctx->pc = 0x1C3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3BC0u, 0x289E00u, 0x289E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289E08u;
label_289e08:
    // 0x289e08: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x289e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x289e0c: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x289E0Cu;
    {
        const bool branch_taken_0x289e0c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x289e0c) {
            ctx->pc = 0x289E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289E0Cu;
            // 0x289e10: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289E20u;
            goto label_289e20;
        }
    }
    ctx->pc = 0x289E14u;
    // 0x289e14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x289e14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289e18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x289E18u;
    {
        const bool branch_taken_0x289e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289E18u;
        // 0x289e1c: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x289e18) {
            ctx->pc = 0x289E38u;
            goto label_289e38;
        }
    }
    ctx->pc = 0x289E20u;
label_289e20:
    // 0x289e20: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x289e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x289e24: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x289e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x289e28: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x289e28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289e2c: 0x0  nop
    ctx->pc = 0x289e2cu;
    // NOP
    // 0x289e30: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x289e30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x289e34: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x289e34u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_289e38:
    // 0x289e38: 0x3c034780  lui         $v1, 0x4780
    ctx->pc = 0x289e38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18304 << 16));
    // 0x289e3c: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x289e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x289e40: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x289e40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289e44: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x289e44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x289e48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x289e48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x289e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x289e50: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x289e50u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x289e54: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x289e54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x289e58: 0x3e00008  jr          $ra
    ctx->pc = 0x289E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289E58u;
        // 0x289e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289E60u;
}
