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

// Function: sub_00125C80
// Address: 0x125c80 - 0x126110
void sub_00125C80_0x125c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125C80_0x125c80");
#endif

    switch (ctx->pc) {
        case 0x125cccu: goto label_125ccc;
        case 0x125d08u: goto label_125d08;
        case 0x125d14u: goto label_125d14;
        case 0x125d28u: goto label_125d28;
        case 0x125d50u: goto label_125d50;
        case 0x125d6cu: goto label_125d6c;
        case 0x125d84u: goto label_125d84;
        case 0x125d8cu: goto label_125d8c;
        case 0x125da0u: goto label_125da0;
        case 0x125da8u: goto label_125da8;
        case 0x125dbcu: goto label_125dbc;
        case 0x125dc8u: goto label_125dc8;
        case 0x125decu: goto label_125dec;
        case 0x125df8u: goto label_125df8;
        case 0x125e0cu: goto label_125e0c;
        case 0x125e38u: goto label_125e38;
        case 0x125e54u: goto label_125e54;
        case 0x125e70u: goto label_125e70;
        case 0x125e78u: goto label_125e78;
        case 0x125e84u: goto label_125e84;
        case 0x125e90u: goto label_125e90;
        case 0x125eacu: goto label_125eac;
        case 0x125eb4u: goto label_125eb4;
        case 0x125ec0u: goto label_125ec0;
        case 0x125eccu: goto label_125ecc;
        case 0x125ed8u: goto label_125ed8;
        case 0x125ef4u: goto label_125ef4;
        case 0x125efcu: goto label_125efc;
        case 0x125f08u: goto label_125f08;
        case 0x125f28u: goto label_125f28;
        case 0x125f34u: goto label_125f34;
        case 0x125f48u: goto label_125f48;
        case 0x125f70u: goto label_125f70;
        case 0x125f8cu: goto label_125f8c;
        case 0x125fa8u: goto label_125fa8;
        case 0x125fb0u: goto label_125fb0;
        case 0x125fbcu: goto label_125fbc;
        case 0x125fc8u: goto label_125fc8;
        case 0x125fe4u: goto label_125fe4;
        case 0x125fecu: goto label_125fec;
        case 0x125ff8u: goto label_125ff8;
        case 0x126018u: goto label_126018;
        case 0x126024u: goto label_126024;
        case 0x126038u: goto label_126038;
        case 0x126060u: goto label_126060;
        case 0x12607cu: goto label_12607c;
        case 0x126098u: goto label_126098;
        case 0x1260a0u: goto label_1260a0;
        case 0x1260acu: goto label_1260ac;
        case 0x1260b8u: goto label_1260b8;
        case 0x1260d4u: goto label_1260d4;
        case 0x1260dcu: goto label_1260dc;
        case 0x1260e8u: goto label_1260e8;
        default: break;
    }

    ctx->pc = 0x125c80u;

    // 0x125c80: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x125c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x125c84: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x125c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x125c88: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x125c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x125c8c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x125c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x125c90: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x125c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x125c94: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x125c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x125c98: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x125c98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x125c9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x125c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x125ca0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x125ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x125ca4: 0x10940040  beq         $a0, $s4, . + 4 + (0x40 << 2)
    ctx->pc = 0x125CA4u;
    {
        const bool branch_taken_0x125ca4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 20));
        ctx->pc = 0x125CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125CA4u;
        // 0x125ca8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125ca4) {
            ctx->pc = 0x125DA8u;
            goto label_125da8;
        }
    }
    ctx->pc = 0x125CACu;
    // 0x125cac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x125cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125cb0: 0x10830036  beq         $a0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x125CB0u;
    {
        const bool branch_taken_0x125cb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x125cb0) {
            ctx->pc = 0x125D8Cu;
            goto label_125d8c;
        }
    }
    ctx->pc = 0x125CB8u;
    // 0x125cb8: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125cbc: 0x8c42ae50  lw          $v0, -0x51B0($v0)
    ctx->pc = 0x125cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3DAE50u));
    // 0x125cc0: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x125CC0u;
    {
        const bool branch_taken_0x125cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x125cc0) {
            ctx->pc = 0x125DC8u;
            goto label_125dc8;
        }
    }
    ctx->pc = 0x125CC8u;
    // 0x125cc8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x125cc8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_125ccc:
    // 0x125ccc: 0x6a0003b  bltz        $s5, . + 4 + (0x3B << 2)
    ctx->pc = 0x125CCCu;
    {
        const bool branch_taken_0x125ccc = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x125ccc) {
            ctx->pc = 0x125DBCu;
            goto label_125dbc;
        }
    }
    ctx->pc = 0x125CD4u;
    // 0x125cd4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125cd8: 0x8c42ae54  lw          $v0, -0x51AC($v0)
    ctx->pc = 0x125cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3DAE54u));
    // 0x125cdc: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x125CDCu;
    {
        const bool branch_taken_0x125cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x125cdc) {
            ctx->pc = 0x125DBCu;
            goto label_125dbc;
        }
    }
    ctx->pc = 0x125CE4u;
    // 0x125ce4: 0x3c130036  lui         $s3, 0x36
    ctx->pc = 0x125ce4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)54 << 16));
    // 0x125ce8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x125ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125cec: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125cf0: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x125cf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x125cf4: 0xac43ae54  sw          $v1, -0x51AC($v0)
    ctx->pc = 0x125cf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3DAE54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAE54u, _value); } while (0);
    // 0x125cf8: 0x267382a8  addiu       $s3, $s3, -0x7D58
    ctx->pc = 0x125cf8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294935208));
    // 0x125cfc: 0x27b200c4  addiu       $s2, $sp, 0xC4
    ctx->pc = 0x125cfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x125d00: 0x27b100c8  addiu       $s1, $sp, 0xC8
    ctx->pc = 0x125d00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x125d04: 0x27b600d4  addiu       $s6, $sp, 0xD4
    ctx->pc = 0x125d04u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
label_125d08:
    // 0x125d08: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x125d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x125d0c: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x125D0Cu;
    SET_GPR_U32(ctx, 31, 0x125D14u);
    ctx->pc = 0x125D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125D0Cu;
    // 0x125d10: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x125D0Cu, 0x125D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125D14u;
label_125d14:
    // 0x125d14: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x125d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x125d18: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x125d18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x125d1c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x125d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x125d20: 0xc0414d8  jal         func_105360
    ctx->pc = 0x125D20u;
    SET_GPR_U32(ctx, 31, 0x125D28u);
    ctx->pc = 0x125D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125D20u;
    // 0x125d24: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x125D20u, 0x125D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125D28u;
label_125d28:
    // 0x125d28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x125d28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125d2c: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x125D2Cu;
    {
        const bool branch_taken_0x125d2c = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x125d2c) {
            ctx->pc = 0x125D48u;
            goto label_125d48;
        }
    }
    ctx->pc = 0x125D34u;
    // 0x125d34: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x125d34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x125d38: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x125d38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x125d3c: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x125d3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x125d40: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x125D40u;
    {
        const bool branch_taken_0x125d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x125D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125D40u;
        // 0x125d44: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125d40) {
            ctx->pc = 0x125D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125d08;
        }
    }
    ctx->pc = 0x125D48u;
label_125d48:
    // 0x125d48: 0x600005d  bltz        $s0, . + 4 + (0x5D << 2)
    ctx->pc = 0x125D48u;
    {
        const bool branch_taken_0x125d48 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x125d48) {
            ctx->pc = 0x125EC0u;
            goto label_125ec0;
        }
    }
    ctx->pc = 0x125D50u;
label_125d50:
    // 0x125d50: 0x600001a  bltz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x125D50u;
    {
        const bool branch_taken_0x125d50 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x125d50) {
            ctx->pc = 0x125DBCu;
            goto label_125dbc;
        }
    }
    ctx->pc = 0x125D58u;
    // 0x125d58: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x125d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x125d5c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x125d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x125d60: 0x24a56110  addiu       $a1, $a1, 0x6110
    ctx->pc = 0x125d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24848));
    // 0x125d64: 0xc041410  jal         func_105040
    ctx->pc = 0x125D64u;
    SET_GPR_U32(ctx, 31, 0x125D6Cu);
    ctx->pc = 0x125D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125D64u;
    // 0x125d68: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105040u, 0x125D64u, 0x125D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125D6Cu;
label_125d6c:
    // 0x125d6c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x125d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x125d70: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x125d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x125d74: 0xac6482b8  sw          $a0, -0x7D48($v1)
    ctx->pc = 0x125d74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3582B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3582B8u, _value); } while (0);
    // 0x125d78: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x125d78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x125d7c: 0xc0417aa  jal         func_105EA8
    ctx->pc = 0x125D7Cu;
    SET_GPR_U32(ctx, 31, 0x125D84u);
    ctx->pc = 0x125D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125D7Cu;
    // 0x125d80: 0xac6282bc  sw          $v0, -0x7D44($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294935228), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105EA8u, 0x125D7Cu, 0x125D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125D84u;
label_125d84:
    // 0x125d84: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x125D84u;
    {
        const bool branch_taken_0x125d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125D84u;
        // 0x125d88: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125d84) {
            ctx->pc = 0x125DC0u;
            goto label_125dc0;
        }
    }
    ctx->pc = 0x125D8Cu;
label_125d8c:
    // 0x125d8c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125d90: 0x8c42ae50  lw          $v0, -0x51B0($v0)
    ctx->pc = 0x125d90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3DAE50u));
    // 0x125d94: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x125D94u;
    {
        const bool branch_taken_0x125d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x125d94) {
            ctx->pc = 0x125F08u;
            goto label_125f08;
        }
    }
    ctx->pc = 0x125D9Cu;
    // 0x125d9c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x125d9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_125da0:
    // 0x125da0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x125DA0u;
    {
        const bool branch_taken_0x125da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x125da0) {
            ctx->pc = 0x125DBCu;
            goto label_125dbc;
        }
    }
    ctx->pc = 0x125DA8u;
label_125da8:
    // 0x125da8: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125dac: 0x8c42ae54  lw          $v0, -0x51AC($v0)
    ctx->pc = 0x125dacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3DAE54u));
    // 0x125db0: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x125DB0u;
    {
        const bool branch_taken_0x125db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x125db0) {
            ctx->pc = 0x125FF8u;
            goto label_125ff8;
        }
    }
    ctx->pc = 0x125DB8u;
    // 0x125db8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x125db8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_125dbc:
    // 0x125dbc: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x125dbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_125dc0:
    // 0x125dc0: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x125DC0u;
    {
        const bool branch_taken_0x125dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x125dc0) {
            ctx->pc = 0x1260E8u;
            goto label_1260e8;
        }
    }
    ctx->pc = 0x125DC8u;
label_125dc8:
    // 0x125dc8: 0x3c130036  lui         $s3, 0x36
    ctx->pc = 0x125dc8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)54 << 16));
    // 0x125dcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x125dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125dd0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125dd4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x125dd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125dd8: 0xac43ae50  sw          $v1, -0x51B0($v0)
    ctx->pc = 0x125dd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3DAE50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAE50u, _value); } while (0);
    // 0x125ddc: 0x267382a0  addiu       $s3, $s3, -0x7D60
    ctx->pc = 0x125ddcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294935200));
    // 0x125de0: 0x27b200e4  addiu       $s2, $sp, 0xE4
    ctx->pc = 0x125de0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x125de4: 0x27b100e8  addiu       $s1, $sp, 0xE8
    ctx->pc = 0x125de4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x125de8: 0x27b000f4  addiu       $s0, $sp, 0xF4
    ctx->pc = 0x125de8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
label_125dec:
    // 0x125dec: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x125decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x125df0: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x125DF0u;
    SET_GPR_U32(ctx, 31, 0x125DF8u);
    ctx->pc = 0x125DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125DF0u;
    // 0x125df4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x125DF0u, 0x125DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125DF8u;
label_125df8:
    // 0x125df8: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x125df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x125dfc: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x125dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x125e00: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x125e00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x125e04: 0xc0414d8  jal         func_105360
    ctx->pc = 0x125E04u;
    SET_GPR_U32(ctx, 31, 0x125E0Cu);
    ctx->pc = 0x125E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125E04u;
    // 0x125e08: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x125E04u, 0x125E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125E0Cu;
label_125e0c:
    // 0x125e0c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x125e0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125e10: 0x6a00007  bltz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x125E10u;
    {
        const bool branch_taken_0x125e10 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x125e10) {
            ctx->pc = 0x125E30u;
            goto label_125e30;
        }
    }
    ctx->pc = 0x125E18u;
    // 0x125e18: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x125e18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x125e1c: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x125e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
    // 0x125e20: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x125e20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x125e24: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x125E24u;
    {
        const bool branch_taken_0x125e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x125E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E24u;
        // 0x125e28: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125e24) {
            ctx->pc = 0x125DECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125dec;
        }
    }
    ctx->pc = 0x125E2Cu;
    // 0x125e2c: 0x0  nop
    ctx->pc = 0x125e2cu;
    // NOP
label_125e30:
    // 0x125e30: 0x6a00011  bltz        $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x125E30u;
    {
        const bool branch_taken_0x125e30 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x125e30) {
            ctx->pc = 0x125E78u;
            goto label_125e78;
        }
    }
    ctx->pc = 0x125E38u;
label_125e38:
    // 0x125e38: 0x6a0ffa4  bltz        $s5, . + 4 + (-0x5C << 2)
    ctx->pc = 0x125E38u;
    {
        const bool branch_taken_0x125e38 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x125e38) {
            ctx->pc = 0x125CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125ccc;
        }
    }
    ctx->pc = 0x125E40u;
    // 0x125e40: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x125e40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x125e44: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x125e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x125e48: 0x24a56190  addiu       $a1, $a1, 0x6190
    ctx->pc = 0x125e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24976));
    // 0x125e4c: 0xc041410  jal         func_105040
    ctx->pc = 0x125E4Cu;
    SET_GPR_U32(ctx, 31, 0x125E54u);
    ctx->pc = 0x125E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125E4Cu;
    // 0x125e50: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105040u, 0x125E4Cu, 0x125E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125E54u;
label_125e54:
    // 0x125e54: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x125e54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125e58: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x125e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x125e5c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x125e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x125e60: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x125e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x125e64: 0xac6482b0  sw          $a0, -0x7D50($v1)
    ctx->pc = 0x125e64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294935216), GPR_U32(ctx, 4));
    // 0x125e68: 0xc0417aa  jal         func_105EA8
    ctx->pc = 0x125E68u;
    SET_GPR_U32(ctx, 31, 0x125E70u);
    ctx->pc = 0x125E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125E68u;
    // 0x125e6c: 0xac5582b4  sw          $s5, -0x7D4C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294935220), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105EA8u, 0x125E68u, 0x125E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125E70u;
label_125e70:
    // 0x125e70: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x125E70u;
    {
        const bool branch_taken_0x125e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x125e70) {
            ctx->pc = 0x125CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125ccc;
        }
    }
    ctx->pc = 0x125E78u;
label_125e78:
    // 0x125e78: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x125e78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x125e7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x125e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125e80: 0x261082a0  addiu       $s0, $s0, -0x7D60
    ctx->pc = 0x125e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935200));
label_125e84:
    // 0x125e84: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x125e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x125e88: 0x4810008  bgez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x125E88u;
    {
        const bool branch_taken_0x125e88 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x125e88) {
            ctx->pc = 0x125EACu;
            goto label_125eac;
        }
    }
    ctx->pc = 0x125E90u;
label_125e90:
    // 0x125e90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x125e90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x125e94: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x125e94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x125e98: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x125e98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x125e9c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x125E9Cu;
    {
        const bool branch_taken_0x125e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x125e9c) {
            ctx->pc = 0x125E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125e84;
        }
    }
    ctx->pc = 0x125EA4u;
    // 0x125ea4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x125EA4u;
    {
        const bool branch_taken_0x125ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x125ea4) {
            ctx->pc = 0x125E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125e38;
        }
    }
    ctx->pc = 0x125EACu;
label_125eac:
    // 0x125eac: 0xc0414dc  jal         func_105370
    ctx->pc = 0x125EACu;
    SET_GPR_U32(ctx, 31, 0x125EB4u);
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x125EACu, 0x125EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125EB4u;
label_125eb4:
    // 0x125eb4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x125eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x125eb8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x125EB8u;
    {
        const bool branch_taken_0x125eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125EB8u;
        // 0x125ebc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125eb8) {
            ctx->pc = 0x125E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125e90;
        }
    }
    ctx->pc = 0x125EC0u;
label_125ec0:
    // 0x125ec0: 0x3c110036  lui         $s1, 0x36
    ctx->pc = 0x125ec0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)54 << 16));
    // 0x125ec4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x125ec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125ec8: 0x263182a0  addiu       $s1, $s1, -0x7D60
    ctx->pc = 0x125ec8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935200));
label_125ecc:
    // 0x125ecc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x125eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x125ed0: 0x4810008  bgez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x125ED0u;
    {
        const bool branch_taken_0x125ed0 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x125ed0) {
            ctx->pc = 0x125EF4u;
            goto label_125ef4;
        }
    }
    ctx->pc = 0x125ED8u;
label_125ed8:
    // 0x125ed8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x125ed8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x125edc: 0x2e420004  sltiu       $v0, $s2, 0x4
    ctx->pc = 0x125edcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x125ee0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x125ee0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x125ee4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x125EE4u;
    {
        const bool branch_taken_0x125ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x125ee4) {
            ctx->pc = 0x125ECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125ecc;
        }
    }
    ctx->pc = 0x125EECu;
    // 0x125eec: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x125EECu;
    {
        const bool branch_taken_0x125eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x125eec) {
            ctx->pc = 0x125D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125d50;
        }
    }
    ctx->pc = 0x125EF4u;
label_125ef4:
    // 0x125ef4: 0xc0414dc  jal         func_105370
    ctx->pc = 0x125EF4u;
    SET_GPR_U32(ctx, 31, 0x125EFCu);
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x125EF4u, 0x125EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125EFCu;
label_125efc:
    // 0x125efc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x125efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x125f00: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x125F00u;
    {
        const bool branch_taken_0x125f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125F00u;
        // 0x125f04: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125f00) {
            ctx->pc = 0x125ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125ed8;
        }
    }
    ctx->pc = 0x125F08u;
label_125f08:
    // 0x125f08: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125f0c: 0x3c130036  lui         $s3, 0x36
    ctx->pc = 0x125f0cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)54 << 16));
    // 0x125f10: 0xac43ae50  sw          $v1, -0x51B0($v0)
    ctx->pc = 0x125f10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3DAE50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAE50u, _value); } while (0);
    // 0x125f14: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x125f14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125f18: 0x267382a0  addiu       $s3, $s3, -0x7D60
    ctx->pc = 0x125f18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294935200));
    // 0x125f1c: 0x27b200a4  addiu       $s2, $sp, 0xA4
    ctx->pc = 0x125f1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x125f20: 0x27b100a8  addiu       $s1, $sp, 0xA8
    ctx->pc = 0x125f20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x125f24: 0x27b000b4  addiu       $s0, $sp, 0xB4
    ctx->pc = 0x125f24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
label_125f28:
    // 0x125f28: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x125f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x125f2c: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x125F2Cu;
    SET_GPR_U32(ctx, 31, 0x125F34u);
    ctx->pc = 0x125F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125F2Cu;
    // 0x125f30: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x125F2Cu, 0x125F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125F34u;
label_125f34:
    // 0x125f34: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x125f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x125f38: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x125f38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x125f3c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x125f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x125f40: 0xc0414d8  jal         func_105360
    ctx->pc = 0x125F40u;
    SET_GPR_U32(ctx, 31, 0x125F48u);
    ctx->pc = 0x125F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125F40u;
    // 0x125f44: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x125F40u, 0x125F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125F48u;
label_125f48:
    // 0x125f48: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x125f48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125f4c: 0x6a00006  bltz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x125F4Cu;
    {
        const bool branch_taken_0x125f4c = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x125f4c) {
            ctx->pc = 0x125F68u;
            goto label_125f68;
        }
    }
    ctx->pc = 0x125F54u;
    // 0x125f54: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x125f54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x125f58: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x125f58u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
    // 0x125f5c: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x125f5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x125f60: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x125F60u;
    {
        const bool branch_taken_0x125f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x125F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125F60u;
        // 0x125f64: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125f60) {
            ctx->pc = 0x125F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125f28;
        }
    }
    ctx->pc = 0x125F68u;
label_125f68:
    // 0x125f68: 0x6a00011  bltz        $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x125F68u;
    {
        const bool branch_taken_0x125f68 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x125f68) {
            ctx->pc = 0x125FB0u;
            goto label_125fb0;
        }
    }
    ctx->pc = 0x125F70u;
label_125f70:
    // 0x125f70: 0x6a0ff92  bltz        $s5, . + 4 + (-0x6E << 2)
    ctx->pc = 0x125F70u;
    {
        const bool branch_taken_0x125f70 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x125f70) {
            ctx->pc = 0x125DBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125dbc;
        }
    }
    ctx->pc = 0x125F78u;
    // 0x125f78: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x125f78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x125f7c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x125f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x125f80: 0x24a56190  addiu       $a1, $a1, 0x6190
    ctx->pc = 0x125f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24976));
    // 0x125f84: 0xc041410  jal         func_105040
    ctx->pc = 0x125F84u;
    SET_GPR_U32(ctx, 31, 0x125F8Cu);
    ctx->pc = 0x125F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125F84u;
    // 0x125f88: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105040u, 0x125F84u, 0x125F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125F8Cu;
label_125f8c:
    // 0x125f8c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x125f8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125f90: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x125f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x125f94: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x125f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x125f98: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x125f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x125f9c: 0xac6482b0  sw          $a0, -0x7D50($v1)
    ctx->pc = 0x125f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294935216), GPR_U32(ctx, 4));
    // 0x125fa0: 0xc0417aa  jal         func_105EA8
    ctx->pc = 0x125FA0u;
    SET_GPR_U32(ctx, 31, 0x125FA8u);
    ctx->pc = 0x125FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125FA0u;
    // 0x125fa4: 0xac5582b4  sw          $s5, -0x7D4C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294935220), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105EA8u, 0x125FA0u, 0x125FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125FA8u;
label_125fa8:
    // 0x125fa8: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x125FA8u;
    {
        const bool branch_taken_0x125fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x125fa8) {
            ctx->pc = 0x125DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125da0;
        }
    }
    ctx->pc = 0x125FB0u;
label_125fb0:
    // 0x125fb0: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x125fb0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x125fb4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x125fb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125fb8: 0x261082a0  addiu       $s0, $s0, -0x7D60
    ctx->pc = 0x125fb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935200));
label_125fbc:
    // 0x125fbc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x125fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x125fc0: 0x4810008  bgez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x125FC0u;
    {
        const bool branch_taken_0x125fc0 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x125fc0) {
            ctx->pc = 0x125FE4u;
            goto label_125fe4;
        }
    }
    ctx->pc = 0x125FC8u;
label_125fc8:
    // 0x125fc8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x125fc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x125fcc: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x125fccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x125fd0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x125fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x125fd4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x125FD4u;
    {
        const bool branch_taken_0x125fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x125fd4) {
            ctx->pc = 0x125FBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125fbc;
        }
    }
    ctx->pc = 0x125FDCu;
    // 0x125fdc: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x125FDCu;
    {
        const bool branch_taken_0x125fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x125fdc) {
            ctx->pc = 0x125F70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125f70;
        }
    }
    ctx->pc = 0x125FE4u;
label_125fe4:
    // 0x125fe4: 0xc0414dc  jal         func_105370
    ctx->pc = 0x125FE4u;
    SET_GPR_U32(ctx, 31, 0x125FECu);
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x125FE4u, 0x125FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125FECu;
label_125fec:
    // 0x125fec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x125fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x125ff0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x125FF0u;
    {
        const bool branch_taken_0x125ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125FF0u;
        // 0x125ff4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125ff0) {
            ctx->pc = 0x125FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125fc8;
        }
    }
    ctx->pc = 0x125FF8u;
label_125ff8:
    // 0x125ff8: 0x3c130036  lui         $s3, 0x36
    ctx->pc = 0x125ff8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)54 << 16));
    // 0x125ffc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x125ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x126000: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x126000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x126004: 0x267382a8  addiu       $s3, $s3, -0x7D58
    ctx->pc = 0x126004u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294935208));
    // 0x126008: 0xac43ae54  sw          $v1, -0x51AC($v0)
    ctx->pc = 0x126008u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3DAE54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAE54u, _value); } while (0);
    // 0x12600c: 0x27b20084  addiu       $s2, $sp, 0x84
    ctx->pc = 0x12600cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x126010: 0x27b10088  addiu       $s1, $sp, 0x88
    ctx->pc = 0x126010u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x126014: 0x27b00094  addiu       $s0, $sp, 0x94
    ctx->pc = 0x126014u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
label_126018:
    // 0x126018: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x126018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x12601c: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x12601Cu;
    SET_GPR_U32(ctx, 31, 0x126024u);
    ctx->pc = 0x126020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12601Cu;
    // 0x126020: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x12601Cu, 0x126024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126024u;
label_126024:
    // 0x126024: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x126024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x126028: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x126028u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x12602c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x12602cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x126030: 0xc0414d8  jal         func_105360
    ctx->pc = 0x126030u;
    SET_GPR_U32(ctx, 31, 0x126038u);
    ctx->pc = 0x126034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126030u;
    // 0x126034: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x126030u, 0x126038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126038u;
label_126038:
    // 0x126038: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x126038u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12603c: 0x6a00006  bltz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x12603Cu;
    {
        const bool branch_taken_0x12603c = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x12603c) {
            ctx->pc = 0x126058u;
            goto label_126058;
        }
    }
    ctx->pc = 0x126044u;
    // 0x126044: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x126044u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x126048: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x126048u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
    // 0x12604c: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x12604cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x126050: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x126050u;
    {
        const bool branch_taken_0x126050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x126054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126050u;
        // 0x126054: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126050) {
            ctx->pc = 0x126018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126018;
        }
    }
    ctx->pc = 0x126058u;
label_126058:
    // 0x126058: 0x6a00011  bltz        $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x126058u;
    {
        const bool branch_taken_0x126058 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x126058) {
            ctx->pc = 0x1260A0u;
            goto label_1260a0;
        }
    }
    ctx->pc = 0x126060u;
label_126060:
    // 0x126060: 0x6a0ff56  bltz        $s5, . + 4 + (-0xAA << 2)
    ctx->pc = 0x126060u;
    {
        const bool branch_taken_0x126060 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x126060) {
            ctx->pc = 0x125DBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125dbc;
        }
    }
    ctx->pc = 0x126068u;
    // 0x126068: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x126068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x12606c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x12606cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x126070: 0x24a56110  addiu       $a1, $a1, 0x6110
    ctx->pc = 0x126070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24848));
    // 0x126074: 0xc041410  jal         func_105040
    ctx->pc = 0x126074u;
    SET_GPR_U32(ctx, 31, 0x12607Cu);
    ctx->pc = 0x126078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126074u;
    // 0x126078: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105040u, 0x126074u, 0x12607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12607Cu;
label_12607c:
    // 0x12607c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x12607cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126080: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x126080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x126084: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x126084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x126088: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x126088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x12608c: 0xac6482b8  sw          $a0, -0x7D48($v1)
    ctx->pc = 0x12608cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294935224), GPR_U32(ctx, 4));
    // 0x126090: 0xc0417aa  jal         func_105EA8
    ctx->pc = 0x126090u;
    SET_GPR_U32(ctx, 31, 0x126098u);
    ctx->pc = 0x126094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126090u;
    // 0x126094: 0xac5582bc  sw          $s5, -0x7D44($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294935228), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105EA8u, 0x126090u, 0x126098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126098u;
label_126098:
    // 0x126098: 0x1000ff48  b           . + 4 + (-0xB8 << 2)
    ctx->pc = 0x126098u;
    {
        const bool branch_taken_0x126098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x126098) {
            ctx->pc = 0x125DBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125dbc;
        }
    }
    ctx->pc = 0x1260A0u;
label_1260a0:
    // 0x1260a0: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x1260a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x1260a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1260a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1260a8: 0x261082a0  addiu       $s0, $s0, -0x7D60
    ctx->pc = 0x1260a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935200));
label_1260ac:
    // 0x1260ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1260acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1260b0: 0x4810008  bgez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1260B0u;
    {
        const bool branch_taken_0x1260b0 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x1260b0) {
            ctx->pc = 0x1260D4u;
            goto label_1260d4;
        }
    }
    ctx->pc = 0x1260B8u;
label_1260b8:
    // 0x1260b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1260b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1260bc: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x1260bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1260c0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1260c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1260c4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1260C4u;
    {
        const bool branch_taken_0x1260c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1260c4) {
            ctx->pc = 0x1260ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1260ac;
        }
    }
    ctx->pc = 0x1260CCu;
    // 0x1260cc: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1260CCu;
    {
        const bool branch_taken_0x1260cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1260cc) {
            ctx->pc = 0x126060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126060;
        }
    }
    ctx->pc = 0x1260D4u;
label_1260d4:
    // 0x1260d4: 0xc0414dc  jal         func_105370
    ctx->pc = 0x1260D4u;
    SET_GPR_U32(ctx, 31, 0x1260DCu);
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x1260D4u, 0x1260DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1260DCu;
label_1260dc:
    // 0x1260dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1260dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1260e0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1260E0u;
    {
        const bool branch_taken_0x1260e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1260E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1260E0u;
        // 0x1260e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1260e0) {
            ctx->pc = 0x1260B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1260b8;
        }
    }
    ctx->pc = 0x1260E8u;
label_1260e8:
    // 0x1260e8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1260e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1260ec: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1260ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1260f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1260f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1260f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1260f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1260f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1260f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1260fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1260fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x126100: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x126100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126104: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126108: 0x3e00008  jr          $ra
    ctx->pc = 0x126108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126108u;
        // 0x12610c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126110u;
}
