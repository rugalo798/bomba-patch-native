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

// Function: sub_0014D200
// Address: 0x14d200 - 0x14d320
void sub_0014D200_0x14d200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D200_0x14d200");
#endif

    switch (ctx->pc) {
        case 0x14d244u: goto label_14d244;
        case 0x14d278u: goto label_14d278;
        case 0x14d2ccu: goto label_14d2cc;
        case 0x14d308u: goto label_14d308;
        default: break;
    }

    ctx->pc = 0x14d200u;

    // 0x14d200: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x14d200u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x14d204: 0x10c00040  beqz        $a2, . + 4 + (0x40 << 2)
    ctx->pc = 0x14D204u;
    {
        const bool branch_taken_0x14d204 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d204) {
            ctx->pc = 0x14D308u;
            goto label_14d308;
        }
    }
    ctx->pc = 0x14D20Cu;
    // 0x14d20c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14d20cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14d210: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14d210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14d214: 0x244291d8  addiu       $v0, $v0, -0x6E28
    ctx->pc = 0x14d214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939096));
    // 0x14d218: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x14d218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14d21c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x14d21cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14d220: 0x31440  sll         $v0, $v1, 17
    ctx->pc = 0x14d220u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 17));
    // 0x14d224: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x14d224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x14d228: 0x313c2  srl         $v0, $v1, 15
    ctx->pc = 0x14d228u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 15));
    // 0x14d22c: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x14d22cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x14d230: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14D230u;
    {
        const bool branch_taken_0x14d230 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x14D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D230u;
        // 0x14d234: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d230) {
            ctx->pc = 0x14D244u;
            goto label_14d244;
        }
    }
    ctx->pc = 0x14D238u;
    // 0x14d238: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x14d238u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d23c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14D23Cu;
    {
        const bool branch_taken_0x14d23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D23Cu;
        // 0x14d240: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d23c) {
            ctx->pc = 0x14D260u;
            goto label_14d260;
        }
    }
    ctx->pc = 0x14D244u;
label_14d244:
    // 0x14d244: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x14d244u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x14d248: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x14d248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x14d24c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x14d24cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14d250: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14d250u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d254: 0x0  nop
    ctx->pc = 0x14d254u;
    // NOP
    // 0x14d258: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x14d258u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x14d25c: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x14d25cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_14d260:
    // 0x14d260: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x14d260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14d264: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14D264u;
    {
        const bool branch_taken_0x14d264 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x14d264) {
            ctx->pc = 0x14D278u;
            goto label_14d278;
        }
    }
    ctx->pc = 0x14D26Cu;
    // 0x14d26c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14d26cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d270: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14D270u;
    {
        const bool branch_taken_0x14d270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D270u;
        // 0x14d274: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d270) {
            ctx->pc = 0x14D294u;
            goto label_14d294;
        }
    }
    ctx->pc = 0x14D278u;
label_14d278:
    // 0x14d278: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x14d278u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x14d27c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x14d27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14d280: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x14d280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14d284: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14d284u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d288: 0x0  nop
    ctx->pc = 0x14d288u;
    // NOP
    // 0x14d28c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x14d28cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x14d290: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x14d290u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_14d294:
    // 0x14d294: 0x3c032f80  lui         $v1, 0x2F80
    ctx->pc = 0x14d294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12160 << 16));
    // 0x14d298: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x14d298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x14d29c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x14d29cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14d2a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14d2a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d2a4: 0x0  nop
    ctx->pc = 0x14d2a4u;
    // NOP
    // 0x14d2a8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x14d2a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x14d2ac: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x14d2acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x14d2b0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x14d2b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14d2b4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x14D2B4u;
    {
        const bool branch_taken_0x14d2b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14d2b4) {
            ctx->pc = 0x14D2CCu;
            goto label_14d2cc;
        }
    }
    ctx->pc = 0x14D2BCu;
    // 0x14d2bc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14d2bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14d2c0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x14d2c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x14d2c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14D2C4u;
    {
        const bool branch_taken_0x14d2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D2C4u;
        // 0x14d2c8: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d2c4) {
            ctx->pc = 0x14D2E8u;
            goto label_14d2e8;
        }
    }
    ctx->pc = 0x14D2CCu;
label_14d2cc:
    // 0x14d2cc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x14d2ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14d2d0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x14d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x14d2d4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14d2d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14d2d8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x14d2d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x14d2dc: 0x0  nop
    ctx->pc = 0x14d2dcu;
    // NOP
    // 0x14d2e0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x14d2e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14d2e4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x14d2e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_14d2e8:
    // 0x14d2e8: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x14d2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14d2ec: 0x46182a  slt         $v1, $v0, $a2
    ctx->pc = 0x14d2ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x14d2f0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14D2F0u;
    {
        const bool branch_taken_0x14d2f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d2f0) {
            ctx->pc = 0x14D30Cu;
            goto label_14d30c;
        }
    }
    ctx->pc = 0x14D2F8u;
    // 0x14d2f8: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x14d2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x14d2fc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x14d2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14d300: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14D300u;
    {
        const bool branch_taken_0x14d300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d300) {
            ctx->pc = 0x14D30Cu;
            goto label_14d30c;
        }
    }
    ctx->pc = 0x14D308u;
label_14d308:
    // 0x14d308: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14d308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d30c:
    // 0x14d30c: 0x3e00008  jr          $ra
    ctx->pc = 0x14D30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D314u;
    // 0x14d314: 0x0  nop
    ctx->pc = 0x14d314u;
    // NOP
    // 0x14d318: 0x0  nop
    ctx->pc = 0x14d318u;
    // NOP
    // 0x14d31c: 0x0  nop
    ctx->pc = 0x14d31cu;
    // NOP
    ctx->pc = 0x14d320u;
}
