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

// Function: sub_00269CB0
// Address: 0x269cb0 - 0x269f40
void sub_00269CB0_0x269cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269CB0_0x269cb0");
#endif

    switch (ctx->pc) {
        case 0x269d2cu: goto label_269d2c;
        case 0x269d5cu: goto label_269d5c;
        case 0x269db0u: goto label_269db0;
        case 0x269e04u: goto label_269e04;
        case 0x269eb4u: goto label_269eb4;
        case 0x269ee4u: goto label_269ee4;
        case 0x269f10u: goto label_269f10;
        default: break;
    }

    ctx->pc = 0x269cb0u;

    // 0x269cb0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x269cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x269cb4: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x269cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x269cb8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x269cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x269cbc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x269cbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x269cc0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x269cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x269cc4: 0x24e7df90  addiu       $a3, $a3, -0x2070
    ctx->pc = 0x269cc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958992));
    // 0x269cc8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x269cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x269ccc: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x269cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x269cd0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x269cd0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269cd4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x269cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x269cd8: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x269cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x269cdc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x269cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x269ce0: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x269ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x269ce4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x269ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x269ce8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x269ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269cec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x269cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x269cf0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x269cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x269cf4: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x269cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x269cf8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x269cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269cfc: 0x852823  subu        $a1, $a0, $a1
    ctx->pc = 0x269cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x269d00: 0x28a00  sll         $s1, $v0, 8
    ctx->pc = 0x269d00u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x269d04: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x269d04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x269d08: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x269d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x269d0c: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x269d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x269d10: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x269d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x269d14: 0x490c0  sll         $s2, $a0, 3
    ctx->pc = 0x269d14u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x269d18: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x269d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x269d1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x269d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x269d20: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x269d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x269d24: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x269d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x269d28: 0x244200f0  addiu       $v0, $v0, 0xF0
    ctx->pc = 0x269d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
label_269d2c:
    // 0x269d2c: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x269d2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x269d30: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x269d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x269d34: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x269d34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x269d38: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x269d38u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x269d3c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x269d3cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x269d40: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x269d40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x269d44: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x269D44u;
    {
        const bool branch_taken_0x269d44 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x269D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269D44u;
        // 0x269d48: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269d44) {
            ctx->pc = 0x269D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_269d2c;
        }
    }
    ctx->pc = 0x269D4Cu;
    // 0x269d4c: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x269d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x269d50: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x269d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x269d54: 0x24c6dfe0  addiu       $a2, $a2, -0x2020
    ctx->pc = 0x269d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959072));
    // 0x269d58: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x269d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_269d5c:
    // 0x269d5c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x269d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x269d60: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x269d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x269d64: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x269d64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x269d68: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x269d68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x269d6c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x269d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x269d70: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x269D70u;
    {
        const bool branch_taken_0x269d70 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x269d70) {
            ctx->pc = 0x269D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_269d5c;
        }
    }
    ctx->pc = 0x269D78u;
    // 0x269d78: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x269d78u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x269d7c: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x269d7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x269d80: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x269d80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x269d84: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x269d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x269d88: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x269d88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x269d8c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x269d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x269d90: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x269d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x269d94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x269d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x269d98: 0x94630100  lhu         $v1, 0x100($v1)
    ctx->pc = 0x269d98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 256)));
    // 0x269d9c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x269D9Cu;
    {
        const bool branch_taken_0x269d9c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x269DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269D9Cu;
        // 0x269da0: 0x24560002  addiu       $s6, $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269d9c) {
            ctx->pc = 0x269DB0u;
            goto label_269db0;
        }
    }
    ctx->pc = 0x269DA4u;
    // 0x269da4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x269da4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269da8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x269DA8u;
    {
        const bool branch_taken_0x269da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269DA8u;
        // 0x269dac: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x269da8) {
            ctx->pc = 0x269DCCu;
            goto label_269dcc;
        }
    }
    ctx->pc = 0x269DB0u;
label_269db0:
    // 0x269db0: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x269db0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x269db4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x269db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x269db8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x269db8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x269dbc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x269dbcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269dc0: 0x0  nop
    ctx->pc = 0x269dc0u;
    // NOP
    // 0x269dc4: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x269dc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x269dc8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x269dc8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_269dcc:
    // 0x269dcc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x269dccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x269dd0: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x269dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x269dd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269dd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269dd8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x269dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x269ddc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x269ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x269de0: 0xc4410080  lwc1        $f1, 0x80($v0)
    ctx->pc = 0x269de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x269de4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x269de4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x269de8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x269de8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269dec: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x269DECu;
    {
        const bool branch_taken_0x269dec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x269dec) {
            ctx->pc = 0x269DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269DECu;
            // 0x269df0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x269E04u;
            goto label_269e04;
        }
    }
    ctx->pc = 0x269DF4u;
    // 0x269df4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x269df4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x269df8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x269df8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x269dfc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x269DFCu;
    {
        const bool branch_taken_0x269dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269DFCu;
        // 0x269e00: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x269dfc) {
            ctx->pc = 0x269E1Cu;
            goto label_269e1c;
        }
    }
    ctx->pc = 0x269E04u;
label_269e04:
    // 0x269e04: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x269e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x269e08: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x269e08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x269e0c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x269e0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x269e10: 0x0  nop
    ctx->pc = 0x269e10u;
    // NOP
    // 0x269e14: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x269e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x269e18: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x269e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_269e1c:
    // 0x269e1c: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x269e1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x269e20: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x269E20u;
    {
        const bool branch_taken_0x269e20 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x269e20) {
            ctx->pc = 0x269E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269E20u;
            // 0x269e24: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269E38u;
            goto label_269e38;
        }
    }
    ctx->pc = 0x269E28u;
    // 0x269e28: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x269e28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x269e2c: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x269E2Cu;
    {
        const bool branch_taken_0x269e2c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x269e2c) {
            ctx->pc = 0x269E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269E2Cu;
            // 0x269e30: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269E38u;
            goto label_269e38;
        }
    }
    ctx->pc = 0x269E34u;
    // 0x269e34: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x269e34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_269e38:
    // 0x269e38: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x269e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x269e3c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x269e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x269e40: 0x24422414  addiu       $v0, $v0, 0x2414
    ctx->pc = 0x269e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9236));
    // 0x269e44: 0x246323e8  addiu       $v1, $v1, 0x23E8
    ctx->pc = 0x269e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9192));
    // 0x269e48: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x269e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x269e4c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x269e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x269e50: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x269e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x269e54: 0x2439821  addu        $s3, $s2, $v1
    ctx->pc = 0x269e54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x269e58: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x269e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x269e5c: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x269e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x269e60: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x269e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x269e64: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x269e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x269e68: 0xe6630000  swc1        $f3, 0x0($s3)
    ctx->pc = 0x269e68u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x269e6c: 0xe6620004  swc1        $f2, 0x4($s3)
    ctx->pc = 0x269e6cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x269e70: 0xe6610008  swc1        $f1, 0x8($s3)
    ctx->pc = 0x269e70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x269e74: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x269e74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x269e78: 0xc4430010  lwc1        $f3, 0x10($v0)
    ctx->pc = 0x269e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x269e7c: 0xc4420014  lwc1        $f2, 0x14($v0)
    ctx->pc = 0x269e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x269e80: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x269e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x269e84: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x269e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x269e88: 0xe6630010  swc1        $f3, 0x10($s3)
    ctx->pc = 0x269e88u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x269e8c: 0xe6620014  swc1        $f2, 0x14($s3)
    ctx->pc = 0x269e8cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
    // 0x269e90: 0xe6610018  swc1        $f1, 0x18($s3)
    ctx->pc = 0x269e90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x269e94: 0xe660001c  swc1        $f0, 0x1C($s3)
    ctx->pc = 0x269e94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    // 0x269e98: 0xc4420020  lwc1        $f2, 0x20($v0)
    ctx->pc = 0x269e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x269e9c: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x269e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x269ea0: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x269ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x269ea4: 0xe6620020  swc1        $f2, 0x20($s3)
    ctx->pc = 0x269ea4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
    // 0x269ea8: 0xe6610024  swc1        $f1, 0x24($s3)
    ctx->pc = 0x269ea8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
    // 0x269eac: 0xc0a1d98  jal         func_287660
    ctx->pc = 0x269EACu;
    SET_GPR_U32(ctx, 31, 0x269EB4u);
    ctx->pc = 0x269EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269EACu;
    // 0x269eb0: 0xe6600028  swc1        $f0, 0x28($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x287660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287660u, 0x269EACu, 0x269EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269EB4u;
label_269eb4:
    // 0x269eb4: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x269eb4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x269eb8: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x269EB8u;
    {
        const bool branch_taken_0x269eb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x269eb8) {
            ctx->pc = 0x269ED4u;
            goto label_269ed4;
        }
    }
    ctx->pc = 0x269EC0u;
    // 0x269ec0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x269ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x269ec4: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x269ec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x269ec8: 0x90421801  lbu         $v0, 0x1801($v0)
    ctx->pc = 0x269ec8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571801u));
    // 0x269ecc: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x269eccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x269ed0: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x269ed0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_269ed4:
    // 0x269ed4: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x269ed4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x269ed8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x269ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x269edc: 0xc0a1da0  jal         func_287680
    ctx->pc = 0x269EDCu;
    SET_GPR_U32(ctx, 31, 0x269EE4u);
    ctx->pc = 0x269EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269EDCu;
    // 0x269ee0: 0x2c550001  sltiu       $s5, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x287680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287680u, 0x269EDCu, 0x269EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269EE4u;
label_269ee4:
    // 0x269ee4: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x269ee4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x269ee8: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x269ee8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x269eec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x269eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x269ef0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x269ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269ef4: 0x24422395  addiu       $v0, $v0, 0x2395
    ctx->pc = 0x269ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9109));
    // 0x269ef8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x269ef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269efc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x269efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x269f00: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x269f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x269f04: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x269f04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x269f08: 0xc09f454  jal         func_27D150
    ctx->pc = 0x269F08u;
    SET_GPR_U32(ctx, 31, 0x269F10u);
    ctx->pc = 0x269F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269F08u;
    // 0x269f0c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D150u, 0x269F08u, 0x269F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269F10u;
label_269f10:
    // 0x269f10: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x269f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x269f14: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x269f14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x269f18: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x269f18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x269f1c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x269f1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x269f20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x269f20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269f24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x269f24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269f28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x269f28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269f2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x269f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269f30: 0x3e00008  jr          $ra
    ctx->pc = 0x269F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269F30u;
        // 0x269f34: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269F38u;
    // 0x269f38: 0x0  nop
    ctx->pc = 0x269f38u;
    // NOP
    // 0x269f3c: 0x0  nop
    ctx->pc = 0x269f3cu;
    // NOP
    ctx->pc = 0x269f40u;
}
