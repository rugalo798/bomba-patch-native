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

// Function: sub_00288C70
// Address: 0x288c70 - 0x2891b0
void sub_00288C70_0x288c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00288C70_0x288c70");
#endif

    switch (ctx->pc) {
        case 0x288d14u: goto label_288d14;
        case 0x288d70u: goto label_288d70;
        case 0x288d90u: goto label_288d90;
        case 0x288e00u: goto label_288e00;
        case 0x288e50u: goto label_288e50;
        case 0x288e6cu: goto label_288e6c;
        case 0x288ed8u: goto label_288ed8;
        case 0x288f00u: goto label_288f00;
        case 0x288f24u: goto label_288f24;
        case 0x288f2cu: goto label_288f2c;
        case 0x288f78u: goto label_288f78;
        case 0x288fecu: goto label_288fec;
        case 0x289100u: goto label_289100;
        case 0x289174u: goto label_289174;
        case 0x28918cu: goto label_28918c;
        default: break;
    }

    ctx->pc = 0x288c70u;

    // 0x288c70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x288c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x288c74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x288c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x288c78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x288c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x288c7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x288c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x288c80: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x288c80u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x288c84: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x288c84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x288c88: 0x106200a6  beq         $v1, $v0, . + 4 + (0xA6 << 2)
    ctx->pc = 0x288C88u;
    {
        const bool branch_taken_0x288c88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x288C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288C88u;
        // 0x288c8c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288c88) {
            ctx->pc = 0x288F24u;
            goto label_288f24;
        }
    }
    ctx->pc = 0x288C90u;
    // 0x288c90: 0x84c30004  lh          $v1, 0x4($a2)
    ctx->pc = 0x288c90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x288c94: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x288c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x288c98: 0x5462003d  bnel        $v1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x288C98u;
    {
        const bool branch_taken_0x288c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x288c98) {
            ctx->pc = 0x288C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288C98u;
            // 0x288c9c: 0x3c02437e  lui         $v0, 0x437E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17278 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288D90u;
            goto label_288d90;
        }
    }
    ctx->pc = 0x288CA0u;
    // 0x288ca0: 0x3c02437e  lui         $v0, 0x437E
    ctx->pc = 0x288ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17278 << 16));
    // 0x288ca4: 0x93839fb8  lbu         $v1, -0x6048($gp)
    ctx->pc = 0x288ca4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x288ca8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x288ca8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x288cac: 0x3c024190  lui         $v0, 0x4190
    ctx->pc = 0x288cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16784 << 16));
    // 0x288cb0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x288cb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x288cb4: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x288cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x288cb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x288cb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288cbc: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x288cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x288cc0: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x288cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x288cc4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x288cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288cc8: 0x310c3  sra         $v0, $v1, 3
    ctx->pc = 0x288cc8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 3));
    // 0x288ccc: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x288cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x288cd0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x288cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288cd4: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x288cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x288cd8: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x288cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x288cdc: 0xa3829fb8  sb          $v0, -0x6048($gp)
    ctx->pc = 0x288cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 2));
    // 0x288ce0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x288ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288ce4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x288ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x288ce8: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x288ce8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x288cec: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x288cecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x288cf0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x288cf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x288cf4: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x288cf4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x288cf8: 0x0  nop
    ctx->pc = 0x288cf8u;
    // NOP
    // 0x288cfc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x288cfcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x288d00: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x288D00u;
    {
        const bool branch_taken_0x288d00 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x288D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288D00u;
        // 0x288d04: 0x46010042  mul.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x288d00) {
            ctx->pc = 0x288D14u;
            goto label_288d14;
        }
    }
    ctx->pc = 0x288D08u;
    // 0x288d08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x288d08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288d0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x288D0Cu;
    {
        const bool branch_taken_0x288d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288D0Cu;
        // 0x288d10: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x288d0c) {
            ctx->pc = 0x288D30u;
            goto label_288d30;
        }
    }
    ctx->pc = 0x288D14u;
label_288d14:
    // 0x288d14: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x288d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x288d18: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x288d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x288d1c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x288d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x288d20: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288d20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288d24: 0x0  nop
    ctx->pc = 0x288d24u;
    // NOP
    // 0x288d28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x288d28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x288d2c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x288d2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_288d30:
    // 0x288d30: 0x0  nop
    ctx->pc = 0x288d30u;
    // NOP
    // 0x288d34: 0x0  nop
    ctx->pc = 0x288d34u;
    // NOP
    // 0x288d38: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x288d38u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x288d3c: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x288d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x288d40: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x288d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x288d44: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x288d44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x288d48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x288d48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288d4c: 0x0  nop
    ctx->pc = 0x288d4cu;
    // NOP
    // 0x288d50: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x288d50u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x288d54: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x288d54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288d58: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x288D58u;
    {
        const bool branch_taken_0x288d58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x288d58) {
            ctx->pc = 0x288D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288D58u;
            // 0x288d5c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x288D70u;
            goto label_288d70;
        }
    }
    ctx->pc = 0x288D60u;
    // 0x288d60: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x288d60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x288d64: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x288d64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x288d68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x288D68u;
    {
        const bool branch_taken_0x288d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288D68u;
        // 0x288d6c: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x288d68) {
            ctx->pc = 0x288D88u;
            goto label_288d88;
        }
    }
    ctx->pc = 0x288D70u;
label_288d70:
    // 0x288d70: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x288d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x288d74: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x288d74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x288d78: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x288d78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x288d7c: 0x0  nop
    ctx->pc = 0x288d7cu;
    // NOP
    // 0x288d80: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x288d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x288d84: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x288d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_288d88:
    // 0x288d88: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x288D88u;
    {
        const bool branch_taken_0x288d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288D88u;
        // 0x288d8c: 0xa203000c  sb          $v1, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288d88) {
            ctx->pc = 0x288E6Cu;
            goto label_288e6c;
        }
    }
    ctx->pc = 0x288D90u;
label_288d90:
    // 0x288d90: 0x93839fb8  lbu         $v1, -0x6048($gp)
    ctx->pc = 0x288d90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x288d94: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x288d94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x288d98: 0x3c024190  lui         $v0, 0x4190
    ctx->pc = 0x288d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16784 << 16));
    // 0x288d9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x288d9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x288da0: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x288da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x288da4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x288da4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288da8: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x288da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x288dac: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x288dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x288db0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x288db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288db4: 0x310c3  sra         $v0, $v1, 3
    ctx->pc = 0x288db4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 3));
    // 0x288db8: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x288db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x288dbc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x288dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288dc0: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x288dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x288dc4: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x288dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x288dc8: 0xa3829fb8  sb          $v0, -0x6048($gp)
    ctx->pc = 0x288dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 2));
    // 0x288dcc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x288dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288dd0: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x288dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x288dd4: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x288dd4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x288dd8: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x288dd8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x288ddc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x288ddcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x288de0: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x288de0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x288de4: 0x0  nop
    ctx->pc = 0x288de4u;
    // NOP
    // 0x288de8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x288de8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x288dec: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x288DECu;
    {
        const bool branch_taken_0x288dec = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x288DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288DECu;
        // 0x288df0: 0x46010042  mul.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x288dec) {
            ctx->pc = 0x288E00u;
            goto label_288e00;
        }
    }
    ctx->pc = 0x288DF4u;
    // 0x288df4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x288df4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288df8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x288DF8u;
    {
        const bool branch_taken_0x288df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288DF8u;
        // 0x288dfc: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x288df8) {
            ctx->pc = 0x288E1Cu;
            goto label_288e1c;
        }
    }
    ctx->pc = 0x288E00u;
label_288e00:
    // 0x288e00: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x288e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x288e04: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x288e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x288e08: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x288e08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x288e0c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288e0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288e10: 0x0  nop
    ctx->pc = 0x288e10u;
    // NOP
    // 0x288e14: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x288e14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x288e18: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x288e18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_288e1c:
    // 0x288e1c: 0x0  nop
    ctx->pc = 0x288e1cu;
    // NOP
    // 0x288e20: 0x0  nop
    ctx->pc = 0x288e20u;
    // NOP
    // 0x288e24: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x288e24u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x288e28: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x288e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x288e2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x288e2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288e30: 0x0  nop
    ctx->pc = 0x288e30u;
    // NOP
    // 0x288e34: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x288e34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288e38: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x288E38u;
    {
        const bool branch_taken_0x288e38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x288e38) {
            ctx->pc = 0x288E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288E38u;
            // 0x288e3c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x288E50u;
            goto label_288e50;
        }
    }
    ctx->pc = 0x288E40u;
    // 0x288e40: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x288e40u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x288e44: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x288e44u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x288e48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x288E48u;
    {
        const bool branch_taken_0x288e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288E48u;
        // 0x288e4c: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x288e48) {
            ctx->pc = 0x288E68u;
            goto label_288e68;
        }
    }
    ctx->pc = 0x288E50u;
label_288e50:
    // 0x288e50: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x288e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x288e54: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x288e54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x288e58: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x288e58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x288e5c: 0x0  nop
    ctx->pc = 0x288e5cu;
    // NOP
    // 0x288e60: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x288e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x288e64: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x288e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_288e68:
    // 0x288e68: 0xa203000c  sb          $v1, 0xC($s0)
    ctx->pc = 0x288e68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
label_288e6c:
    // 0x288e6c: 0x3c02437e  lui         $v0, 0x437E
    ctx->pc = 0x288e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17278 << 16));
    // 0x288e70: 0x93849fb8  lbu         $a0, -0x6048($gp)
    ctx->pc = 0x288e70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x288e74: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x288e74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x288e78: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x288e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x288e7c: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x288e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x288e80: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x288e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x288e84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x288e84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288e88: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x288e88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x288e8c: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x288e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x288e90: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x288e90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288e94: 0x410c3  sra         $v0, $a0, 3
    ctx->pc = 0x288e94u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 3));
    // 0x288e98: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x288e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x288e9c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x288e9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288ea0: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x288ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x288ea4: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x288ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x288ea8: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x288ea8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288eac: 0xa3829fb8  sb          $v0, -0x6048($gp)
    ctx->pc = 0x288eacu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 2));
    // 0x288eb0: 0x2507ffff  addiu       $a3, $t0, -0x1
    ctx->pc = 0x288eb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x288eb4: 0x84c40004  lh          $a0, 0x4($a2)
    ctx->pc = 0x288eb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x288eb8: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x288eb8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x288ebc: 0x0  nop
    ctx->pc = 0x288ebcu;
    // NOP
    // 0x288ec0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x288ec0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x288ec4: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x288ec4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x288ec8: 0x0  nop
    ctx->pc = 0x288ec8u;
    // NOP
    // 0x288ecc: 0x0  nop
    ctx->pc = 0x288eccu;
    // NOP
    // 0x288ed0: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x288ED0u;
    {
        const bool branch_taken_0x288ed0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x288ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288ED0u;
        // 0x288ed4: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x288ed0) {
            ctx->pc = 0x288F2Cu;
            goto label_288f2c;
        }
    }
    ctx->pc = 0x288ED8u;
label_288ed8:
    // 0x288ed8: 0x84c40004  lh          $a0, 0x4($a2)
    ctx->pc = 0x288ed8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x288edc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x288edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x288ee0: 0x14830063  bne         $a0, $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x288EE0u;
    {
        const bool branch_taken_0x288ee0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x288ee0) {
            ctx->pc = 0x289070u;
            goto label_289070;
        }
    }
    ctx->pc = 0x288EE8u;
    // 0x288ee8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x288ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x288eec: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x288EECu;
    {
        const bool branch_taken_0x288eec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x288eec) {
            ctx->pc = 0x288F78u;
            goto label_288f78;
        }
    }
    ctx->pc = 0x288EF4u;
    // 0x288ef4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x288ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x288ef8: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x288EF8u;
    {
        const bool branch_taken_0x288ef8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x288ef8) {
            ctx->pc = 0x288F78u;
            goto label_288f78;
        }
    }
    ctx->pc = 0x288F00u;
label_288f00:
    // 0x288f00: 0x84c40004  lh          $a0, 0x4($a2)
    ctx->pc = 0x288f00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x288f04: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x288f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x288f08: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x288F08u;
    {
        const bool branch_taken_0x288f08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x288f08) {
            ctx->pc = 0x288FECu;
            goto label_288fec;
        }
    }
    ctx->pc = 0x288F10u;
    // 0x288f10: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x288f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x288f14: 0x14830056  bne         $a0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x288F14u;
    {
        const bool branch_taken_0x288f14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x288f14) {
            ctx->pc = 0x289070u;
            goto label_289070;
        }
    }
    ctx->pc = 0x288F1Cu;
    // 0x288f1c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x288F1Cu;
    {
        const bool branch_taken_0x288f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288F1Cu;
        // 0x288f20: 0x90a30002  lbu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288f1c) {
            ctx->pc = 0x288FF0u;
            goto label_288ff0;
        }
    }
    ctx->pc = 0x288F24u;
label_288f24:
    // 0x288f24: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x288F24u;
    {
        const bool branch_taken_0x288f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288F24u;
        // 0x288f28: 0xa200000c  sb          $zero, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288f24) {
            ctx->pc = 0x288E6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288e6c;
        }
    }
    ctx->pc = 0x288F2Cu;
label_288f2c:
    // 0x288f2c: 0x81140  sll         $v0, $t0, 5
    ctx->pc = 0x288f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 5));
    // 0x288f30: 0x1021026  xor         $v0, $t0, $v0
    ctx->pc = 0x288f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 2));
    // 0x288f34: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x288f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288f38: 0x310c3  sra         $v0, $v1, 3
    ctx->pc = 0x288f38u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 3));
    // 0x288f3c: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x288f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x288f40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x288f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288f44: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x288f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x288f48: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x288f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x288f4c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x288f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288f50: 0xa3829fb8  sb          $v0, -0x6048($gp)
    ctx->pc = 0x288f50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 2));
    // 0x288f54: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x288f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x288f58: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288f58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288f5c: 0x0  nop
    ctx->pc = 0x288f5cu;
    // NOP
    // 0x288f60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x288f60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x288f64: 0x46020503  div.s       $f20, $f0, $f2
    ctx->pc = 0x288f64u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x288f68: 0x0  nop
    ctx->pc = 0x288f68u;
    // NOP
    // 0x288f6c: 0x0  nop
    ctx->pc = 0x288f6cu;
    // NOP
    // 0x288f70: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x288F70u;
    {
        const bool branch_taken_0x288f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x288f70) {
            ctx->pc = 0x288ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288ed8;
        }
    }
    ctx->pc = 0x288F78u;
label_288f78:
    // 0x288f78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x288f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288f7c: 0x3c02437e  lui         $v0, 0x437E
    ctx->pc = 0x288f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17278 << 16));
    // 0x288f80: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x288f80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x288f84: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x288f84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288f88: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x288f88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x288f8c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x288f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x288f90: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x288f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x288f94: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x288f94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x288f98: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x288f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x288f9c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x288f9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x288fa0: 0x310c3  sra         $v0, $v1, 3
    ctx->pc = 0x288fa0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 3));
    // 0x288fa4: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x288fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x288fa8: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x288fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x288fac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x288facu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x288fb0: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x288fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x288fb4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x288fb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x288fb8: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x288fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x288fbc: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x288fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x288fc0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x288fc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288fc4: 0xa3829fb8  sb          $v0, -0x6048($gp)
    ctx->pc = 0x288fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 2));
    // 0x288fc8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x288fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x288fcc: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x288fccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x288fd0: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x288fd0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x288fd4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x288fd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x288fd8: 0x46032003  div.s       $f0, $f4, $f3
    ctx->pc = 0x288fd8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x288fdc: 0x0  nop
    ctx->pc = 0x288fdcu;
    // NOP
    // 0x288fe0: 0x0  nop
    ctx->pc = 0x288fe0u;
    // NOP
    // 0x288fe4: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x288FE4u;
    {
        const bool branch_taken_0x288fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288FE4u;
        // 0x288fe8: 0x4600151c  madd.s      $f20, $f2, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288fe4) {
            ctx->pc = 0x288F00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288f00;
        }
    }
    ctx->pc = 0x288FECu;
label_288fec:
    // 0x288fec: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x288fecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_288ff0:
    // 0x288ff0: 0x2861000c  slti        $at, $v1, 0xC
    ctx->pc = 0x288ff0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x288ff4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x288FF4u;
    {
        const bool branch_taken_0x288ff4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x288ff4) {
            ctx->pc = 0x289008u;
            goto label_289008;
        }
    }
    ctx->pc = 0x288FFCu;
    // 0x288ffc: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x288ffcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x289000: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x289000u;
    {
        const bool branch_taken_0x289000 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x289000) {
            ctx->pc = 0x289070u;
            goto label_289070;
        }
    }
    ctx->pc = 0x289008u;
label_289008:
    // 0x289008: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x289008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x28900c: 0x3c02437e  lui         $v0, 0x437E
    ctx->pc = 0x28900cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17278 << 16));
    // 0x289010: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x289010u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x289014: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x289014u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289018: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x289018u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x28901c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x28901cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x289020: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x289020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x289024: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x289024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x289028: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x289028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x28902c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28902cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x289030: 0x310c3  sra         $v0, $v1, 3
    ctx->pc = 0x289030u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 3));
    // 0x289034: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x289034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x289038: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x289038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x28903c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x28903cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x289040: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x289040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x289044: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x289044u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289048: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x289048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x28904c: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x28904cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x289050: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x289050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x289054: 0xa3829fb8  sb          $v0, -0x6048($gp)
    ctx->pc = 0x289054u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 2));
    // 0x289058: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x289058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x28905c: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x28905cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x289060: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x289060u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x289064: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x289064u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x289068: 0x46032003  div.s       $f0, $f4, $f3
    ctx->pc = 0x289068u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x28906c: 0x4600151c  madd.s      $f20, $f2, $f0
    ctx->pc = 0x28906cu;
    ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
label_289070:
    // 0x289070: 0x84c40004  lh          $a0, 0x4($a2)
    ctx->pc = 0x289070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x289074: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x289074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x289078: 0x1483003c  bne         $a0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x289078u;
    {
        const bool branch_taken_0x289078 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x289078) {
            ctx->pc = 0x28916Cu;
            goto label_28916c;
        }
    }
    ctx->pc = 0x289080u;
    // 0x289080: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x289080u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x289084: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x289084u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x289088: 0x1420001d  bnez        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x289088u;
    {
        const bool branch_taken_0x289088 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x289088) {
            ctx->pc = 0x289100u;
            goto label_289100;
        }
    }
    ctx->pc = 0x289090u;
    // 0x289090: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x289090u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x289094: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x289094u;
    {
        const bool branch_taken_0x289094 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x289094) {
            ctx->pc = 0x289100u;
            goto label_289100;
        }
    }
    ctx->pc = 0x28909Cu;
    // 0x28909c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x28909cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2890a0: 0x3c02437e  lui         $v0, 0x437E
    ctx->pc = 0x2890a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17278 << 16));
    // 0x2890a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2890a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2890a8: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2890a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2890ac: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2890acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2890b0: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x2890b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x2890b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2890b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2890b8: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x2890b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x2890bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2890bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2890c0: 0x310c3  sra         $v0, $v1, 3
    ctx->pc = 0x2890c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 3));
    // 0x2890c4: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x2890c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2890c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2890c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2890cc: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2890ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2890d0: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x2890d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2890d4: 0xa3829fb8  sb          $v0, -0x6048($gp)
    ctx->pc = 0x2890d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 2));
    // 0x2890d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2890d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2890dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2890dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2890e0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2890e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2890e4: 0x0  nop
    ctx->pc = 0x2890e4u;
    // NOP
    // 0x2890e8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2890e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2890ec: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x2890ecu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x2890f0: 0x0  nop
    ctx->pc = 0x2890f0u;
    // NOP
    // 0x2890f4: 0x0  nop
    ctx->pc = 0x2890f4u;
    // NOP
    // 0x2890f8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2890F8u;
    {
        const bool branch_taken_0x2890f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2890FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2890F8u;
        // 0x2890fc: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2890f8) {
            ctx->pc = 0x28916Cu;
            goto label_28916c;
        }
    }
    ctx->pc = 0x289100u;
label_289100:
    // 0x289100: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x289100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x289104: 0x3c02437e  lui         $v0, 0x437E
    ctx->pc = 0x289104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17278 << 16));
    // 0x289108: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x289108u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28910c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28910cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289110: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x289110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x289114: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x289114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x289118: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x289118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x28911c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x28911cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x289120: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x289120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x289124: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x289124u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x289128: 0x310c3  sra         $v0, $v1, 3
    ctx->pc = 0x289128u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 3));
    // 0x28912c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x28912cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x289130: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x289130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x289134: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x289134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x289138: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x289138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28913c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28913cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289140: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x289140u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x289144: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x289144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x289148: 0xa3829fb8  sb          $v0, -0x6048($gp)
    ctx->pc = 0x289148u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 2));
    // 0x28914c: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x28914cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x289150: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x289150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x289154: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x289154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x289158: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x289158u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x28915c: 0x0  nop
    ctx->pc = 0x28915cu;
    // NOP
    // 0x289160: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x289160u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x289164: 0x46032003  div.s       $f0, $f4, $f3
    ctx->pc = 0x289164u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x289168: 0x4600151c  madd.s      $f20, $f2, $f0
    ctx->pc = 0x289168u;
    ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
label_28916c:
    // 0x28916c: 0xc047466  jal         func_11D198
    ctx->pc = 0x28916Cu;
    SET_GPR_U32(ctx, 31, 0x289174u);
    ctx->pc = 0x289170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28916Cu;
    // 0x289170: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x28916Cu, 0x289174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289174u;
label_289174:
    // 0x289174: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x289174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x289178: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x289178u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x28917c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x28917cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x289180: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x289180u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289184: 0xc047466  jal         func_11D198
    ctx->pc = 0x289184u;
    SET_GPR_U32(ctx, 31, 0x28918Cu);
    ctx->pc = 0x289188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289184u;
    // 0x289188: 0x46140300  add.s       $f12, $f0, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x289184u, 0x28918Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28918Cu;
label_28918c:
    // 0x28918c: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x28918cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x289190: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x289190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x289194: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x289194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x289198: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x289198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28919c: 0x3e00008  jr          $ra
    ctx->pc = 0x28919Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2891A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28919Cu;
        // 0x2891a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28919Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2891A4u;
    // 0x2891a4: 0x0  nop
    ctx->pc = 0x2891a4u;
    // NOP
    // 0x2891a8: 0x0  nop
    ctx->pc = 0x2891a8u;
    // NOP
    // 0x2891ac: 0x0  nop
    ctx->pc = 0x2891acu;
    // NOP
    ctx->pc = 0x2891b0u;
}
