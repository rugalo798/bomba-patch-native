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

// Function: sub_00289C00
// Address: 0x289c00 - 0x289d10
void sub_00289C00_0x289c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00289C00_0x289c00");
#endif

    switch (ctx->pc) {
        case 0x289c88u: goto label_289c88;
        case 0x289cb0u: goto label_289cb0;
        case 0x289cf4u: goto label_289cf4;
        case 0x289cfcu: goto label_289cfc;
        default: break;
    }

    ctx->pc = 0x289c00u;

    // 0x289c00: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x289c00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x289c04: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x289c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x289c08: 0x90a70005  lbu         $a3, 0x5($a1)
    ctx->pc = 0x289c08u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x289c0c: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x289c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x289c10: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x289c10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x289c14: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x289c14u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x289c18: 0x3010  mfhi        $a2
    ctx->pc = 0x289c18u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x289c1c: 0x3c02437e  lui         $v0, 0x437E
    ctx->pc = 0x289c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17278 << 16));
    // 0x289c20: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x289c20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289c24: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x289c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x289c28: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x289c28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x289c2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x289c2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289c30: 0x61140  sll         $v0, $a2, 5
    ctx->pc = 0x289c30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x289c34: 0xc21026  xor         $v0, $a2, $v0
    ctx->pc = 0x289c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 2));
    // 0x289c38: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x289c38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x289c3c: 0x610c3  sra         $v0, $a2, 3
    ctx->pc = 0x289c3cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 3));
    // 0x289c40: 0xc21026  xor         $v0, $a2, $v0
    ctx->pc = 0x289c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 2));
    // 0x289c44: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x289c44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x289c48: 0x61140  sll         $v0, $a2, 5
    ctx->pc = 0x289c48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x289c4c: 0xc21026  xor         $v0, $a2, $v0
    ctx->pc = 0x289c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 2));
    // 0x289c50: 0xa3829fb8  sb          $v0, -0x6048($gp)
    ctx->pc = 0x289c50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 2));
    // 0x289c54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x289c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x289c58: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x289c58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x289c5c: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x289c5cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x289c60: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x289c60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x289c64: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x289c64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x289c68: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x289c68u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x289c6c: 0x0  nop
    ctx->pc = 0x289c6cu;
    // NOP
    // 0x289c70: 0x0  nop
    ctx->pc = 0x289c70u;
    // NOP
    // 0x289c74: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x289C74u;
    {
        const bool branch_taken_0x289c74 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x289C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289C74u;
        // 0x289c78: 0x46010042  mul.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x289c74) {
            ctx->pc = 0x289C88u;
            goto label_289c88;
        }
    }
    ctx->pc = 0x289C7Cu;
    // 0x289c7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x289c7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289c80: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x289C80u;
    {
        const bool branch_taken_0x289c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289C80u;
        // 0x289c84: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x289c80) {
            ctx->pc = 0x289CA4u;
            goto label_289ca4;
        }
    }
    ctx->pc = 0x289C88u;
label_289c88:
    // 0x289c88: 0x23042  srl         $a2, $v0, 1
    ctx->pc = 0x289c88u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x289c8c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x289c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x289c90: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x289c90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x289c94: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x289c94u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289c98: 0x0  nop
    ctx->pc = 0x289c98u;
    // NOP
    // 0x289c9c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x289c9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x289ca0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x289ca0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_289ca4:
    // 0x289ca4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x289ca4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289ca8: 0x45020012  bc1fl       . + 4 + (0x12 << 2)
    ctx->pc = 0x289CA8u;
    {
        const bool branch_taken_0x289ca8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x289ca8) {
            ctx->pc = 0x289CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289CA8u;
            // 0x289cac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289CF4u;
            goto label_289cf4;
        }
    }
    ctx->pc = 0x289CB0u;
label_289cb0:
    // 0x289cb0: 0xa3809fb8  sb          $zero, -0x6048($gp)
    ctx->pc = 0x289cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 0));
    // 0x289cb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x289cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289cb8: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x289cb8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x289cbc: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x289cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x289cc0: 0x90a60001  lbu         $a2, 0x1($a1)
    ctx->pc = 0x289cc0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x289cc4: 0xa0860001  sb          $a2, 0x1($a0)
    ctx->pc = 0x289cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x289cc8: 0x90a60003  lbu         $a2, 0x3($a1)
    ctx->pc = 0x289cc8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x289ccc: 0xa0860002  sb          $a2, 0x2($a0)
    ctx->pc = 0x289cccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x289cd0: 0x90a60004  lbu         $a2, 0x4($a1)
    ctx->pc = 0x289cd0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x289cd4: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x289cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x289cd8: 0xa0860003  sb          $a2, 0x3($a0)
    ctx->pc = 0x289cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x289cdc: 0x90a60005  lbu         $a2, 0x5($a1)
    ctx->pc = 0x289cdcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x289ce0: 0xa0860004  sb          $a2, 0x4($a0)
    ctx->pc = 0x289ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x289ce4: 0xa0830005  sb          $v1, 0x5($a0)
    ctx->pc = 0x289ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x289ce8: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x289ce8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x289cec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x289CECu;
    {
        const bool branch_taken_0x289cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289CECu;
        // 0x289cf0: 0xa0830006  sb          $v1, 0x6($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289cec) {
            ctx->pc = 0x289CFCu;
            goto label_289cfc;
        }
    }
    ctx->pc = 0x289CF4u;
label_289cf4:
    // 0x289cf4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x289CF4u;
    {
        const bool branch_taken_0x289cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289CF4u;
        // 0x289cf8: 0xa0a20001  sb          $v0, 0x1($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289cf4) {
            ctx->pc = 0x289CB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_289cb0;
        }
    }
    ctx->pc = 0x289CFCu;
label_289cfc:
    // 0x289cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x289CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289D04u;
    // 0x289d04: 0x0  nop
    ctx->pc = 0x289d04u;
    // NOP
    // 0x289d08: 0x0  nop
    ctx->pc = 0x289d08u;
    // NOP
    // 0x289d0c: 0x0  nop
    ctx->pc = 0x289d0cu;
    // NOP
    ctx->pc = 0x289d10u;
}
