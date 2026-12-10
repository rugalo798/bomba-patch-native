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

// Function: sub_0024DB10
// Address: 0x24db10 - 0x24dca0
void sub_0024DB10_0x24db10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DB10_0x24db10");
#endif

    switch (ctx->pc) {
        case 0x24db20u: goto label_24db20;
        case 0x24db54u: goto label_24db54;
        case 0x24db5cu: goto label_24db5c;
        case 0x24db78u: goto label_24db78;
        case 0x24dba8u: goto label_24dba8;
        case 0x24dbd8u: goto label_24dbd8;
        case 0x24dbe4u: goto label_24dbe4;
        case 0x24dc0cu: goto label_24dc0c;
        case 0x24dc40u: goto label_24dc40;
        case 0x24dc64u: goto label_24dc64;
        case 0x24dc6cu: goto label_24dc6c;
        case 0x24dc90u: goto label_24dc90;
        default: break;
    }

    ctx->pc = 0x24db10u;

    // 0x24db10: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x24db10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db14: 0x8093698  j           func_24DA60
    ctx->pc = 0x24DB14u;
    ctx->pc = 0x24DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DB14u;
    // 0x24db18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DA60u;
    sub_0024DA60_0x24da60(rdram, ctx, runtime); return;
    ctx->pc = 0x24DB1Cu;
    // 0x24db1c: 0x0  nop
    ctx->pc = 0x24db1cu;
    // NOP
label_24db20:
    // 0x24db20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24db20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24db24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24db24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24db28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24db28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24db2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24db2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24db30: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24db30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db34: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24db34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24db38: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24db38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db3c: 0x1220004e  beqz        $s1, . + 4 + (0x4E << 2)
    ctx->pc = 0x24DB3Cu;
    {
        const bool branch_taken_0x24db3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DB3Cu;
        // 0x24db40: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24db3c) {
            ctx->pc = 0x24DC78u;
            goto label_24dc78;
        }
    }
    ctx->pc = 0x24DB44u;
    // 0x24db44: 0x1200004c  beqz        $s0, . + 4 + (0x4C << 2)
    ctx->pc = 0x24DB44u;
    {
        const bool branch_taken_0x24db44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x24db44) {
            ctx->pc = 0x24DC78u;
            goto label_24dc78;
        }
    }
    ctx->pc = 0x24DB4Cu;
    // 0x24db4c: 0xc09543c  jal         func_2550F0
    ctx->pc = 0x24DB4Cu;
    SET_GPR_U32(ctx, 31, 0x24DB54u);
    ctx->pc = 0x24DB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DB4Cu;
    // 0x24db50: 0x27a4004c  addiu       $a0, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550F0u, 0x24DB4Cu, 0x24DB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DB54u;
label_24db54:
    // 0x24db54: 0xc095438  jal         func_2550E0
    ctx->pc = 0x24DB54u;
    SET_GPR_U32(ctx, 31, 0x24DB5Cu);
    ctx->pc = 0x2550E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550E0u, 0x24DB54u, 0x24DB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DB5Cu;
label_24db5c:
    // 0x24db5c: 0x93a6004d  lbu         $a2, 0x4D($sp)
    ctx->pc = 0x24db5cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 77)));
    // 0x24db60: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x24db60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x24db64: 0xc4082a  slt         $at, $a2, $a0
    ctx->pc = 0x24db64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x24db68: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DB68u;
    {
        const bool branch_taken_0x24db68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DB68u;
        // 0x24db6c: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24db68) {
            ctx->pc = 0x24DB78u;
            goto label_24db78;
        }
    }
    ctx->pc = 0x24DB70u;
    // 0x24db70: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24DB70u;
    {
        const bool branch_taken_0x24db70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DB70u;
        // 0x24db74: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24db70) {
            ctx->pc = 0x24DB8Cu;
            goto label_24db8c;
        }
    }
    ctx->pc = 0x24DB78u;
label_24db78:
    // 0x24db78: 0x93a3004c  lbu         $v1, 0x4C($sp)
    ctx->pc = 0x24db78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x24db7c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x24db7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24db80: 0x241180a  movz        $v1, $s2, $at
    ctx->pc = 0x24db80u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
    // 0x24db84: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x24db84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24db88: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x24db88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_24db8c:
    // 0x24db8c: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x24db8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x24db90: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24db90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24db94: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x24db94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x24db98: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DB98u;
    {
        const bool branch_taken_0x24db98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DB98u;
        // 0x24db9c: 0xa066c93c  sb          $a2, -0x36C4($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294953276), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24db98) {
            ctx->pc = 0x24DBA8u;
            goto label_24dba8;
        }
    }
    ctx->pc = 0x24DBA0u;
    // 0x24dba0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24DBA0u;
    {
        const bool branch_taken_0x24dba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dba0) {
            ctx->pc = 0x24DBB8u;
            goto label_24dbb8;
        }
    }
    ctx->pc = 0x24DBA8u;
label_24dba8:
    // 0x24dba8: 0x4810002  bgez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x24DBA8u;
    {
        const bool branch_taken_0x24dba8 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x24dba8) {
            ctx->pc = 0x24DBB4u;
            goto label_24dbb4;
        }
    }
    ctx->pc = 0x24DBB0u;
    // 0x24dbb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24dbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24dbb4:
    // 0x24dbb4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x24dbb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24dbb8:
    // 0x24dbb8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24dbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24dbbc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24dbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24dbc0: 0xa485c93a  sh          $a1, -0x36C6($a0)
    ctx->pc = 0x24dbc0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x56C93Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C93Au, _value); } while (0);
    // 0x24dbc4: 0x9463c93a  lhu         $v1, -0x36C6($v1)
    ctx->pc = 0x24dbc4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x56C93Au));
    // 0x24dbc8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DBC8u;
    {
        const bool branch_taken_0x24dbc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24dbc8) {
            ctx->pc = 0x24DBD8u;
            goto label_24dbd8;
        }
    }
    ctx->pc = 0x24DBD0u;
    // 0x24dbd0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x24DBD0u;
    {
        const bool branch_taken_0x24dbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dbd0) {
            ctx->pc = 0x24DC78u;
            goto label_24dc78;
        }
    }
    ctx->pc = 0x24DBD8u;
label_24dbd8:
    // 0x24dbd8: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x24dbd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x24dbdc: 0xc053d14  jal         func_14F450
    ctx->pc = 0x24DBDCu;
    SET_GPR_U32(ctx, 31, 0x24DBE4u);
    ctx->pc = 0x24DBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DBDCu;
    // 0x24dbe0: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x24DBDCu, 0x24DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DBE4u;
label_24dbe4:
    // 0x24dbe4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24dbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24dbe8: 0xac62c92c  sw          $v0, -0x36D4($v1)
    ctx->pc = 0x24dbe8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C92Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C92Cu, _value); } while (0);
    // 0x24dbec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24dbecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24dbf0: 0x9463c93a  lhu         $v1, -0x36C6($v1)
    ctx->pc = 0x24dbf0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x56C93Au));
    // 0x24dbf4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x24dbf4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24dbf8: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x24DBF8u;
    {
        const bool branch_taken_0x24dbf8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DBF8u;
        // 0x24dbfc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dbf8) {
            ctx->pc = 0x24DC58u;
            goto label_24dc58;
        }
    }
    ctx->pc = 0x24DC00u;
    // 0x24dc00: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x24dc00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x24dc04: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24dc04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24dc08: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x24dc08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_24dc0c:
    // 0x24dc0c: 0x92090000  lbu         $t1, 0x0($s0)
    ctx->pc = 0x24dc0cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24dc10: 0x92080001  lbu         $t0, 0x1($s0)
    ctx->pc = 0x24dc10u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x24dc14: 0x92070002  lbu         $a3, 0x2($s0)
    ctx->pc = 0x24dc14u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x24dc18: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x24dc18u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x24dc1c: 0xa0490000  sb          $t1, 0x0($v0)
    ctx->pc = 0x24dc1cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x24dc20: 0xa0480001  sb          $t0, 0x1($v0)
    ctx->pc = 0x24dc20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x24dc24: 0xa0470002  sb          $a3, 0x2($v0)
    ctx->pc = 0x24dc24u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x24dc28: 0xa0450003  sb          $a1, 0x3($v0)
    ctx->pc = 0x24dc28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x24dc2c: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x24dc2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x24dc30: 0x10a6000e  beq         $a1, $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x24DC30u;
    {
        const bool branch_taken_0x24dc30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x24dc30) {
            ctx->pc = 0x24DC6Cu;
            goto label_24dc6c;
        }
    }
    ctx->pc = 0x24DC38u;
    // 0x24dc38: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x24dc38u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x24dc3c: 0xa0450003  sb          $a1, 0x3($v0)
    ctx->pc = 0x24dc3cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 5));
label_24dc40:
    // 0x24dc40: 0x9465c93a  lhu         $a1, -0x36C6($v1)
    ctx->pc = 0x24dc40u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953274)));
    // 0x24dc44: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x24dc44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x24dc48: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x24dc48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x24dc4c: 0x145282a  slt         $a1, $t2, $a1
    ctx->pc = 0x24dc4cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x24dc50: 0x14a0ffee  bnez        $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x24DC50u;
    {
        const bool branch_taken_0x24dc50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x24DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC50u;
        // 0x24dc54: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dc50) {
            ctx->pc = 0x24DC0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24dc0c;
        }
    }
    ctx->pc = 0x24DC58u;
label_24dc58:
    // 0x24dc58: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24dc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24dc5c: 0xc094e70  jal         func_2539C0
    ctx->pc = 0x24DC5Cu;
    SET_GPR_U32(ctx, 31, 0x24DC64u);
    ctx->pc = 0x24DC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DC5Cu;
    // 0x24dc60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539C0u, 0x24DC5Cu, 0x24DC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DC64u;
label_24dc64:
    // 0x24dc64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24DC64u;
    {
        const bool branch_taken_0x24dc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dc64) {
            ctx->pc = 0x24DC78u;
            goto label_24dc78;
        }
    }
    ctx->pc = 0x24DC6Cu;
label_24dc6c:
    // 0x24dc6c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x24DC6Cu;
    {
        const bool branch_taken_0x24dc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC6Cu;
        // 0x24dc70: 0xa0440003  sb          $a0, 0x3($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dc6c) {
            ctx->pc = 0x24DC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24dc40;
        }
    }
    ctx->pc = 0x24DC74u;
    // 0x24dc74: 0x0  nop
    ctx->pc = 0x24dc74u;
    // NOP
label_24dc78:
    // 0x24dc78: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24dc78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24dc7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24dc7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24dc80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24dc80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24dc84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24dc84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24dc88: 0x3e00008  jr          $ra
    ctx->pc = 0x24DC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC88u;
        // 0x24dc8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DC90u;
label_24dc90:
    // 0x24dc90: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x24dc90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc94: 0x80936c8  j           func_24DB20
    ctx->pc = 0x24DC94u;
    ctx->pc = 0x24DC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DC94u;
    // 0x24dc98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DB20u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_24db20;
    ctx->pc = 0x24DC9Cu;
    // 0x24dc9c: 0x0  nop
    ctx->pc = 0x24dc9cu;
    // NOP
    ctx->pc = 0x24dca0u;
}
