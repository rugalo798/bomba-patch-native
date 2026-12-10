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

// Function: sub_0011DAE0
// Address: 0x11dae0 - 0x11e170
void sub_0011DAE0_0x11dae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DAE0_0x11dae0");
#endif

    switch (ctx->pc) {
        case 0x11dc50u: goto label_11dc50;
        case 0x11dc90u: goto label_11dc90;
        case 0x11dcd8u: goto label_11dcd8;
        case 0x11dec8u: goto label_11dec8;
        default: break;
    }

    ctx->pc = 0x11dae0u;

    // 0x11dae0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x11dae0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dae4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11dae4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11dae8: 0x8503f  dsra32      $t2, $t0, 0
    ctx->pc = 0x11dae8u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x11daec: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x11daecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x11daf0: 0xa203c  dsll32      $a0, $t2, 0
    ctx->pc = 0x11daf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) << (32 + 0));
    // 0x11daf4: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x11daf4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x11daf8: 0x4810016  bgez        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x11DAF8u;
    {
        const bool branch_taken_0x11daf8 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x11DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DAF8u;
        // 0x11dafc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11daf8) {
            ctx->pc = 0x11DB54u;
            goto label_11db54;
        }
    }
    ctx->pc = 0x11DB00u;
    // 0x11db00: 0x8103c  dsll32      $v0, $t0, 0
    ctx->pc = 0x11db00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 0));
    // 0x11db04: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11db04u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11db08: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11db08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11db0c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11db0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11db10: 0x21023  negu        $v0, $v0
    ctx->pc = 0x11db10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11db14: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x11db14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x11db18: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11db18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11db1c: 0x41823  negu        $v1, $a0
    ctx->pc = 0x11db1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x11db20: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11db20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11db24: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x11db24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x11db28: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x11db28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x11db2c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x11db2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x11db30: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x11db30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11db34: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x11db34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x11db38: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11db38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11db3c: 0xc43024  and         $a2, $a2, $a0
    ctx->pc = 0x11db3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x11db40: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11db40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11db44: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x11db44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11db48: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11db48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11db4c: 0xc34025  or          $t0, $a2, $v1
    ctx->pc = 0x11db4cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x11db50: 0x8503f  dsra32      $t2, $t0, 0
    ctx->pc = 0x11db50u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 8) >> (32 + 0));
label_11db54:
    // 0x11db54: 0x5203f  dsra32      $a0, $a1, 0
    ctx->pc = 0x11db54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11db58: 0x4810013  bgez        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x11DB58u;
    {
        const bool branch_taken_0x11db58 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x11DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DB58u;
        // 0x11db5c: 0x42023  negu        $a0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11db58) {
            ctx->pc = 0x11DBA8u;
            goto label_11dba8;
        }
    }
    ctx->pc = 0x11DB60u;
    // 0x11db60: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x11db60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11db64: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11db64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11db68: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x11db68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x11db6c: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x11db6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x11db70: 0x21023  negu        $v0, $v0
    ctx->pc = 0x11db70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11db74: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11db74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11db78: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11db78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11db7c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11db7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11db80: 0xe33824  and         $a3, $a3, $v1
    ctx->pc = 0x11db80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x11db84: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11db84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11db88: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x11db88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x11db8c: 0x7183c  dsll32      $v1, $a3, 0
    ctx->pc = 0x11db8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 0));
    // 0x11db90: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11db90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11db94: 0xe53824  and         $a3, $a3, $a1
    ctx->pc = 0x11db94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 5));
    // 0x11db98: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x11db98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11db9c: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x11db9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x11dba0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x11dba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11dba4: 0xe42825  or          $a1, $a3, $a0
    ctx->pc = 0x11dba4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
label_11dba8:
    // 0x11dba8: 0x5483f  dsra32      $t1, $a1, 0
    ctx->pc = 0x11dba8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11dbac: 0x8683c  dsll32      $t5, $t0, 0
    ctx->pc = 0x11dbacu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 8) << (32 + 0));
    // 0x11dbb0: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x11dbb0u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x11dbb4: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x11dbb4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x11dbb8: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x11dbb8u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x11dbbc: 0x5383c  dsll32      $a3, $a1, 0
    ctx->pc = 0x11dbbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11dbc0: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x11dbc0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x11dbc4: 0x152000b0  bnez        $t1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x11DBC4u;
    {
        const bool branch_taken_0x11dbc4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DBC4u;
        // 0x11dbc8: 0x3a0c82d  daddu       $t9, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dbc4) {
            ctx->pc = 0x11DE88u;
            goto label_11de88;
        }
    }
    ctx->pc = 0x11DBCCu;
    // 0x11dbcc: 0x147102b  sltu        $v0, $t2, $a3
    ctx->pc = 0x11dbccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11dbd0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x11DBD0u;
    {
        const bool branch_taken_0x11dbd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DBD0u;
        // 0x11dbd4: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dbd0) {
            ctx->pc = 0x11DC50u;
            goto label_11dc50;
        }
    }
    ctx->pc = 0x11DBD8u;
    // 0x11dbd8: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x11dbd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11dbdc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11DBDCu;
    {
        const bool branch_taken_0x11dbdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DBDCu;
        // 0x11dbe0: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dbdc) {
            ctx->pc = 0x11DBF8u;
            goto label_11dbf8;
        }
    }
    ctx->pc = 0x11DBE4u;
    // 0x11dbe4: 0x2ce20100  sltiu       $v0, $a3, 0x100
    ctx->pc = 0x11dbe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11dbe8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x11dbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11dbec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11DBECu;
    {
        const bool branch_taken_0x11dbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DBECu;
        // 0x11dbf0: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dbec) {
            ctx->pc = 0x11DC0Cu;
            goto label_11dc0c;
        }
    }
    ctx->pc = 0x11DBF4u;
    // 0x11dbf4: 0x0  nop
    ctx->pc = 0x11dbf4u;
    // NOP
label_11dbf8:
    // 0x11dbf8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x11dbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11dbfc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11dbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11dc00: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x11dc00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11dc04: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x11dc04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11dc08: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x11dc08u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_11dc0c:
    // 0x11dc0c: 0x871806  srlv        $v1, $a3, $a0
    ctx->pc = 0x11dc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x11dc10: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x11dc10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11dc14: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x11dc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x11dc18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11dc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11dc1c: 0x90427f90  lbu         $v0, 0x7F90($v0)
    ctx->pc = 0x11dc1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32656)));
    // 0x11dc20: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11dc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11dc24: 0xa26023  subu        $t4, $a1, $v0
    ctx->pc = 0x11dc24u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x11dc28: 0x11800006  beqz        $t4, . + 4 + (0x6 << 2)
    ctx->pc = 0x11DC28u;
    {
        const bool branch_taken_0x11dc28 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC28u;
        // 0x11dc2c: 0xac1023  subu        $v0, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dc28) {
            ctx->pc = 0x11DC44u;
            goto label_11dc44;
        }
    }
    ctx->pc = 0x11DC30u;
    // 0x11dc30: 0x18a1804  sllv        $v1, $t2, $t4
    ctx->pc = 0x11dc30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x11dc34: 0x4d1006  srlv        $v0, $t5, $v0
    ctx->pc = 0x11dc34u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 2) & 0x1F));
    // 0x11dc38: 0x18d6804  sllv        $t5, $t5, $t4
    ctx->pc = 0x11dc38u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x11dc3c: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x11dc3cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11dc40: 0x1873804  sllv        $a3, $a3, $t4
    ctx->pc = 0x11dc40u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 12) & 0x1F));
label_11dc44:
    // 0x11dc44: 0x73402  srl         $a2, $a3, 16
    ctx->pc = 0x11dc44u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x11dc48: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x11DC48u;
    {
        const bool branch_taken_0x11dc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC48u;
        // 0x11dc4c: 0x30e9ffff  andi        $t1, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dc48) {
            ctx->pc = 0x11DDB0u;
            goto label_11ddb0;
        }
    }
    ctx->pc = 0x11DC50u;
label_11dc50:
    // 0x11dc50: 0x14e00009  bnez        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x11DC50u;
    {
        const bool branch_taken_0x11dc50 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC50u;
        // 0x11dc54: 0x47102b  sltu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dc50) {
            ctx->pc = 0x11DC78u;
            goto label_11dc78;
        }
    }
    ctx->pc = 0x11DC58u;
    // 0x11dc58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11dc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11dc5c: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11DC5Cu;
    {
        const bool branch_taken_0x11dc5c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x11dc5c) {
            ctx->pc = 0x11DC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DC5Cu;
            // 0x11dc60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11DC64u;
            goto label_11dc64;
        }
    }
    ctx->pc = 0x11DC64u;
label_11dc64:
    // 0x11dc64: 0x49001b  divu        $zero, $v0, $t1
    ctx->pc = 0x11dc64u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x11dc68: 0x1012  mflo        $v0
    ctx->pc = 0x11dc68u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11dc6c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11dc6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dc70: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11dc70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11dc74: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x11dc74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_11dc78:
    // 0x11dc78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11DC78u;
    {
        const bool branch_taken_0x11dc78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC78u;
        // 0x11dc7c: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dc78) {
            ctx->pc = 0x11DC90u;
            goto label_11dc90;
        }
    }
    ctx->pc = 0x11DC80u;
    // 0x11dc80: 0x2ce20100  sltiu       $v0, $a3, 0x100
    ctx->pc = 0x11dc80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11dc84: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x11dc84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11dc88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11DC88u;
    {
        const bool branch_taken_0x11dc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC88u;
        // 0x11dc8c: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dc88) {
            ctx->pc = 0x11DCA4u;
            goto label_11dca4;
        }
    }
    ctx->pc = 0x11DC90u;
label_11dc90:
    // 0x11dc90: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x11dc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11dc94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11dc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11dc98: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x11dc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11dc9c: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x11dc9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11dca0: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x11dca0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_11dca4:
    // 0x11dca4: 0x871806  srlv        $v1, $a3, $a0
    ctx->pc = 0x11dca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x11dca8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x11dca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11dcac: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x11dcacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x11dcb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11dcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11dcb4: 0x90427f90  lbu         $v0, 0x7F90($v0)
    ctx->pc = 0x11dcb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32656)));
    // 0x11dcb8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11dcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11dcbc: 0xa26023  subu        $t4, $a1, $v0
    ctx->pc = 0x11dcbcu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x11dcc0: 0x15800005  bnez        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x11DCC0u;
    {
        const bool branch_taken_0x11dcc0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DCC0u;
        // 0x11dcc4: 0xac7823  subu        $t7, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dcc0) {
            ctx->pc = 0x11DCD8u;
            goto label_11dcd8;
        }
    }
    ctx->pc = 0x11DCC8u;
    // 0x11dcc8: 0x1475023  subu        $t2, $t2, $a3
    ctx->pc = 0x11dcc8u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x11dccc: 0x72c02  srl         $a1, $a3, 16
    ctx->pc = 0x11dcccu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x11dcd0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x11DCD0u;
    {
        const bool branch_taken_0x11dcd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DCD0u;
        // 0x11dcd4: 0x30eeffff  andi        $t6, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dcd0) {
            ctx->pc = 0x11DDA8u;
            goto label_11dda8;
        }
    }
    ctx->pc = 0x11DCD8u;
label_11dcd8:
    // 0x11dcd8: 0x18a1804  sllv        $v1, $t2, $t4
    ctx->pc = 0x11dcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x11dcdc: 0x1ed1006  srlv        $v0, $t5, $t7
    ctx->pc = 0x11dcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 15) & 0x1F));
    // 0x11dce0: 0x18d6804  sllv        $t5, $t5, $t4
    ctx->pc = 0x11dce0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x11dce4: 0x1ea2006  srlv        $a0, $t2, $t7
    ctx->pc = 0x11dce4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 15) & 0x1F));
    // 0x11dce8: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x11dce8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11dcec: 0x1873804  sllv        $a3, $a3, $t4
    ctx->pc = 0x11dcecu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 12) & 0x1F));
    // 0x11dcf0: 0x72c02  srl         $a1, $a3, 16
    ctx->pc = 0x11dcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x11dcf4: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x11dcf4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x11dcf8: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x11dcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x11dcfc: 0x30eeffff  andi        $t6, $a3, 0xFFFF
    ctx->pc = 0x11dcfcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x11dd00: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x11dd00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dd04: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11DD04u;
    {
        const bool branch_taken_0x11dd04 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x11dd04) {
            ctx->pc = 0x11DD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DD04u;
            // 0x11dd08: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11DD0Cu;
            goto label_11dd0c;
        }
    }
    ctx->pc = 0x11DD0Cu;
label_11dd0c:
    // 0x11dd0c: 0x1012  mflo        $v0
    ctx->pc = 0x11dd0cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11dd10: 0x1810  mfhi        $v1
    ctx->pc = 0x11dd10u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11dd14: 0x4e4018  mult        $t0, $v0, $t6
    ctx->pc = 0x11dd14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x11dd18: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11dd18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11dd1c: 0x643025  or          $a2, $v1, $a0
    ctx->pc = 0x11dd1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11dd20: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x11dd20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11dd24: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11DD24u;
    {
        const bool branch_taken_0x11dd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD24u;
        // 0x11dd28: 0x1c0782d  daddu       $t7, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dd24) {
            ctx->pc = 0x11DD50u;
            goto label_11dd50;
        }
    }
    ctx->pc = 0x11DD2Cu;
    // 0x11dd2c: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x11dd2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x11dd30: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x11dd30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11dd34: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x11DD34u;
    {
        const bool branch_taken_0x11dd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11dd34) {
            ctx->pc = 0x11DD38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DD34u;
            // 0x11dd38: 0xc83023  subu        $a2, $a2, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11DD54u;
            goto label_11dd54;
        }
    }
    ctx->pc = 0x11DD3Cu;
    // 0x11dd3c: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x11dd3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11dd40: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x11dd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x11dd44: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x11dd44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x11dd48: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x11dd48u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x11dd4c: 0x0  nop
    ctx->pc = 0x11dd4cu;
    // NOP
label_11dd50:
    // 0x11dd50: 0xc83023  subu        $a2, $a2, $t0
    ctx->pc = 0x11dd50u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
label_11dd54:
    // 0x11dd54: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x11dd54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x11dd58: 0xc9001b  divu        $zero, $a2, $t1
    ctx->pc = 0x11dd58u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x11dd5c: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11DD5Cu;
    {
        const bool branch_taken_0x11dd5c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x11dd5c) {
            ctx->pc = 0x11DD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DD5Cu;
            // 0x11dd60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11DD64u;
            goto label_11dd64;
        }
    }
    ctx->pc = 0x11DD64u;
label_11dd64:
    // 0x11dd64: 0x1012  mflo        $v0
    ctx->pc = 0x11dd64u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11dd68: 0x1810  mfhi        $v1
    ctx->pc = 0x11dd68u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11dd6c: 0x4f4018  mult        $t0, $v0, $t7
    ctx->pc = 0x11dd6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x11dd70: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11dd70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11dd74: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x11dd74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11dd78: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x11dd78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11dd7c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11DD7Cu;
    {
        const bool branch_taken_0x11dd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD7Cu;
        // 0x11dd80: 0x885023  subu        $t2, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dd7c) {
            ctx->pc = 0x11DDA8u;
            goto label_11dda8;
        }
    }
    ctx->pc = 0x11DD84u;
    // 0x11dd84: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x11dd84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x11dd88: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x11dd88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11dd8c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11DD8Cu;
    {
        const bool branch_taken_0x11dd8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD8Cu;
        // 0x11dd90: 0x885023  subu        $t2, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dd8c) {
            ctx->pc = 0x11DDA8u;
            goto label_11dda8;
        }
    }
    ctx->pc = 0x11DD94u;
    // 0x11dd94: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x11dd94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11dd98: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x11dd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x11dd9c: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x11dd9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x11dda0: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x11dda0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x11dda4: 0x885023  subu        $t2, $a0, $t0
    ctx->pc = 0x11dda4u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
label_11dda8:
    // 0x11dda8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x11dda8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ddac: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x11ddacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_11ddb0:
    // 0x11ddb0: 0x146001b  divu        $zero, $t2, $a2
    ctx->pc = 0x11ddb0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x11ddb4: 0xd2402  srl         $a0, $t5, 16
    ctx->pc = 0x11ddb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 13), 16));
    // 0x11ddb8: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11DDB8u;
    {
        const bool branch_taken_0x11ddb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ddb8) {
            ctx->pc = 0x11DDBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DDB8u;
            // 0x11ddbc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11DDC0u;
            goto label_11ddc0;
        }
    }
    ctx->pc = 0x11DDC0u;
label_11ddc0:
    // 0x11ddc0: 0x1012  mflo        $v0
    ctx->pc = 0x11ddc0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11ddc4: 0x1810  mfhi        $v1
    ctx->pc = 0x11ddc4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11ddc8: 0x494018  mult        $t0, $v0, $t1
    ctx->pc = 0x11ddc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x11ddcc: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11ddccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11ddd0: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x11ddd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11ddd4: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x11ddd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11ddd8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x11DDD8u;
    {
        const bool branch_taken_0x11ddd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ddd8) {
            ctx->pc = 0x11DDDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DDD8u;
            // 0x11dddc: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11DE04u;
            goto label_11de04;
        }
    }
    ctx->pc = 0x11DDE0u;
    // 0x11dde0: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x11dde0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x11dde4: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x11dde4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11dde8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x11DDE8u;
    {
        const bool branch_taken_0x11dde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11dde8) {
            ctx->pc = 0x11DDECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DDE8u;
            // 0x11ddec: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11DE04u;
            goto label_11de04;
        }
    }
    ctx->pc = 0x11DDF0u;
    // 0x11ddf0: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x11ddf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11ddf4: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x11ddf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x11ddf8: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x11ddf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x11ddfc: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x11ddfcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x11de00: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x11de00u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_11de04:
    // 0x11de04: 0x31a4ffff  andi        $a0, $t5, 0xFFFF
    ctx->pc = 0x11de04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x11de08: 0xa6001b  divu        $zero, $a1, $a2
    ctx->pc = 0x11de08u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x11de0c: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11DE0Cu;
    {
        const bool branch_taken_0x11de0c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11de0c) {
            ctx->pc = 0x11DE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DE0Cu;
            // 0x11de10: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11DE14u;
            goto label_11de14;
        }
    }
    ctx->pc = 0x11DE14u;
label_11de14:
    // 0x11de14: 0x1012  mflo        $v0
    ctx->pc = 0x11de14u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11de18: 0x1810  mfhi        $v1
    ctx->pc = 0x11de18u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11de1c: 0x494018  mult        $t0, $v0, $t1
    ctx->pc = 0x11de1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x11de20: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11de20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11de24: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x11de24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11de28: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x11de28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11de2c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11DE2Cu;
    {
        const bool branch_taken_0x11de2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11de2c) {
            ctx->pc = 0x11DE50u;
            goto label_11de50;
        }
    }
    ctx->pc = 0x11DE34u;
    // 0x11de34: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x11de34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x11de38: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x11de38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11de3c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11DE3Cu;
    {
        const bool branch_taken_0x11de3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DE3Cu;
        // 0x11de40: 0x88102b  sltu        $v0, $a0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11de3c) {
            ctx->pc = 0x11DE50u;
            goto label_11de50;
        }
    }
    ctx->pc = 0x11DE44u;
    // 0x11de44: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x11de44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x11de48: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x11de48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x11de4c: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x11de4cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_11de50:
    // 0x11de50: 0x132000ac  beqz        $t9, . + 4 + (0xAC << 2)
    ctx->pc = 0x11DE50u;
    {
        const bool branch_taken_0x11de50 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DE50u;
        // 0x11de54: 0x886823  subu        $t5, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11de50) {
            ctx->pc = 0x11E104u;
            goto label_11e104;
        }
    }
    ctx->pc = 0x11DE58u;
    // 0x11de58: 0x18d1006  srlv        $v0, $t5, $t4
    ctx->pc = 0x11de58u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x11de5c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11de5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11de60: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11de60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11de64: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11de64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11de68: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x11de68u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x11de6c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11de6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11de70: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x11de70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x11de74: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x11de74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x11de78: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x11de78u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x11de7c: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x11DE7Cu;
    {
        const bool branch_taken_0x11de7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DE7Cu;
        // 0x11de80: 0x1635824  and         $t3, $t3, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11de7c) {
            ctx->pc = 0x11E100u;
            goto label_11e100;
        }
    }
    ctx->pc = 0x11DE84u;
    // 0x11de84: 0x0  nop
    ctx->pc = 0x11de84u;
    // NOP
label_11de88:
    // 0x11de88: 0x149102b  sltu        $v0, $t2, $t1
    ctx->pc = 0x11de88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11de8c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x11DE8Cu;
    {
        const bool branch_taken_0x11de8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DE8Cu;
        // 0x11de90: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11de8c) {
            ctx->pc = 0x11DEC8u;
            goto label_11dec8;
        }
    }
    ctx->pc = 0x11DE94u;
    // 0x11de94: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11de94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11de98: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11de98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11de9c: 0xd103c  dsll32      $v0, $t5, 0
    ctx->pc = 0x11de9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) << (32 + 0));
    // 0x11dea0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11dea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11dea4: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x11dea4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x11dea8: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x11dea8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x11deac: 0xa103c  dsll32      $v0, $t2, 0
    ctx->pc = 0x11deacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
    // 0x11deb0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x11deb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x11deb4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x11deb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x11deb8: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x11deb8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x11debc: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x11debcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x11dec0: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x11DEC0u;
    {
        const bool branch_taken_0x11dec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DEC0u;
        // 0x11dec4: 0xffab0000  sd          $t3, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dec0) {
            ctx->pc = 0x11E104u;
            goto label_11e104;
        }
    }
    ctx->pc = 0x11DEC8u;
label_11dec8:
    // 0x11dec8: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11dec8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11decc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11DECCu;
    {
        const bool branch_taken_0x11decc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DECCu;
        // 0x11ded0: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11decc) {
            ctx->pc = 0x11DEE8u;
            goto label_11dee8;
        }
    }
    ctx->pc = 0x11DED4u;
    // 0x11ded4: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x11ded4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11ded8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x11ded8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11dedc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11DEDCu;
    {
        const bool branch_taken_0x11dedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DEDCu;
        // 0x11dee0: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dedc) {
            ctx->pc = 0x11DEFCu;
            goto label_11defc;
        }
    }
    ctx->pc = 0x11DEE4u;
    // 0x11dee4: 0x0  nop
    ctx->pc = 0x11dee4u;
    // NOP
label_11dee8:
    // 0x11dee8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x11dee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11deec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11deecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11def0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x11def0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11def4: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11def4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11def8: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x11def8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_11defc:
    // 0x11defc: 0x891806  srlv        $v1, $t1, $a0
    ctx->pc = 0x11defcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 4) & 0x1F));
    // 0x11df00: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x11df00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11df04: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x11df04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x11df08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11df08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11df0c: 0x90427f90  lbu         $v0, 0x7F90($v0)
    ctx->pc = 0x11df0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32656)));
    // 0x11df10: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11df10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11df14: 0xa26023  subu        $t4, $a1, $v0
    ctx->pc = 0x11df14u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x11df18: 0x15800019  bnez        $t4, . + 4 + (0x19 << 2)
    ctx->pc = 0x11DF18u;
    {
        const bool branch_taken_0x11df18 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DF18u;
        // 0x11df1c: 0xac7823  subu        $t7, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11df18) {
            ctx->pc = 0x11DF80u;
            goto label_11df80;
        }
    }
    ctx->pc = 0x11DF20u;
    // 0x11df20: 0x12a102b  sltu        $v0, $t1, $t2
    ctx->pc = 0x11df20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x11df24: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11DF24u;
    {
        const bool branch_taken_0x11df24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DF24u;
        // 0x11df28: 0x1a71023  subu        $v0, $t5, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11df24) {
            ctx->pc = 0x11DF38u;
            goto label_11df38;
        }
    }
    ctx->pc = 0x11DF2Cu;
    // 0x11df2c: 0x1a7102b  sltu        $v0, $t5, $a3
    ctx->pc = 0x11df2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11df30: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11DF30u;
    {
        const bool branch_taken_0x11df30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DF30u;
        // 0x11df34: 0x1a71023  subu        $v0, $t5, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11df30) {
            ctx->pc = 0x11DF48u;
            goto label_11df48;
        }
    }
    ctx->pc = 0x11DF38u;
label_11df38:
    // 0x11df38: 0x1492023  subu        $a0, $t2, $t1
    ctx->pc = 0x11df38u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x11df3c: 0x1a2182b  sltu        $v1, $t5, $v0
    ctx->pc = 0x11df3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11df40: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x11df40u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11df44: 0x835023  subu        $t2, $a0, $v1
    ctx->pc = 0x11df44u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_11df48:
    // 0x11df48: 0x1320006e  beqz        $t9, . + 4 + (0x6E << 2)
    ctx->pc = 0x11DF48u;
    {
        const bool branch_taken_0x11df48 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DF48u;
        // 0x11df4c: 0xd103c  dsll32      $v0, $t5, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11df48) {
            ctx->pc = 0x11E104u;
            goto label_11e104;
        }
    }
    ctx->pc = 0x11DF50u;
    // 0x11df50: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11df50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11df54: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11df54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11df58: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11df58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11df5c: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x11df5cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x11df60: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x11df60u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x11df64: 0xa103c  dsll32      $v0, $t2, 0
    ctx->pc = 0x11df64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
    // 0x11df68: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x11df68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x11df6c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x11df6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x11df70: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x11df70u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x11df74: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x11DF74u;
    {
        const bool branch_taken_0x11df74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DF74u;
        // 0x11df78: 0x1625825  or          $t3, $t3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11df74) {
            ctx->pc = 0x11E100u;
            goto label_11e100;
        }
    }
    ctx->pc = 0x11DF7Cu;
    // 0x11df7c: 0x0  nop
    ctx->pc = 0x11df7cu;
    // NOP
label_11df80:
    // 0x11df80: 0x18a2804  sllv        $a1, $t2, $t4
    ctx->pc = 0x11df80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x11df84: 0x1892004  sllv        $a0, $t1, $t4
    ctx->pc = 0x11df84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 12) & 0x1F));
    // 0x11df88: 0x1e71006  srlv        $v0, $a3, $t7
    ctx->pc = 0x11df88u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 15) & 0x1F));
    // 0x11df8c: 0x1ed1806  srlv        $v1, $t5, $t7
    ctx->pc = 0x11df8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 15) & 0x1F));
    // 0x11df90: 0x18d6804  sllv        $t5, $t5, $t4
    ctx->pc = 0x11df90u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x11df94: 0x824825  or          $t1, $a0, $v0
    ctx->pc = 0x11df94u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x11df98: 0x1ea2006  srlv        $a0, $t2, $t7
    ctx->pc = 0x11df98u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 15) & 0x1F));
    // 0x11df9c: 0x1873804  sllv        $a3, $a3, $t4
    ctx->pc = 0x11df9cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 12) & 0x1F));
    // 0x11dfa0: 0xa35025  or          $t2, $a1, $v1
    ctx->pc = 0x11dfa0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x11dfa4: 0x93402  srl         $a2, $t1, 16
    ctx->pc = 0x11dfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x11dfa8: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x11dfa8u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x11dfac: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x11dfacu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x11dfb0: 0x3125ffff  andi        $a1, $t1, 0xFFFF
    ctx->pc = 0x11dfb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x11dfb4: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11DFB4u;
    {
        const bool branch_taken_0x11dfb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11dfb4) {
            ctx->pc = 0x11DFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DFB4u;
            // 0x11dfb8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11DFBCu;
            goto label_11dfbc;
        }
    }
    ctx->pc = 0x11DFBCu;
label_11dfbc:
    // 0x11dfbc: 0x1012  mflo        $v0
    ctx->pc = 0x11dfbcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11dfc0: 0x1810  mfhi        $v1
    ctx->pc = 0x11dfc0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11dfc4: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x11dfc4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dfc8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11dfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11dfcc: 0x1c54018  mult        $t0, $t6, $a1
    ctx->pc = 0x11dfccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x11dfd0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11dfd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11dfd4: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11dfd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11dfd8: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x11DFD8u;
    {
        const bool branch_taken_0x11dfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11dfd8) {
            ctx->pc = 0x11DFDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DFD8u;
            // 0x11dfdc: 0x681823  subu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E00Cu;
            goto label_11e00c;
        }
    }
    ctx->pc = 0x11DFE0u;
    // 0x11dfe0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11dfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11dfe4: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11dfe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11dfe8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11DFE8u;
    {
        const bool branch_taken_0x11dfe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DFE8u;
        // 0x11dfec: 0x25ceffff  addiu       $t6, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dfe8) {
            ctx->pc = 0x11E008u;
            goto label_11e008;
        }
    }
    ctx->pc = 0x11DFF0u;
    // 0x11dff0: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11dff0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11dff4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11DFF4u;
    {
        const bool branch_taken_0x11dff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11dff4) {
            ctx->pc = 0x11DFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DFF4u;
            // 0x11dff8: 0x681823  subu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E00Cu;
            goto label_11e00c;
        }
    }
    ctx->pc = 0x11DFFCu;
    // 0x11dffc: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x11dffcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x11e000: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11e000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11e004: 0x0  nop
    ctx->pc = 0x11e004u;
    // NOP
label_11e008:
    // 0x11e008: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x11e008u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_11e00c:
    // 0x11e00c: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E00Cu;
    {
        const bool branch_taken_0x11e00c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e00c) {
            ctx->pc = 0x11E010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E00Cu;
            // 0x11e010: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E014u;
            goto label_11e014;
        }
    }
    ctx->pc = 0x11E014u;
label_11e014:
    // 0x11e014: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x11e014u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11e018: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x11e018u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x11e01c: 0x1012  mflo        $v0
    ctx->pc = 0x11e01cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e020: 0x1810  mfhi        $v1
    ctx->pc = 0x11e020u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e024: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11e024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e028: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11e028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11e02c: 0xc54018  mult        $t0, $a2, $a1
    ctx->pc = 0x11e02cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x11e030: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x11e030u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11e034: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x11e034u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11e038: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x11E038u;
    {
        const bool branch_taken_0x11e038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e038) {
            ctx->pc = 0x11E03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E038u;
            // 0x11e03c: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E068u;
            goto label_11e068;
        }
    }
    ctx->pc = 0x11E040u;
    // 0x11e040: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x11e040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x11e044: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x11e044u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11e048: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11E048u;
    {
        const bool branch_taken_0x11e048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E048u;
        // 0x11e04c: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e048) {
            ctx->pc = 0x11E064u;
            goto label_11e064;
        }
    }
    ctx->pc = 0x11E050u;
    // 0x11e050: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x11e050u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11e054: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E054u;
    {
        const bool branch_taken_0x11e054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e054) {
            ctx->pc = 0x11E058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E054u;
            // 0x11e058: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E068u;
            goto label_11e068;
        }
    }
    ctx->pc = 0x11E05Cu;
    // 0x11e05c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11e05cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11e060: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x11e060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_11e064:
    // 0x11e064: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x11e064u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_11e068:
    // 0x11e068: 0xe1400  sll         $v0, $t6, 16
    ctx->pc = 0x11e068u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x11e06c: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x11e06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x11e070: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x11e070u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e074: 0x470019  multu       $v0, $a3
    ctx->pc = 0x11e074u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x11e078: 0x3010  mfhi        $a2
    ctx->pc = 0x11e078u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x11e07c: 0x4012  mflo        $t0
    ctx->pc = 0x11e07cu;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x11e080: 0x146182b  sltu        $v1, $t2, $a2
    ctx->pc = 0x11e080u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11e084: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x11E084u;
    {
        const bool branch_taken_0x11e084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E084u;
        // 0x11e088: 0x1071023  subu        $v0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e084) {
            ctx->pc = 0x11E0A0u;
            goto label_11e0a0;
        }
    }
    ctx->pc = 0x11E08Cu;
    // 0x11e08c: 0x14ca0008  bne         $a2, $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x11E08Cu;
    {
        const bool branch_taken_0x11e08c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 10));
        ctx->pc = 0x11E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E08Cu;
        // 0x11e090: 0x1a8102b  sltu        $v0, $t5, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e08c) {
            ctx->pc = 0x11E0B0u;
            goto label_11e0b0;
        }
    }
    ctx->pc = 0x11E094u;
    // 0x11e094: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11E094u;
    {
        const bool branch_taken_0x11e094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E094u;
        // 0x11e098: 0x1071023  subu        $v0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e094) {
            ctx->pc = 0x11E0B0u;
            goto label_11e0b0;
        }
    }
    ctx->pc = 0x11E09Cu;
    // 0x11e09c: 0x0  nop
    ctx->pc = 0x11e09cu;
    // NOP
label_11e0a0:
    // 0x11e0a0: 0xc92023  subu        $a0, $a2, $t1
    ctx->pc = 0x11e0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x11e0a4: 0x102182b  sltu        $v1, $t0, $v0
    ctx->pc = 0x11e0a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11e0a8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x11e0a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e0ac: 0x833023  subu        $a2, $a0, $v1
    ctx->pc = 0x11e0acu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_11e0b0:
    // 0x11e0b0: 0x13200014  beqz        $t9, . + 4 + (0x14 << 2)
    ctx->pc = 0x11E0B0u;
    {
        const bool branch_taken_0x11e0b0 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E0B0u;
        // 0x11e0b4: 0x1a82023  subu        $a0, $t5, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e0b0) {
            ctx->pc = 0x11E104u;
            goto label_11e104;
        }
    }
    ctx->pc = 0x11E0B8u;
    // 0x11e0b8: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x11e0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x11e0bc: 0x1a4182b  sltu        $v1, $t5, $a0
    ctx->pc = 0x11e0bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11e0c0: 0xa35023  subu        $t2, $a1, $v1
    ctx->pc = 0x11e0c0u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x11e0c4: 0x1ea1004  sllv        $v0, $t2, $t7
    ctx->pc = 0x11e0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 15) & 0x1F));
    // 0x11e0c8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11e0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11e0cc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11e0ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11e0d0: 0x1842006  srlv        $a0, $a0, $t4
    ctx->pc = 0x11e0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 12) & 0x1F));
    // 0x11e0d4: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x11e0d4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x11e0d8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x11e0d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x11e0dc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x11e0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x11e0e0: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x11e0e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x11e0e4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11e0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11e0e8: 0x18a1806  srlv        $v1, $t2, $t4
    ctx->pc = 0x11e0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x11e0ec: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11e0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11e0f0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11e0f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11e0f4: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x11e0f4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x11e0f8: 0x1645824  and         $t3, $t3, $a0
    ctx->pc = 0x11e0f8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 4));
    // 0x11e0fc: 0x1635825  or          $t3, $t3, $v1
    ctx->pc = 0x11e0fcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
label_11e100:
    // 0x11e100: 0xff2b0000  sd          $t3, 0x0($t9)
    ctx->pc = 0x11e100u;
    WRITE64(ADD32(GPR_U32(ctx, 25), 0), GPR_U64(ctx, 11));
label_11e104:
    // 0x11e104: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x11E104u;
    {
        const bool branch_taken_0x11e104 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E104u;
        // 0x11e108: 0xdfa30000  ld          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e104) {
            ctx->pc = 0x11E160u;
            goto label_11e160;
        }
    }
    ctx->pc = 0x11E10Cu;
    // 0x11e10c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x11e10cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11e110: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x11e110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11e114: 0x304c024  and         $t8, $t8, $a0
    ctx->pc = 0x11e114u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 4));
    // 0x11e118: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x11e118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11e11c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11e11cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11e120: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11e120u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11e124: 0x21023  negu        $v0, $v0
    ctx->pc = 0x11e124u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11e128: 0x31823  negu        $v1, $v1
    ctx->pc = 0x11e128u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x11e12c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11e12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11e130: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11e130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11e134: 0x302c025  or          $t8, $t8, $v0
    ctx->pc = 0x11e134u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 2));
    // 0x11e138: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x11e138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x11e13c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11e13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11e140: 0x18203c  dsll32      $a0, $t8, 0
    ctx->pc = 0x11e140u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 24) << (32 + 0));
    // 0x11e144: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x11e144u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x11e148: 0x302c024  and         $t8, $t8, $v0
    ctx->pc = 0x11e148u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 2));
    // 0x11e14c: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x11e14cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11e150: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11e150u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11e154: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11e154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11e158: 0x303c025  or          $t8, $t8, $v1
    ctx->pc = 0x11e158u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 3));
    // 0x11e15c: 0xffb80000  sd          $t8, 0x0($sp)
    ctx->pc = 0x11e15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 24));
label_11e160:
    // 0x11e160: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x11e160u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11e164: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x11e164u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11e168: 0x3e00008  jr          $ra
    ctx->pc = 0x11E168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E168u;
        // 0x11e16c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E170u;
}
