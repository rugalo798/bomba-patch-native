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

// Function: sub_0027DAE0
// Address: 0x27dae0 - 0x27e7d0
void sub_0027DAE0_0x27dae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027DAE0_0x27dae0");
#endif

    switch (ctx->pc) {
        case 0x27db00u: goto label_27db00;
        case 0x27e15cu: goto label_27e15c;
        default: break;
    }

    ctx->pc = 0x27dae0u;

    // 0x27dae0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x27dae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27dae4: 0x50a3019d  beql        $a1, $v1, . + 4 + (0x19D << 2)
    ctx->pc = 0x27DAE4u;
    {
        const bool branch_taken_0x27dae4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x27dae4) {
            ctx->pc = 0x27DAE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27DAE4u;
            // 0x27dae8: 0x90860002  lbu         $a2, 0x2($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27E15Cu;
            goto label_27e15c;
        }
    }
    ctx->pc = 0x27DAECu;
    // 0x27daec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x27daecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27daf0: 0x50a30003  beql        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27DAF0u;
    {
        const bool branch_taken_0x27daf0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x27daf0) {
            ctx->pc = 0x27DAF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27DAF0u;
            // 0x27daf4: 0x90860002  lbu         $a2, 0x2($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27DB00u;
            goto label_27db00;
        }
    }
    ctx->pc = 0x27DAF8u;
    // 0x27daf8: 0x10000332  b           . + 4 + (0x332 << 2)
    ctx->pc = 0x27DAF8u;
    {
        const bool branch_taken_0x27daf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27daf8) {
            ctx->pc = 0x27E7C4u;
            goto label_27e7c4;
        }
    }
    ctx->pc = 0x27DB00u;
label_27db00:
    // 0x27db00: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x27db00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
    // 0x27db04: 0x3465851f  ori         $a1, $v1, 0x851F
    ctx->pc = 0x27db04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
    // 0x27db08: 0x30c9007f  andi        $t1, $a2, 0x7F
    ctx->pc = 0x27db08u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x27db0c: 0x91940  sll         $v1, $t1, 5
    ctx->pc = 0x27db0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 5));
    // 0x27db10: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x27db10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27db14: 0x347c2  srl         $t0, $v1, 31
    ctx->pc = 0x27db14u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x27db18: 0x0  nop
    ctx->pc = 0x27db18u;
    // NOP
    // 0x27db1c: 0x3810  mfhi        $a3
    ctx->pc = 0x27db1cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27db20: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x27db20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x27db24: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x27db24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x27db28: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27db28u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27db2c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27db2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27db30: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27db30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27db34: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27db34u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27db38: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27db38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27db3c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27db3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27db40: 0xa0860002  sb          $a2, 0x2($a0)
    ctx->pc = 0x27db40u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x27db44: 0x908a0003  lbu         $t2, 0x3($a0)
    ctx->pc = 0x27db44u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x27db48: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27db48u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27db4c: 0x93140  sll         $a2, $t1, 5
    ctx->pc = 0x27db4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 5));
    // 0x27db50: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27db50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27db54: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27db54u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27db58: 0x0  nop
    ctx->pc = 0x27db58u;
    // NOP
    // 0x27db5c: 0x3810  mfhi        $a3
    ctx->pc = 0x27db5cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27db60: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27db60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27db64: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27db64u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27db68: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27db68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27db6c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27db6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27db70: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27db70u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27db74: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27db74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27db78: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27db78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27db7c: 0xa0860003  sb          $a2, 0x3($a0)
    ctx->pc = 0x27db7cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x27db80: 0x908a0004  lbu         $t2, 0x4($a0)
    ctx->pc = 0x27db80u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27db84: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27db84u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27db88: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27db88u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27db8c: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27db8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27db90: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27db90u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27db94: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27db94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27db98: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27db98u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27db9c: 0x0  nop
    ctx->pc = 0x27db9cu;
    // NOP
    // 0x27dba0: 0x3810  mfhi        $a3
    ctx->pc = 0x27dba0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27dba4: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27dba4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27dba8: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27dba8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27dbac: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27dbacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27dbb0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27dbb0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27dbb4: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27dbb4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27dbb8: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27dbb8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27dbbc: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27dbbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27dbc0: 0xa0860004  sb          $a2, 0x4($a0)
    ctx->pc = 0x27dbc0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x27dbc4: 0x908a0005  lbu         $t2, 0x5($a0)
    ctx->pc = 0x27dbc4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x27dbc8: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27dbc8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27dbcc: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27dbccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27dbd0: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27dbd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27dbd4: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27dbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27dbd8: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27dbd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27dbdc: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27dbdcu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27dbe0: 0x0  nop
    ctx->pc = 0x27dbe0u;
    // NOP
    // 0x27dbe4: 0x3810  mfhi        $a3
    ctx->pc = 0x27dbe4u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27dbe8: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27dbe8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27dbec: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27dbecu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27dbf0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27dbf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27dbf4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27dbf4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27dbf8: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27dbf8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27dbfc: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27dbfcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27dc00: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27dc00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27dc04: 0xa0860005  sb          $a2, 0x5($a0)
    ctx->pc = 0x27dc04u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x27dc08: 0x908a0006  lbu         $t2, 0x6($a0)
    ctx->pc = 0x27dc08u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x27dc0c: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27dc0cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27dc10: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27dc10u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27dc14: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27dc14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27dc18: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27dc18u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27dc1c: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27dc1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27dc20: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27dc20u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27dc24: 0x0  nop
    ctx->pc = 0x27dc24u;
    // NOP
    // 0x27dc28: 0x3810  mfhi        $a3
    ctx->pc = 0x27dc28u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27dc2c: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27dc2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27dc30: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27dc30u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27dc34: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27dc34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27dc38: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27dc38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27dc3c: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27dc3cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27dc40: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27dc40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27dc44: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27dc44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27dc48: 0xa0860006  sb          $a2, 0x6($a0)
    ctx->pc = 0x27dc48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 6));
    // 0x27dc4c: 0x908a0007  lbu         $t2, 0x7($a0)
    ctx->pc = 0x27dc4cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x27dc50: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27dc50u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27dc54: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27dc54u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27dc58: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27dc58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27dc5c: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27dc5cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27dc60: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27dc60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27dc64: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27dc64u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27dc68: 0x0  nop
    ctx->pc = 0x27dc68u;
    // NOP
    // 0x27dc6c: 0x3810  mfhi        $a3
    ctx->pc = 0x27dc6cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27dc70: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27dc70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27dc74: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27dc74u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27dc78: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27dc78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27dc7c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27dc7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27dc80: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27dc80u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27dc84: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27dc84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27dc88: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27dc88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27dc8c: 0xa0860007  sb          $a2, 0x7($a0)
    ctx->pc = 0x27dc8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 6));
    // 0x27dc90: 0x908a0008  lbu         $t2, 0x8($a0)
    ctx->pc = 0x27dc90u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x27dc94: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27dc94u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27dc98: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27dc98u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27dc9c: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27dc9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27dca0: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27dca0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27dca4: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27dca4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27dca8: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27dca8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27dcac: 0x0  nop
    ctx->pc = 0x27dcacu;
    // NOP
    // 0x27dcb0: 0x3810  mfhi        $a3
    ctx->pc = 0x27dcb0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27dcb4: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27dcb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27dcb8: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27dcb8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27dcbc: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27dcbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27dcc0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27dcc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27dcc4: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27dcc4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27dcc8: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27dcc8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27dccc: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27dcccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27dcd0: 0xa0860008  sb          $a2, 0x8($a0)
    ctx->pc = 0x27dcd0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 6));
    // 0x27dcd4: 0x908a0009  lbu         $t2, 0x9($a0)
    ctx->pc = 0x27dcd4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x27dcd8: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27dcd8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27dcdc: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27dcdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27dce0: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27dce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27dce4: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27dce4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27dce8: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27dce8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27dcec: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27dcecu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27dcf0: 0x0  nop
    ctx->pc = 0x27dcf0u;
    // NOP
    // 0x27dcf4: 0x3810  mfhi        $a3
    ctx->pc = 0x27dcf4u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27dcf8: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27dcf8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27dcfc: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27dcfcu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27dd00: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27dd00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27dd04: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27dd04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27dd08: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27dd08u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27dd0c: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27dd0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27dd10: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27dd10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27dd14: 0xa0860009  sb          $a2, 0x9($a0)
    ctx->pc = 0x27dd14u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x27dd18: 0x908a000a  lbu         $t2, 0xA($a0)
    ctx->pc = 0x27dd18u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x27dd1c: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27dd1cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27dd20: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27dd20u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27dd24: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27dd24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27dd28: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27dd28u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27dd2c: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27dd2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27dd30: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27dd30u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27dd34: 0x0  nop
    ctx->pc = 0x27dd34u;
    // NOP
    // 0x27dd38: 0x3810  mfhi        $a3
    ctx->pc = 0x27dd38u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27dd3c: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27dd3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27dd40: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27dd40u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27dd44: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27dd44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27dd48: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27dd48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27dd4c: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27dd4cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27dd50: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27dd50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27dd54: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27dd54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27dd58: 0xa086000a  sb          $a2, 0xA($a0)
    ctx->pc = 0x27dd58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 6));
    // 0x27dd5c: 0x908a000b  lbu         $t2, 0xB($a0)
    ctx->pc = 0x27dd5cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x27dd60: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27dd60u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27dd64: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27dd64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27dd68: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27dd68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27dd6c: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27dd6cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27dd70: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27dd70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27dd74: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27dd74u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27dd78: 0x0  nop
    ctx->pc = 0x27dd78u;
    // NOP
    // 0x27dd7c: 0x3810  mfhi        $a3
    ctx->pc = 0x27dd7cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27dd80: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27dd80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27dd84: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27dd84u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27dd88: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27dd88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27dd8c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27dd8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27dd90: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27dd90u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27dd94: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27dd94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27dd98: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27dd98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27dd9c: 0xa086000b  sb          $a2, 0xB($a0)
    ctx->pc = 0x27dd9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 6));
    // 0x27dda0: 0x908a000c  lbu         $t2, 0xC($a0)
    ctx->pc = 0x27dda0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x27dda4: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27dda4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27dda8: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27dda8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27ddac: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27ddacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27ddb0: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27ddb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27ddb4: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27ddb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ddb8: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27ddb8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27ddbc: 0x0  nop
    ctx->pc = 0x27ddbcu;
    // NOP
    // 0x27ddc0: 0x3810  mfhi        $a3
    ctx->pc = 0x27ddc0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27ddc4: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27ddc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27ddc8: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27ddc8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27ddcc: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27ddccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27ddd0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27ddd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27ddd4: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27ddd4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27ddd8: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27ddd8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27dddc: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27dddcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27dde0: 0xa086000c  sb          $a2, 0xC($a0)
    ctx->pc = 0x27dde0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x27dde4: 0x908a000d  lbu         $t2, 0xD($a0)
    ctx->pc = 0x27dde4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x27dde8: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27dde8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27ddec: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27ddecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27ddf0: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27ddf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27ddf4: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27ddf4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27ddf8: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27ddf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ddfc: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27ddfcu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27de00: 0x0  nop
    ctx->pc = 0x27de00u;
    // NOP
    // 0x27de04: 0x3810  mfhi        $a3
    ctx->pc = 0x27de04u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27de08: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27de08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27de0c: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27de0cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27de10: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27de10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27de14: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27de14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27de18: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27de18u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27de1c: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27de1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27de20: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27de20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27de24: 0xa086000d  sb          $a2, 0xD($a0)
    ctx->pc = 0x27de24u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 6));
    // 0x27de28: 0x908a000e  lbu         $t2, 0xE($a0)
    ctx->pc = 0x27de28u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x27de2c: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27de2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27de30: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27de30u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27de34: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27de34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27de38: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27de38u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27de3c: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27de3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27de40: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27de40u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27de44: 0x0  nop
    ctx->pc = 0x27de44u;
    // NOP
    // 0x27de48: 0x3810  mfhi        $a3
    ctx->pc = 0x27de48u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27de4c: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27de4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27de50: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27de50u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27de54: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27de54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27de58: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27de58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27de5c: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27de5cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27de60: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27de60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27de64: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27de64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27de68: 0xa086000e  sb          $a2, 0xE($a0)
    ctx->pc = 0x27de68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 6));
    // 0x27de6c: 0x908a000f  lbu         $t2, 0xF($a0)
    ctx->pc = 0x27de6cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x27de70: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27de70u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27de74: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27de74u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27de78: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27de78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27de7c: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27de7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27de80: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27de80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27de84: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27de84u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27de88: 0x0  nop
    ctx->pc = 0x27de88u;
    // NOP
    // 0x27de8c: 0x3810  mfhi        $a3
    ctx->pc = 0x27de8cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27de90: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27de90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27de94: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27de94u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27de98: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27de98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27de9c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27de9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27dea0: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27dea0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27dea4: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27dea4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27dea8: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27dea8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27deac: 0xa086000f  sb          $a2, 0xF($a0)
    ctx->pc = 0x27deacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 6));
    // 0x27deb0: 0x908a0010  lbu         $t2, 0x10($a0)
    ctx->pc = 0x27deb0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x27deb4: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27deb4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27deb8: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27deb8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27debc: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27debcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27dec0: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27dec0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27dec4: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27dec4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27dec8: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27dec8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27decc: 0x0  nop
    ctx->pc = 0x27deccu;
    // NOP
    // 0x27ded0: 0x3810  mfhi        $a3
    ctx->pc = 0x27ded0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27ded4: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27ded4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27ded8: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27ded8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27dedc: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27dedcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27dee0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27dee0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27dee4: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27dee4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27dee8: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27dee8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27deec: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27deecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27def0: 0xa0860010  sb          $a2, 0x10($a0)
    ctx->pc = 0x27def0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x27def4: 0x908a0011  lbu         $t2, 0x11($a0)
    ctx->pc = 0x27def4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x27def8: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27def8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27defc: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27defcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27df00: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27df00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27df04: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27df04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27df08: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27df08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27df0c: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27df0cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27df10: 0x0  nop
    ctx->pc = 0x27df10u;
    // NOP
    // 0x27df14: 0x3810  mfhi        $a3
    ctx->pc = 0x27df14u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27df18: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27df18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27df1c: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27df1cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27df20: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27df20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27df24: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27df24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27df28: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27df28u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27df2c: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27df2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27df30: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27df30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27df34: 0xa0860011  sb          $a2, 0x11($a0)
    ctx->pc = 0x27df34u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 6));
    // 0x27df38: 0x908a0012  lbu         $t2, 0x12($a0)
    ctx->pc = 0x27df38u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x27df3c: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27df3cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27df40: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27df40u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27df44: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27df44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27df48: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27df48u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27df4c: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27df4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27df50: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27df50u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27df54: 0x0  nop
    ctx->pc = 0x27df54u;
    // NOP
    // 0x27df58: 0x3810  mfhi        $a3
    ctx->pc = 0x27df58u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27df5c: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27df5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27df60: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27df60u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27df64: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27df64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27df68: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27df68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27df6c: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27df6cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27df70: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27df70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27df74: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27df74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27df78: 0xa0860012  sb          $a2, 0x12($a0)
    ctx->pc = 0x27df78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 6));
    // 0x27df7c: 0x908a0015  lbu         $t2, 0x15($a0)
    ctx->pc = 0x27df7cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x27df80: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27df80u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27df84: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27df84u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27df88: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27df88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27df8c: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27df8cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27df90: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27df90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27df94: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27df94u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27df98: 0x0  nop
    ctx->pc = 0x27df98u;
    // NOP
    // 0x27df9c: 0x3810  mfhi        $a3
    ctx->pc = 0x27df9cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27dfa0: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27dfa0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27dfa4: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27dfa4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27dfa8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27dfa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27dfac: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27dfacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27dfb0: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27dfb0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27dfb4: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27dfb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27dfb8: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27dfb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27dfbc: 0xa0860015  sb          $a2, 0x15($a0)
    ctx->pc = 0x27dfbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 6));
    // 0x27dfc0: 0x908a0016  lbu         $t2, 0x16($a0)
    ctx->pc = 0x27dfc0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x27dfc4: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27dfc4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27dfc8: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27dfc8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27dfcc: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27dfccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27dfd0: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27dfd0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27dfd4: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27dfd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27dfd8: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27dfd8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27dfdc: 0x0  nop
    ctx->pc = 0x27dfdcu;
    // NOP
    // 0x27dfe0: 0x3810  mfhi        $a3
    ctx->pc = 0x27dfe0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27dfe4: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27dfe4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27dfe8: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27dfe8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27dfec: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27dfecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27dff0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27dff0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27dff4: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27dff4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27dff8: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27dff8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27dffc: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27dffcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e000: 0xa0860016  sb          $a2, 0x16($a0)
    ctx->pc = 0x27e000u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e004: 0x908a0018  lbu         $t2, 0x18($a0)
    ctx->pc = 0x27e004u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x27e008: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e008u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e00c: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27e00cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27e010: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e014: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27e014u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27e018: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e018u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e01c: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e01cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e020: 0x0  nop
    ctx->pc = 0x27e020u;
    // NOP
    // 0x27e024: 0x3810  mfhi        $a3
    ctx->pc = 0x27e024u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e028: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e028u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e02c: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27e02cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27e030: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e030u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e034: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e034u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e038: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e038u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e03c: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e03cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e040: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e040u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e044: 0xa0860018  sb          $a2, 0x18($a0)
    ctx->pc = 0x27e044u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e048: 0x908a0014  lbu         $t2, 0x14($a0)
    ctx->pc = 0x27e048u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x27e04c: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e04cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e050: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27e050u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27e054: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e058: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27e058u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27e05c: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e05cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e060: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e060u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e064: 0x0  nop
    ctx->pc = 0x27e064u;
    // NOP
    // 0x27e068: 0x3810  mfhi        $a3
    ctx->pc = 0x27e068u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e06c: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e06cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e070: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27e070u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27e074: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e074u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e078: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e078u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e07c: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e07cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e080: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e080u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e084: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e084u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e088: 0xa0860014  sb          $a2, 0x14($a0)
    ctx->pc = 0x27e088u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e08c: 0x908a0019  lbu         $t2, 0x19($a0)
    ctx->pc = 0x27e08cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x27e090: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e090u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e094: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x27e094u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27e098: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x27e098u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e09c: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27e09cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27e0a0: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e0a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e0a4: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e0a4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e0a8: 0x0  nop
    ctx->pc = 0x27e0a8u;
    // NOP
    // 0x27e0ac: 0x3810  mfhi        $a3
    ctx->pc = 0x27e0acu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e0b0: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e0b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e0b4: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27e0b4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27e0b8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e0b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e0bc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e0bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e0c0: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e0c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e0c4: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e0c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e0c8: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e0c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e0cc: 0xa0860019  sb          $a2, 0x19($a0)
    ctx->pc = 0x27e0ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e0d0: 0x908a001a  lbu         $t2, 0x1A($a0)
    ctx->pc = 0x27e0d0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x27e0d4: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e0d4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e0d8: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x27e0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27e0dc: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x27e0dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e0e0: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27e0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27e0e4: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e0e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e0e8: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e0e8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e0ec: 0x0  nop
    ctx->pc = 0x27e0ecu;
    // NOP
    // 0x27e0f0: 0x3810  mfhi        $a3
    ctx->pc = 0x27e0f0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e0f4: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e0f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e0f8: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27e0f8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27e0fc: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e0fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e100: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e100u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e104: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e104u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e108: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e108u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e10c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e10cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e110: 0xa086001a  sb          $a2, 0x1A($a0)
    ctx->pc = 0x27e110u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e114: 0x90880013  lbu         $t0, 0x13($a0)
    ctx->pc = 0x27e114u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x27e118: 0x3107007f  andi        $a3, $t0, 0x7F
    ctx->pc = 0x27e118u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27e11c: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x27e11cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27e120: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x27e120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x27e124: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27e124u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27e128: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e128u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e12c: 0x637c2  srl         $a2, $a2, 31
    ctx->pc = 0x27e12cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e130: 0x0  nop
    ctx->pc = 0x27e130u;
    // NOP
    // 0x27e134: 0x2810  mfhi        $a1
    ctx->pc = 0x27e134u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x27e138: 0x1031824  and         $v1, $t0, $v1
    ctx->pc = 0x27e138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 3));
    // 0x27e13c: 0x52983  sra         $a1, $a1, 6
    ctx->pc = 0x27e13cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 6));
    // 0x27e140: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x27e140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27e144: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x27e144u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x27e148: 0xe52823  subu        $a1, $a3, $a1
    ctx->pc = 0x27e148u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x27e14c: 0x30a5007f  andi        $a1, $a1, 0x7F
    ctx->pc = 0x27e14cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x27e150: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x27e150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x27e154: 0x1000019b  b           . + 4 + (0x19B << 2)
    ctx->pc = 0x27E154u;
    {
        const bool branch_taken_0x27e154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E154u;
        // 0x27e158: 0xa0830013  sb          $v1, 0x13($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e154) {
            ctx->pc = 0x27E7C4u;
            goto label_27e7c4;
        }
    }
    ctx->pc = 0x27E15Cu;
label_27e15c:
    // 0x27e15c: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x27e15cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
    // 0x27e160: 0x3465851f  ori         $a1, $v1, 0x851F
    ctx->pc = 0x27e160u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
    // 0x27e164: 0x30c9007f  andi        $t1, $a2, 0x7F
    ctx->pc = 0x27e164u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x27e168: 0x91980  sll         $v1, $t1, 6
    ctx->pc = 0x27e168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
    // 0x27e16c: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x27e16cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e170: 0x347c2  srl         $t0, $v1, 31
    ctx->pc = 0x27e170u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x27e174: 0x0  nop
    ctx->pc = 0x27e174u;
    // NOP
    // 0x27e178: 0x3810  mfhi        $a3
    ctx->pc = 0x27e178u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e17c: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x27e17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x27e180: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x27e180u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x27e184: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e184u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e188: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e18c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e18cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e190: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e190u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e194: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e194u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e198: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e198u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e19c: 0xa0860002  sb          $a2, 0x2($a0)
    ctx->pc = 0x27e19cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e1a0: 0x908a0003  lbu         $t2, 0x3($a0)
    ctx->pc = 0x27e1a0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x27e1a4: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e1a4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e1a8: 0x93180  sll         $a2, $t1, 6
    ctx->pc = 0x27e1a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
    // 0x27e1ac: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e1acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e1b0: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e1b0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e1b4: 0x0  nop
    ctx->pc = 0x27e1b4u;
    // NOP
    // 0x27e1b8: 0x3810  mfhi        $a3
    ctx->pc = 0x27e1b8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e1bc: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e1bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e1c0: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e1c0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e1c4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e1c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e1c8: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e1c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e1cc: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e1ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e1d0: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e1d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e1d4: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e1d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e1d8: 0xa0860003  sb          $a2, 0x3($a0)
    ctx->pc = 0x27e1d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e1dc: 0x908a0004  lbu         $t2, 0x4($a0)
    ctx->pc = 0x27e1dcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27e1e0: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e1e0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e1e4: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27e1e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27e1e8: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e1ec: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27e1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27e1f0: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e1f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e1f4: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e1f4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e1f8: 0x0  nop
    ctx->pc = 0x27e1f8u;
    // NOP
    // 0x27e1fc: 0x3810  mfhi        $a3
    ctx->pc = 0x27e1fcu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e200: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e200u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e204: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e204u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e208: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e208u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e20c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e20cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e210: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e210u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e214: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e214u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e218: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e218u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e21c: 0xa0860004  sb          $a2, 0x4($a0)
    ctx->pc = 0x27e21cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e220: 0x908a0005  lbu         $t2, 0x5($a0)
    ctx->pc = 0x27e220u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x27e224: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e224u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e228: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27e228u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27e22c: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e22cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e230: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27e230u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27e234: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e234u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e238: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e238u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e23c: 0x0  nop
    ctx->pc = 0x27e23cu;
    // NOP
    // 0x27e240: 0x3810  mfhi        $a3
    ctx->pc = 0x27e240u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e244: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e244u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e248: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e248u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e24c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e24cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e250: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e250u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e254: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e254u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e258: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e258u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e25c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e25cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e260: 0xa0860005  sb          $a2, 0x5($a0)
    ctx->pc = 0x27e260u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e264: 0x908a0006  lbu         $t2, 0x6($a0)
    ctx->pc = 0x27e264u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x27e268: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e268u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e26c: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27e26cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27e270: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e274: 0x63140  sll         $a2, $a2, 5
    ctx->pc = 0x27e274u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x27e278: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e278u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e27c: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e27cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e280: 0x0  nop
    ctx->pc = 0x27e280u;
    // NOP
    // 0x27e284: 0x3810  mfhi        $a3
    ctx->pc = 0x27e284u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e288: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e288u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e28c: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e28cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e290: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e290u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e294: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e294u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e298: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e298u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e29c: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e29cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e2a0: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e2a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e2a4: 0xa0860006  sb          $a2, 0x6($a0)
    ctx->pc = 0x27e2a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e2a8: 0x908a0007  lbu         $t2, 0x7($a0)
    ctx->pc = 0x27e2a8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x27e2ac: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e2acu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e2b0: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27e2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27e2b4: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e2b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e2b8: 0x63140  sll         $a2, $a2, 5
    ctx->pc = 0x27e2b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x27e2bc: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e2bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e2c0: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e2c0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e2c4: 0x0  nop
    ctx->pc = 0x27e2c4u;
    // NOP
    // 0x27e2c8: 0x3810  mfhi        $a3
    ctx->pc = 0x27e2c8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e2cc: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e2ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e2d0: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e2d0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e2d4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e2d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e2d8: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e2d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e2dc: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e2e0: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e2e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e2e4: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e2e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e2e8: 0xa0860007  sb          $a2, 0x7($a0)
    ctx->pc = 0x27e2e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e2ec: 0x908a0008  lbu         $t2, 0x8($a0)
    ctx->pc = 0x27e2ecu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x27e2f0: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e2f0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e2f4: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27e2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27e2f8: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e2fc: 0x63140  sll         $a2, $a2, 5
    ctx->pc = 0x27e2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x27e300: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e300u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e304: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e304u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e308: 0x0  nop
    ctx->pc = 0x27e308u;
    // NOP
    // 0x27e30c: 0x3810  mfhi        $a3
    ctx->pc = 0x27e30cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e310: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e310u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e314: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e314u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e318: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e31c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e31cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e320: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e320u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e324: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e324u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e328: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e328u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e32c: 0xa0860008  sb          $a2, 0x8($a0)
    ctx->pc = 0x27e32cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e330: 0x908a0009  lbu         $t2, 0x9($a0)
    ctx->pc = 0x27e330u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x27e334: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e334u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e338: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27e338u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27e33c: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e33cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e340: 0x63140  sll         $a2, $a2, 5
    ctx->pc = 0x27e340u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x27e344: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e344u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e348: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e348u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e34c: 0x0  nop
    ctx->pc = 0x27e34cu;
    // NOP
    // 0x27e350: 0x3810  mfhi        $a3
    ctx->pc = 0x27e350u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e354: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e354u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e358: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e358u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e35c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e35cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e360: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e360u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e364: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e364u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e368: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e368u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e36c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e36cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e370: 0xa0860009  sb          $a2, 0x9($a0)
    ctx->pc = 0x27e370u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e374: 0x908a000a  lbu         $t2, 0xA($a0)
    ctx->pc = 0x27e374u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x27e378: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e378u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e37c: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27e37cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27e380: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e384: 0x63140  sll         $a2, $a2, 5
    ctx->pc = 0x27e384u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x27e388: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e388u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e38c: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e38cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e390: 0x0  nop
    ctx->pc = 0x27e390u;
    // NOP
    // 0x27e394: 0x3810  mfhi        $a3
    ctx->pc = 0x27e394u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e398: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e398u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e39c: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e39cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e3a0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e3a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e3a4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e3a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e3a8: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e3a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e3ac: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e3acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e3b0: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e3b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e3b4: 0xa086000a  sb          $a2, 0xA($a0)
    ctx->pc = 0x27e3b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e3b8: 0x908a000b  lbu         $t2, 0xB($a0)
    ctx->pc = 0x27e3b8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x27e3bc: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e3bcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e3c0: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27e3c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27e3c4: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e3c8: 0x63140  sll         $a2, $a2, 5
    ctx->pc = 0x27e3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x27e3cc: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e3ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e3d0: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e3d0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e3d4: 0x0  nop
    ctx->pc = 0x27e3d4u;
    // NOP
    // 0x27e3d8: 0x3810  mfhi        $a3
    ctx->pc = 0x27e3d8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e3dc: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e3dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e3e0: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e3e0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e3e4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e3e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e3e8: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e3e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e3ec: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e3ecu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e3f0: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e3f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e3f4: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e3f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e3f8: 0xa086000b  sb          $a2, 0xB($a0)
    ctx->pc = 0x27e3f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e3fc: 0x908a000c  lbu         $t2, 0xC($a0)
    ctx->pc = 0x27e3fcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x27e400: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e400u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e404: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27e404u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27e408: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e40c: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27e40cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27e410: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e410u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e414: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e414u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e418: 0x0  nop
    ctx->pc = 0x27e418u;
    // NOP
    // 0x27e41c: 0x3810  mfhi        $a3
    ctx->pc = 0x27e41cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e420: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e420u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e424: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e424u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e428: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e428u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e42c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e42cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e430: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e430u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e434: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e434u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e438: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e438u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e43c: 0xa086000c  sb          $a2, 0xC($a0)
    ctx->pc = 0x27e43cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e440: 0x908a000d  lbu         $t2, 0xD($a0)
    ctx->pc = 0x27e440u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x27e444: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e444u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e448: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27e448u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27e44c: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e44cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e450: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27e450u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27e454: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e454u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e458: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e458u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e45c: 0x0  nop
    ctx->pc = 0x27e45cu;
    // NOP
    // 0x27e460: 0x3810  mfhi        $a3
    ctx->pc = 0x27e460u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e464: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e464u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e468: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e468u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e46c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e46cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e470: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e470u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e474: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e474u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e478: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e478u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e47c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e47cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e480: 0xa086000d  sb          $a2, 0xD($a0)
    ctx->pc = 0x27e480u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e484: 0x908a000e  lbu         $t2, 0xE($a0)
    ctx->pc = 0x27e484u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x27e488: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e488u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e48c: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27e48cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27e490: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e494: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27e494u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27e498: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e498u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e49c: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e49cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e4a0: 0x0  nop
    ctx->pc = 0x27e4a0u;
    // NOP
    // 0x27e4a4: 0x3810  mfhi        $a3
    ctx->pc = 0x27e4a4u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e4a8: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e4a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e4ac: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e4acu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e4b0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e4b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e4b4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e4b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e4b8: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e4b8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e4bc: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e4bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e4c0: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e4c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e4c4: 0xa086000e  sb          $a2, 0xE($a0)
    ctx->pc = 0x27e4c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e4c8: 0x908a000f  lbu         $t2, 0xF($a0)
    ctx->pc = 0x27e4c8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x27e4cc: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e4ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e4d0: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27e4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27e4d4: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e4d8: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27e4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27e4dc: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e4dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e4e0: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e4e0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e4e4: 0x0  nop
    ctx->pc = 0x27e4e4u;
    // NOP
    // 0x27e4e8: 0x3810  mfhi        $a3
    ctx->pc = 0x27e4e8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e4ec: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e4ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e4f0: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e4f0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e4f4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e4f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e4f8: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e4f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e4fc: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e4fcu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e500: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e500u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e504: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e504u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e508: 0xa086000f  sb          $a2, 0xF($a0)
    ctx->pc = 0x27e508u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e50c: 0x908a0010  lbu         $t2, 0x10($a0)
    ctx->pc = 0x27e50cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x27e510: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e510u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e514: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27e514u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27e518: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e51c: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27e51cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27e520: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e520u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e524: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e524u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e528: 0x0  nop
    ctx->pc = 0x27e528u;
    // NOP
    // 0x27e52c: 0x3810  mfhi        $a3
    ctx->pc = 0x27e52cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e530: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e530u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e534: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e534u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e538: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e538u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e53c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e53cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e540: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e540u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e544: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e544u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e548: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e548u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e54c: 0xa0860010  sb          $a2, 0x10($a0)
    ctx->pc = 0x27e54cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e550: 0x908a0011  lbu         $t2, 0x11($a0)
    ctx->pc = 0x27e550u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x27e554: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e554u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e558: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27e558u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27e55c: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e55cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e560: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27e560u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27e564: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e564u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e568: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e568u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e56c: 0x0  nop
    ctx->pc = 0x27e56cu;
    // NOP
    // 0x27e570: 0x3810  mfhi        $a3
    ctx->pc = 0x27e570u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e574: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e574u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e578: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e578u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e57c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e57cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e580: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e580u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e584: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e584u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e588: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e588u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e58c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e58cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e590: 0xa0860011  sb          $a2, 0x11($a0)
    ctx->pc = 0x27e590u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e594: 0x908a0012  lbu         $t2, 0x12($a0)
    ctx->pc = 0x27e594u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x27e598: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e598u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e59c: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27e59cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27e5a0: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e5a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e5a4: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27e5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27e5a8: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e5a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e5ac: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e5acu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e5b0: 0x0  nop
    ctx->pc = 0x27e5b0u;
    // NOP
    // 0x27e5b4: 0x3810  mfhi        $a3
    ctx->pc = 0x27e5b4u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e5b8: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e5b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e5bc: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e5bcu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e5c0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e5c4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e5c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e5c8: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e5c8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e5cc: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e5ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e5d0: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e5d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e5d4: 0xa0860012  sb          $a2, 0x12($a0)
    ctx->pc = 0x27e5d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e5d8: 0x908a0015  lbu         $t2, 0x15($a0)
    ctx->pc = 0x27e5d8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x27e5dc: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e5dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e5e0: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27e5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27e5e4: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e5e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e5e8: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27e5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27e5ec: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e5ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e5f0: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e5f0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e5f4: 0x0  nop
    ctx->pc = 0x27e5f4u;
    // NOP
    // 0x27e5f8: 0x3810  mfhi        $a3
    ctx->pc = 0x27e5f8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e5fc: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e5fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e600: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e600u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e604: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e604u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e608: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e608u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e60c: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e60cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e610: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e610u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e614: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e614u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e618: 0xa0860015  sb          $a2, 0x15($a0)
    ctx->pc = 0x27e618u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e61c: 0x908a0016  lbu         $t2, 0x16($a0)
    ctx->pc = 0x27e61cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x27e620: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e620u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e624: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27e624u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27e628: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e62c: 0x63140  sll         $a2, $a2, 5
    ctx->pc = 0x27e62cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x27e630: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e630u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e634: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e634u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e638: 0x0  nop
    ctx->pc = 0x27e638u;
    // NOP
    // 0x27e63c: 0x3810  mfhi        $a3
    ctx->pc = 0x27e63cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e640: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e640u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e644: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e644u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e648: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e648u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e64c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e64cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e650: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e650u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e654: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e654u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e658: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e658u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e65c: 0xa0860016  sb          $a2, 0x16($a0)
    ctx->pc = 0x27e65cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e660: 0x908a0018  lbu         $t2, 0x18($a0)
    ctx->pc = 0x27e660u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x27e664: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e664u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e668: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27e668u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27e66c: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e66cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e670: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27e670u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27e674: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e674u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e678: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e678u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e67c: 0x0  nop
    ctx->pc = 0x27e67cu;
    // NOP
    // 0x27e680: 0x3810  mfhi        $a3
    ctx->pc = 0x27e680u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e684: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e684u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e688: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e688u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e68c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e68cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e690: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e690u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e694: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e694u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e698: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e698u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e69c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e69cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e6a0: 0xa0860018  sb          $a2, 0x18($a0)
    ctx->pc = 0x27e6a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e6a4: 0x908a0014  lbu         $t2, 0x14($a0)
    ctx->pc = 0x27e6a4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x27e6a8: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e6a8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e6ac: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x27e6acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x27e6b0: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27e6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e6b4: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27e6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27e6b8: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e6b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e6bc: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e6bcu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e6c0: 0x0  nop
    ctx->pc = 0x27e6c0u;
    // NOP
    // 0x27e6c4: 0x3810  mfhi        $a3
    ctx->pc = 0x27e6c4u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e6c8: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e6c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e6cc: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e6ccu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e6d0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e6d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e6d4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e6d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e6d8: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e6d8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e6dc: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e6dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e6e0: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e6e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e6e4: 0xa0860014  sb          $a2, 0x14($a0)
    ctx->pc = 0x27e6e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e6e8: 0x908a0019  lbu         $t2, 0x19($a0)
    ctx->pc = 0x27e6e8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x27e6ec: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e6ecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e6f0: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x27e6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27e6f4: 0xc93823  subu        $a3, $a2, $t1
    ctx->pc = 0x27e6f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e6f8: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x27e6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27e6fc: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x27e6fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x27e700: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27e700u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27e704: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e704u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e708: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e708u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e70c: 0x0  nop
    ctx->pc = 0x27e70cu;
    // NOP
    // 0x27e710: 0x3810  mfhi        $a3
    ctx->pc = 0x27e710u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e714: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e714u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e718: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e718u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e71c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e71cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e720: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e720u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e724: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e724u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e728: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e728u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e72c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e72cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e730: 0xa0860019  sb          $a2, 0x19($a0)
    ctx->pc = 0x27e730u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e734: 0x908a001a  lbu         $t2, 0x1A($a0)
    ctx->pc = 0x27e734u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x27e738: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27e738u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27e73c: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x27e73cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27e740: 0xc93823  subu        $a3, $a2, $t1
    ctx->pc = 0x27e740u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27e744: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x27e744u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27e748: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x27e748u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x27e74c: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27e74cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27e750: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e750u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e754: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27e754u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e758: 0x0  nop
    ctx->pc = 0x27e758u;
    // NOP
    // 0x27e75c: 0x3810  mfhi        $a3
    ctx->pc = 0x27e75cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27e760: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27e760u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27e764: 0x73943  sra         $a3, $a3, 5
    ctx->pc = 0x27e764u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 5));
    // 0x27e768: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27e768u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e76c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27e76cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27e770: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27e770u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27e774: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27e774u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e778: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27e778u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27e77c: 0xa086001a  sb          $a2, 0x1A($a0)
    ctx->pc = 0x27e77cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 6));
    // 0x27e780: 0x90880013  lbu         $t0, 0x13($a0)
    ctx->pc = 0x27e780u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x27e784: 0x3107007f  andi        $a3, $t0, 0x7F
    ctx->pc = 0x27e784u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27e788: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x27e788u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27e78c: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x27e78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x27e790: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x27e790u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27e794: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27e794u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e798: 0x637c2  srl         $a2, $a2, 31
    ctx->pc = 0x27e798u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27e79c: 0x0  nop
    ctx->pc = 0x27e79cu;
    // NOP
    // 0x27e7a0: 0x2810  mfhi        $a1
    ctx->pc = 0x27e7a0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x27e7a4: 0x1031824  and         $v1, $t0, $v1
    ctx->pc = 0x27e7a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 3));
    // 0x27e7a8: 0x52943  sra         $a1, $a1, 5
    ctx->pc = 0x27e7a8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 5));
    // 0x27e7ac: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x27e7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27e7b0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x27e7b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x27e7b4: 0xe52823  subu        $a1, $a3, $a1
    ctx->pc = 0x27e7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x27e7b8: 0x30a5007f  andi        $a1, $a1, 0x7F
    ctx->pc = 0x27e7b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x27e7bc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x27e7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x27e7c0: 0xa0830013  sb          $v1, 0x13($a0)
    ctx->pc = 0x27e7c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 3));
label_27e7c4:
    // 0x27e7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x27E7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27E7CCu;
    // 0x27e7cc: 0x0  nop
    ctx->pc = 0x27e7ccu;
    // NOP
    ctx->pc = 0x27e7d0u;
}
