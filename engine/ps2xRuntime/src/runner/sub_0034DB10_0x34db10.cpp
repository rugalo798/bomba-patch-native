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

// Function: sub_0034DB10
// Address: 0x34db10 - 0x34dd50
void sub_0034DB10_0x34db10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034DB10_0x34db10");
#endif

    switch (ctx->pc) {
        case 0x34db58u: goto label_34db58;
        case 0x34db64u: goto label_34db64;
        case 0x34db70u: goto label_34db70;
        case 0x34db8cu: goto label_34db8c;
        case 0x34dba0u: goto label_34dba0;
        case 0x34dbb4u: goto label_34dbb4;
        case 0x34dbc8u: goto label_34dbc8;
        case 0x34dbdcu: goto label_34dbdc;
        case 0x34dbf0u: goto label_34dbf0;
        case 0x34dc04u: goto label_34dc04;
        case 0x34dc18u: goto label_34dc18;
        case 0x34dc3cu: goto label_34dc3c;
        case 0x34dc50u: goto label_34dc50;
        case 0x34dc6cu: goto label_34dc6c;
        case 0x34dc80u: goto label_34dc80;
        case 0x34dc94u: goto label_34dc94;
        case 0x34dca8u: goto label_34dca8;
        case 0x34dcbcu: goto label_34dcbc;
        case 0x34dcd0u: goto label_34dcd0;
        case 0x34dce4u: goto label_34dce4;
        case 0x34dcf8u: goto label_34dcf8;
        case 0x34dd1cu: goto label_34dd1c;
        case 0x34dd30u: goto label_34dd30;
        default: break;
    }

    ctx->pc = 0x34db10u;

    // 0x34db10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34db10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x34db14: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x34db14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x34db18: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x34db18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x34db1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34db1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34db20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34db20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34db24: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34db24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34db28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34db28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34db2c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x34db2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34db30: 0x90c3001e  lbu         $v1, 0x1E($a2)
    ctx->pc = 0x34db30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x34db34: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34DB34u;
    {
        const bool branch_taken_0x34db34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DB34u;
        // 0x34db38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34db34) {
            ctx->pc = 0x34DB4Cu;
            goto label_34db4c;
        }
    }
    ctx->pc = 0x34DB3Cu;
    // 0x34db3c: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x34db3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x34db40: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x34DB40u;
    {
        const bool branch_taken_0x34db40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34db40) {
            ctx->pc = 0x34DB4Cu;
            goto label_34db4c;
        }
    }
    ctx->pc = 0x34DB48u;
    // 0x34db48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34db48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34db4c:
    // 0x34db4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34db4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34db50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DB50u;
    SET_GPR_U32(ctx, 31, 0x34DB58u);
    ctx->pc = 0x34DB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DB50u;
    // 0x34db54: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DB50u, 0x34DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DB58u;
label_34db58:
    // 0x34db58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34db58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34db5c: 0xc0d35c0  jal         func_34D700
    ctx->pc = 0x34DB5Cu;
    SET_GPR_U32(ctx, 31, 0x34DB64u);
    ctx->pc = 0x34DB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DB5Cu;
    // 0x34db60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34D700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D700u, 0x34DB5Cu, 0x34DB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DB64u;
label_34db64:
    // 0x34db64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34db64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34db68: 0xc0d34bc  jal         func_34D2F0
    ctx->pc = 0x34DB68u;
    SET_GPR_U32(ctx, 31, 0x34DB70u);
    ctx->pc = 0x34DB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DB68u;
    // 0x34db6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34D2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D2F0u, 0x34DB68u, 0x34DB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DB70u;
label_34db70:
    // 0x34db70: 0x9222001d  lbu         $v0, 0x1D($s1)
    ctx->pc = 0x34db70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
    // 0x34db74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34db74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34db78: 0x9230001e  lbu         $s0, 0x1E($s1)
    ctx->pc = 0x34db78u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x34db7c: 0x24050077  addiu       $a1, $zero, 0x77
    ctx->pc = 0x34db7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x34db80: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x34db80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x34db84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DB84u;
    SET_GPR_U32(ctx, 31, 0x34DB8Cu);
    ctx->pc = 0x34DB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DB84u;
    // 0x34db88: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DB84u, 0x34DB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DB8Cu;
label_34db8c:
    // 0x34db8c: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x34db8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34db90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34db90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34db94: 0x2a06005f  slti        $a2, $s0, 0x5F
    ctx->pc = 0x34db94u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)95) ? 1 : 0);
    // 0x34db98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DB98u;
    SET_GPR_U32(ctx, 31, 0x34DBA0u);
    ctx->pc = 0x34DB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DB98u;
    // 0x34db9c: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DB98u, 0x34DBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DBA0u;
label_34dba0:
    // 0x34dba0: 0x3a02005f  xori        $v0, $s0, 0x5F
    ctx->pc = 0x34dba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)95);
    // 0x34dba4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dba8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dba8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dbac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DBACu;
    SET_GPR_U32(ctx, 31, 0x34DBB4u);
    ctx->pc = 0x34DBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DBACu;
    // 0x34dbb0: 0x24050079  addiu       $a1, $zero, 0x79 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DBACu, 0x34DBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DBB4u;
label_34dbb4:
    // 0x34dbb4: 0x3a020060  xori        $v0, $s0, 0x60
    ctx->pc = 0x34dbb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)96);
    // 0x34dbb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dbb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dbbc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dbbcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dbc0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DBC0u;
    SET_GPR_U32(ctx, 31, 0x34DBC8u);
    ctx->pc = 0x34DBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DBC0u;
    // 0x34dbc4: 0x2405007a  addiu       $a1, $zero, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DBC0u, 0x34DBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DBC8u;
label_34dbc8:
    // 0x34dbc8: 0x3a020061  xori        $v0, $s0, 0x61
    ctx->pc = 0x34dbc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)97);
    // 0x34dbcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dbd0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dbd0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dbd4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DBD4u;
    SET_GPR_U32(ctx, 31, 0x34DBDCu);
    ctx->pc = 0x34DBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DBD4u;
    // 0x34dbd8: 0x2405007b  addiu       $a1, $zero, 0x7B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DBD4u, 0x34DBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DBDCu;
label_34dbdc:
    // 0x34dbdc: 0x3a020062  xori        $v0, $s0, 0x62
    ctx->pc = 0x34dbdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)98);
    // 0x34dbe0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dbe4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dbe4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dbe8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DBE8u;
    SET_GPR_U32(ctx, 31, 0x34DBF0u);
    ctx->pc = 0x34DBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DBE8u;
    // 0x34dbec: 0x2405007c  addiu       $a1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DBE8u, 0x34DBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DBF0u;
label_34dbf0:
    // 0x34dbf0: 0x3a020063  xori        $v0, $s0, 0x63
    ctx->pc = 0x34dbf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)99);
    // 0x34dbf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dbf8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dbf8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dbfc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DBFCu;
    SET_GPR_U32(ctx, 31, 0x34DC04u);
    ctx->pc = 0x34DC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DBFCu;
    // 0x34dc00: 0x2405007d  addiu       $a1, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DBFCu, 0x34DC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DC04u;
label_34dc04:
    // 0x34dc04: 0x3a020064  xori        $v0, $s0, 0x64
    ctx->pc = 0x34dc04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)100);
    // 0x34dc08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dc0c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dc0cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dc10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DC10u;
    SET_GPR_U32(ctx, 31, 0x34DC18u);
    ctx->pc = 0x34DC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DC10u;
    // 0x34dc14: 0x2405007e  addiu       $a1, $zero, 0x7E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DC10u, 0x34DC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DC18u;
label_34dc18:
    // 0x34dc18: 0x3a020065  xori        $v0, $s0, 0x65
    ctx->pc = 0x34dc18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)101);
    // 0x34dc1c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dc1cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dc20: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x34DC20u;
    {
        const bool branch_taken_0x34dc20 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x34dc20) {
            ctx->pc = 0x34DC30u;
            goto label_34dc30;
        }
    }
    ctx->pc = 0x34DC28u;
    // 0x34dc28: 0x3a020066  xori        $v0, $s0, 0x66
    ctx->pc = 0x34dc28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)102);
    // 0x34dc2c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dc2cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34dc30:
    // 0x34dc30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dc34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DC34u;
    SET_GPR_U32(ctx, 31, 0x34DC3Cu);
    ctx->pc = 0x34DC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DC34u;
    // 0x34dc38: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DC34u, 0x34DC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DC3Cu;
label_34dc3c:
    // 0x34dc3c: 0x2a020067  slti        $v0, $s0, 0x67
    ctx->pc = 0x34dc3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)103) ? 1 : 0);
    // 0x34dc40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dc40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dc44: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34dc44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34dc48: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DC48u;
    SET_GPR_U32(ctx, 31, 0x34DC50u);
    ctx->pc = 0x34DC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DC48u;
    // 0x34dc4c: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DC48u, 0x34DC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DC50u;
label_34dc50:
    // 0x34dc50: 0x9222001d  lbu         $v0, 0x1D($s1)
    ctx->pc = 0x34dc50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
    // 0x34dc54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dc58: 0x9230001e  lbu         $s0, 0x1E($s1)
    ctx->pc = 0x34dc58u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x34dc5c: 0x24050081  addiu       $a1, $zero, 0x81
    ctx->pc = 0x34dc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x34dc60: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x34dc60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x34dc64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DC64u;
    SET_GPR_U32(ctx, 31, 0x34DC6Cu);
    ctx->pc = 0x34DC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DC64u;
    // 0x34dc68: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DC64u, 0x34DC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DC6Cu;
label_34dc6c:
    // 0x34dc6c: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x34dc6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34dc70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dc74: 0x2a06006e  slti        $a2, $s0, 0x6E
    ctx->pc = 0x34dc74u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)110) ? 1 : 0);
    // 0x34dc78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DC78u;
    SET_GPR_U32(ctx, 31, 0x34DC80u);
    ctx->pc = 0x34DC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DC78u;
    // 0x34dc7c: 0x24050082  addiu       $a1, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DC78u, 0x34DC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DC80u;
label_34dc80:
    // 0x34dc80: 0x3a02006e  xori        $v0, $s0, 0x6E
    ctx->pc = 0x34dc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)110);
    // 0x34dc84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dc88: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dc88u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dc8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DC8Cu;
    SET_GPR_U32(ctx, 31, 0x34DC94u);
    ctx->pc = 0x34DC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DC8Cu;
    // 0x34dc90: 0x24050083  addiu       $a1, $zero, 0x83 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DC8Cu, 0x34DC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DC94u;
label_34dc94:
    // 0x34dc94: 0x3a02006f  xori        $v0, $s0, 0x6F
    ctx->pc = 0x34dc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)111);
    // 0x34dc98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dc9c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dc9cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dca0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DCA0u;
    SET_GPR_U32(ctx, 31, 0x34DCA8u);
    ctx->pc = 0x34DCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DCA0u;
    // 0x34dca4: 0x24050084  addiu       $a1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DCA0u, 0x34DCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DCA8u;
label_34dca8:
    // 0x34dca8: 0x3a020070  xori        $v0, $s0, 0x70
    ctx->pc = 0x34dca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)112);
    // 0x34dcac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dcb0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dcb0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dcb4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DCB4u;
    SET_GPR_U32(ctx, 31, 0x34DCBCu);
    ctx->pc = 0x34DCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DCB4u;
    // 0x34dcb8: 0x24050085  addiu       $a1, $zero, 0x85 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DCB4u, 0x34DCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DCBCu;
label_34dcbc:
    // 0x34dcbc: 0x3a020071  xori        $v0, $s0, 0x71
    ctx->pc = 0x34dcbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)113);
    // 0x34dcc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dcc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dcc4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dcc4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dcc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DCC8u;
    SET_GPR_U32(ctx, 31, 0x34DCD0u);
    ctx->pc = 0x34DCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DCC8u;
    // 0x34dccc: 0x24050086  addiu       $a1, $zero, 0x86 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DCC8u, 0x34DCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DCD0u;
label_34dcd0:
    // 0x34dcd0: 0x3a020072  xori        $v0, $s0, 0x72
    ctx->pc = 0x34dcd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)114);
    // 0x34dcd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dcd8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dcd8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dcdc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DCDCu;
    SET_GPR_U32(ctx, 31, 0x34DCE4u);
    ctx->pc = 0x34DCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DCDCu;
    // 0x34dce0: 0x24050087  addiu       $a1, $zero, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DCDCu, 0x34DCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DCE4u;
label_34dce4:
    // 0x34dce4: 0x3a020073  xori        $v0, $s0, 0x73
    ctx->pc = 0x34dce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)115);
    // 0x34dce8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dcec: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dcecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dcf0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DCF0u;
    SET_GPR_U32(ctx, 31, 0x34DCF8u);
    ctx->pc = 0x34DCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DCF0u;
    // 0x34dcf4: 0x24050088  addiu       $a1, $zero, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DCF0u, 0x34DCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DCF8u;
label_34dcf8:
    // 0x34dcf8: 0x3a020074  xori        $v0, $s0, 0x74
    ctx->pc = 0x34dcf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)116);
    // 0x34dcfc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dcfcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dd00: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x34DD00u;
    {
        const bool branch_taken_0x34dd00 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x34dd00) {
            ctx->pc = 0x34DD10u;
            goto label_34dd10;
        }
    }
    ctx->pc = 0x34DD08u;
    // 0x34dd08: 0x3a020075  xori        $v0, $s0, 0x75
    ctx->pc = 0x34dd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)117);
    // 0x34dd0c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dd0cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34dd10:
    // 0x34dd10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dd14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DD14u;
    SET_GPR_U32(ctx, 31, 0x34DD1Cu);
    ctx->pc = 0x34DD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DD14u;
    // 0x34dd18: 0x24050089  addiu       $a1, $zero, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DD14u, 0x34DD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DD1Cu;
label_34dd1c:
    // 0x34dd1c: 0x2a020076  slti        $v0, $s0, 0x76
    ctx->pc = 0x34dd1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)118) ? 1 : 0);
    // 0x34dd20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dd24: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34dd24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34dd28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DD28u;
    SET_GPR_U32(ctx, 31, 0x34DD30u);
    ctx->pc = 0x34DD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DD28u;
    // 0x34dd2c: 0x2405008a  addiu       $a1, $zero, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DD28u, 0x34DD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DD30u;
label_34dd30:
    // 0x34dd30: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x34dd30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34dd34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34dd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34dd38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34dd38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34dd3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34dd3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34dd40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34dd40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34dd44: 0x3e00008  jr          $ra
    ctx->pc = 0x34DD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD44u;
        // 0x34dd48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DD4Cu;
    // 0x34dd4c: 0x0  nop
    ctx->pc = 0x34dd4cu;
    // NOP
    ctx->pc = 0x34dd50u;
}
