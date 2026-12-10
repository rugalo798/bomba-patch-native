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

// Function: sub_00343D60
// Address: 0x343d60 - 0x344020
void sub_00343D60_0x343d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00343D60_0x343d60");
#endif

    switch (ctx->pc) {
        case 0x343d98u: goto label_343d98;
        case 0x343de8u: goto label_343de8;
        case 0x343dfcu: goto label_343dfc;
        case 0x343e04u: goto label_343e04;
        case 0x343e0cu: goto label_343e0c;
        case 0x343e20u: goto label_343e20;
        case 0x343e34u: goto label_343e34;
        case 0x343e44u: goto label_343e44;
        case 0x343e58u: goto label_343e58;
        case 0x343e74u: goto label_343e74;
        case 0x343e90u: goto label_343e90;
        case 0x343ea8u: goto label_343ea8;
        case 0x343eb8u: goto label_343eb8;
        case 0x343ec0u: goto label_343ec0;
        case 0x343ed0u: goto label_343ed0;
        case 0x343ed8u: goto label_343ed8;
        case 0x343ee0u: goto label_343ee0;
        case 0x343eecu: goto label_343eec;
        case 0x343ef4u: goto label_343ef4;
        case 0x343efcu: goto label_343efc;
        case 0x343f04u: goto label_343f04;
        case 0x343f0cu: goto label_343f0c;
        case 0x343f14u: goto label_343f14;
        case 0x343f1cu: goto label_343f1c;
        case 0x343f24u: goto label_343f24;
        case 0x343f2cu: goto label_343f2c;
        case 0x343f34u: goto label_343f34;
        case 0x343f48u: goto label_343f48;
        case 0x343f58u: goto label_343f58;
        case 0x343f68u: goto label_343f68;
        case 0x343f7cu: goto label_343f7c;
        case 0x343f9cu: goto label_343f9c;
        case 0x343fb0u: goto label_343fb0;
        case 0x343fccu: goto label_343fcc;
        case 0x343fecu: goto label_343fec;
        case 0x343ff8u: goto label_343ff8;
        default: break;
    }

    ctx->pc = 0x343d60u;

    // 0x343d60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x343d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x343d64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x343d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x343d68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x343d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x343d6c: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343d6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343d70: 0x2c41000d  sltiu       $at, $v0, 0xD
    ctx->pc = 0x343d70u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x343d74: 0x102000a5  beqz        $at, . + 4 + (0xA5 << 2)
    ctx->pc = 0x343D74u;
    {
        const bool branch_taken_0x343d74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x343D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343D74u;
        // 0x343d78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343d74) {
            ctx->pc = 0x34400Cu;
            goto label_34400c;
        }
    }
    ctx->pc = 0x343D7Cu;
    // 0x343d7c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x343d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x343d80: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x343d80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x343d84: 0x24637710  addiu       $v1, $v1, 0x7710
    ctx->pc = 0x343d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30480));
    // 0x343d88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x343d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x343d8c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x343d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x343d90: 0x400008  jr          $v0
    ctx->pc = 0x343D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x343D98u: goto label_343d98;
            case 0x343DE0u: goto label_343de0;
            case 0x343E18u: goto label_343e18;
            case 0x343E2Cu: goto label_343e2c;
            case 0x343E50u: goto label_343e50;
            case 0x343E6Cu: goto label_343e6c;
            case 0x343EB8u: goto label_343eb8;
            case 0x343F40u: goto label_343f40;
            case 0x343F74u: goto label_343f74;
            case 0x343F94u: goto label_343f94;
            case 0x343FA8u: goto label_343fa8;
            case 0x343FC4u: goto label_343fc4;
            case 0x343FE0u: goto label_343fe0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343D90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x343D98u;
label_343d98:
    // 0x343d98: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343d9c: 0xa380a208  sb          $zero, -0x5DF8($gp)
    ctx->pc = 0x343d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943240), (uint8_t)GPR_U32(ctx, 0));
    // 0x343da0: 0xa040192d  sb          $zero, 0x192D($v0)
    ctx->pc = 0x343da0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57192Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57192Du, _value); } while (0);
    // 0x343da4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343da8: 0xa380a20c  sb          $zero, -0x5DF4($gp)
    ctx->pc = 0x343da8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943244), (uint8_t)GPR_U32(ctx, 0));
    // 0x343dac: 0xa040192e  sb          $zero, 0x192E($v0)
    ctx->pc = 0x343dacu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57192Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57192Eu, _value); } while (0);
    // 0x343db0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343db4: 0xa780a210  sh          $zero, -0x5DF0($gp)
    ctx->pc = 0x343db4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294943248), (uint16_t)GPR_U32(ctx, 0));
    // 0x343db8: 0xac401814  sw          $zero, 0x1814($v0)
    ctx->pc = 0x343db8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571814u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571814u, _value); } while (0);
    // 0x343dbc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343dc0: 0xa04017b5  sb          $zero, 0x17B5($v0)
    ctx->pc = 0x343dc0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B5u, _value); } while (0);
    // 0x343dc4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x343dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x343dc8: 0xaf829d38  sw          $v0, -0x62C8($gp)
    ctx->pc = 0x343dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942008), GPR_U32(ctx, 2));
    // 0x343dcc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x343dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x343dd0: 0xa3829d34  sb          $v0, -0x62CC($gp)
    ctx->pc = 0x343dd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942004), (uint8_t)GPR_U32(ctx, 2));
    // 0x343dd4: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343dd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343dd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343ddc: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343de0:
    // 0x343de0: 0xc0d0cdc  jal         func_343370
    ctx->pc = 0x343DE0u;
    SET_GPR_U32(ctx, 31, 0x343DE8u);
    ctx->pc = 0x343370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343370u, 0x343DE0u, 0x343DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343DE8u;
label_343de8:
    // 0x343de8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x343de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x343dec: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x343DECu;
    {
        const bool branch_taken_0x343dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343dec) {
            ctx->pc = 0x34400Cu;
            goto label_34400c;
        }
    }
    ctx->pc = 0x343DF4u;
    // 0x343df4: 0xc074244  jal         func_1D0910
    ctx->pc = 0x343DF4u;
    SET_GPR_U32(ctx, 31, 0x343DFCu);
    ctx->pc = 0x343DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343DF4u;
    // 0x343df8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0910u, 0x343DF4u, 0x343DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343DFCu;
label_343dfc:
    // 0x343dfc: 0xc074244  jal         func_1D0910
    ctx->pc = 0x343DFCu;
    SET_GPR_U32(ctx, 31, 0x343E04u);
    ctx->pc = 0x343E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343DFCu;
    // 0x343e00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0910u, 0x343DFCu, 0x343E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343E04u;
label_343e04:
    // 0x343e04: 0xc226edc  jal         func_89BB70
    ctx->pc = 0x343E04u;
    SET_GPR_U32(ctx, 31, 0x343E0Cu);
    ctx->pc = 0x89BB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89BB70u, 0x343E04u, 0x343E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343E0Cu;
label_343e0c:
    // 0x343e0c: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343e0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343e10: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343e14: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343e14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343e18:
    // 0x343e18: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x343E18u;
    SET_GPR_U32(ctx, 31, 0x343E20u);
    ctx->pc = 0x343E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343E18u;
    // 0x343e1c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x343E18u, 0x343E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343E20u;
label_343e20:
    // 0x343e20: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343e20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343e24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343e28: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343e28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343e2c:
    // 0x343e2c: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x343E2Cu;
    SET_GPR_U32(ctx, 31, 0x343E34u);
    ctx->pc = 0x343E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343E2Cu;
    // 0x343e30: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x343E2Cu, 0x343E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343E34u;
label_343e34:
    // 0x343e34: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x343E34u;
    {
        const bool branch_taken_0x343e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343e34) {
            ctx->pc = 0x34400Cu;
            goto label_34400c;
        }
    }
    ctx->pc = 0x343E3Cu;
    // 0x343e3c: 0xc0b86a4  jal         func_2E1A90
    ctx->pc = 0x343E3Cu;
    SET_GPR_U32(ctx, 31, 0x343E44u);
    ctx->pc = 0x2E1A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E1A90u, 0x343E3Cu, 0x343E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343E44u;
label_343e44:
    // 0x343e44: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343e44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343e48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343e4c: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343e50:
    // 0x343e50: 0xc0b86b0  jal         func_2E1AC0
    ctx->pc = 0x343E50u;
    SET_GPR_U32(ctx, 31, 0x343E58u);
    ctx->pc = 0x343E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343E50u;
    // 0x343e54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E1AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E1AC0u, 0x343E50u, 0x343E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343E58u;
label_343e58:
    // 0x343e58: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x343E58u;
    {
        const bool branch_taken_0x343e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343e58) {
            ctx->pc = 0x34400Cu;
            goto label_34400c;
        }
    }
    ctx->pc = 0x343E60u;
    // 0x343e60: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343e60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343e64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343e68: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343e68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343e6c:
    // 0x343e6c: 0xc238df4  jal         func_8E37D0
    ctx->pc = 0x343E6Cu;
    SET_GPR_U32(ctx, 31, 0x343E74u);
    ctx->pc = 0x8E37D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8E37D0u, 0x343E6Cu, 0x343E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343E74u;
label_343e74:
    // 0x343e74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343e78: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x343e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x343e7c: 0x9042192d  lbu         $v0, 0x192D($v0)
    ctx->pc = 0x343e7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57192Du));
    // 0x343e80: 0x14430062  bne         $v0, $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x343E80u;
    {
        const bool branch_taken_0x343e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x343e80) {
            ctx->pc = 0x34400Cu;
            goto label_34400c;
        }
    }
    ctx->pc = 0x343E88u;
    // 0x343e88: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x343E88u;
    SET_GPR_U32(ctx, 31, 0x343E90u);
    ctx->pc = 0x343E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343E88u;
    // 0x343e8c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x343E88u, 0x343E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343E90u;
label_343e90:
    // 0x343e90: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x343e90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x343e94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343e98: 0xa060192d  sb          $zero, 0x192D($v1)
    ctx->pc = 0x343e98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57192Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57192Du, _value); } while (0);
    // 0x343e9c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x343e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x343ea0: 0xc07f3cc  jal         func_1FCF30
    ctx->pc = 0x343EA0u;
    SET_GPR_U32(ctx, 31, 0x343EA8u);
    ctx->pc = 0x343EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343EA0u;
    // 0x343ea4: 0xa040192e  sb          $zero, 0x192E($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6446), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCF30u, 0x343EA0u, 0x343EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343EA8u;
label_343ea8:
    // 0x343ea8: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343ea8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343eac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343eb0: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x343EB0u;
    {
        const bool branch_taken_0x343eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343EB0u;
        // 0x343eb4: 0xa382a204  sb          $v0, -0x5DFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343eb0) {
            ctx->pc = 0x34400Cu;
            goto label_34400c;
        }
    }
    ctx->pc = 0x343EB8u;
label_343eb8:
    // 0x343eb8: 0xc07ca74  jal         func_1F29D0
    ctx->pc = 0x343EB8u;
    SET_GPR_U32(ctx, 31, 0x343EC0u);
    ctx->pc = 0x1F29D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F29D0u, 0x343EB8u, 0x343EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343EC0u;
label_343ec0:
    // 0x343ec0: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x343EC0u;
    {
        const bool branch_taken_0x343ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343ec0) {
            ctx->pc = 0x34400Cu;
            goto label_34400c;
        }
    }
    ctx->pc = 0x343EC8u;
    // 0x343ec8: 0xc099ec0  jal         func_267B00
    ctx->pc = 0x343EC8u;
    SET_GPR_U32(ctx, 31, 0x343ED0u);
    ctx->pc = 0x267B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267B00u, 0x343EC8u, 0x343ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343ED0u;
label_343ed0:
    // 0x343ed0: 0xc05e0c0  jal         func_178300
    ctx->pc = 0x343ED0u;
    SET_GPR_U32(ctx, 31, 0x343ED8u);
    ctx->pc = 0x178300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178300u, 0x343ED0u, 0x343ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343ED8u;
label_343ed8:
    // 0x343ed8: 0xc05e554  jal         func_179550
    ctx->pc = 0x343ED8u;
    SET_GPR_U32(ctx, 31, 0x343EE0u);
    ctx->pc = 0x343EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343ED8u;
    // 0x343edc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179550u, 0x343ED8u, 0x343EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343EE0u;
label_343ee0:
    // 0x343ee0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x343ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x343ee4: 0xc2db244  jal         func_B6C910
    ctx->pc = 0x343EE4u;
    SET_GPR_U32(ctx, 31, 0x343EECu);
    ctx->pc = 0x343EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343EE4u;
    // 0x343ee8: 0x2484dfb0  addiu       $a0, $a0, -0x2050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB6C910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB6C910u, 0x343EE4u, 0x343EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343EECu;
label_343eec:
    // 0x343eec: 0xc069de4  jal         func_1A7790
    ctx->pc = 0x343EECu;
    SET_GPR_U32(ctx, 31, 0x343EF4u);
    ctx->pc = 0x1A7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7790u, 0x343EECu, 0x343EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343EF4u;
label_343ef4:
    // 0x343ef4: 0xc068320  jal         func_1A0C80
    ctx->pc = 0x343EF4u;
    SET_GPR_U32(ctx, 31, 0x343EFCu);
    ctx->pc = 0x1A0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C80u, 0x343EF4u, 0x343EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343EFCu;
label_343efc:
    // 0x343efc: 0xc080dec  jal         func_2037B0
    ctx->pc = 0x343EFCu;
    SET_GPR_U32(ctx, 31, 0x343F04u);
    ctx->pc = 0x2037B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2037B0u, 0x343EFCu, 0x343F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343F04u;
label_343f04:
    // 0x343f04: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x343F04u;
    SET_GPR_U32(ctx, 31, 0x343F0Cu);
    ctx->pc = 0x343F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343F04u;
    // 0x343f08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x343F04u, 0x343F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343F0Cu;
label_343f0c:
    // 0x343f0c: 0xc0672a0  jal         func_19CA80
    ctx->pc = 0x343F0Cu;
    SET_GPR_U32(ctx, 31, 0x343F14u);
    ctx->pc = 0x19CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CA80u, 0x343F0Cu, 0x343F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343F14u;
label_343f14:
    // 0x343f14: 0xc099cb8  jal         func_2672E0
    ctx->pc = 0x343F14u;
    SET_GPR_U32(ctx, 31, 0x343F1Cu);
    ctx->pc = 0x2672E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2672E0u, 0x343F14u, 0x343F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343F1Cu;
label_343f1c:
    // 0x343f1c: 0xc099cd0  jal         func_267340
    ctx->pc = 0x343F1Cu;
    SET_GPR_U32(ctx, 31, 0x343F24u);
    ctx->pc = 0x267340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267340u, 0x343F1Cu, 0x343F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343F24u;
label_343f24:
    // 0x343f24: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x343F24u;
    SET_GPR_U32(ctx, 31, 0x343F2Cu);
    ctx->pc = 0x343F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343F24u;
    // 0x343f28: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x343F24u, 0x343F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343F2Cu;
label_343f2c:
    // 0x343f2c: 0xc0987ac  jal         func_261EB0
    ctx->pc = 0x343F2Cu;
    SET_GPR_U32(ctx, 31, 0x343F34u);
    ctx->pc = 0x261EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261EB0u, 0x343F2Cu, 0x343F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343F34u;
label_343f34:
    // 0x343f34: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343f34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343f38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343f3c: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343f40:
    // 0x343f40: 0xc3129ec  jal         func_C4A7B0
    ctx->pc = 0x343F40u;
    SET_GPR_U32(ctx, 31, 0x343F48u);
    ctx->pc = 0xC4A7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC4A7B0u, 0x343F40u, 0x343F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343F48u;
label_343f48:
    // 0x343f48: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x343F48u;
    {
        const bool branch_taken_0x343f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343f48) {
            ctx->pc = 0x34400Cu;
            goto label_34400c;
        }
    }
    ctx->pc = 0x343F50u;
    // 0x343f50: 0xc080da8  jal         func_2036A0
    ctx->pc = 0x343F50u;
    SET_GPR_U32(ctx, 31, 0x343F58u);
    ctx->pc = 0x2036A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2036A0u, 0x343F50u, 0x343F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343F58u;
label_343f58:
    // 0x343f58: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x343F58u;
    {
        const bool branch_taken_0x343f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343f58) {
            ctx->pc = 0x34400Cu;
            goto label_34400c;
        }
    }
    ctx->pc = 0x343F60u;
    // 0x343f60: 0xc080dec  jal         func_2037B0
    ctx->pc = 0x343F60u;
    SET_GPR_U32(ctx, 31, 0x343F68u);
    ctx->pc = 0x2037B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2037B0u, 0x343F60u, 0x343F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343F68u;
label_343f68:
    // 0x343f68: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343f68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343f6c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343f70: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343f70u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343f74:
    // 0x343f74: 0xc0d0c90  jal         func_343240
    ctx->pc = 0x343F74u;
    SET_GPR_U32(ctx, 31, 0x343F7Cu);
    ctx->pc = 0x343240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343240u, 0x343F74u, 0x343F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343F7Cu;
label_343f7c:
    // 0x343f7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x343f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x343f80: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x343F80u;
    {
        const bool branch_taken_0x343f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343f80) {
            ctx->pc = 0x34400Cu;
            goto label_34400c;
        }
    }
    ctx->pc = 0x343F88u;
    // 0x343f88: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343f88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343f8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343f90: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343f90u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343f94:
    // 0x343f94: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x343F94u;
    SET_GPR_U32(ctx, 31, 0x343F9Cu);
    ctx->pc = 0x343F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343F94u;
    // 0x343f98: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x343F94u, 0x343F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343F9Cu;
label_343f9c:
    // 0x343f9c: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343f9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343fa0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343fa4: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343fa8:
    // 0x343fa8: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x343FA8u;
    SET_GPR_U32(ctx, 31, 0x343FB0u);
    ctx->pc = 0x343FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343FA8u;
    // 0x343fac: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x343FA8u, 0x343FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343FB0u;
label_343fb0:
    // 0x343fb0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x343FB0u;
    {
        const bool branch_taken_0x343fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343fb0) {
            ctx->pc = 0x34400Cu;
            goto label_34400c;
        }
    }
    ctx->pc = 0x343FB8u;
    // 0x343fb8: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343fb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343fbc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343fc0: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343fc4:
    // 0x343fc4: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x343FC4u;
    SET_GPR_U32(ctx, 31, 0x343FCCu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x343FC4u, 0x343FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343FCCu;
label_343fcc:
    // 0x343fcc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x343FCCu;
    {
        const bool branch_taken_0x343fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343fcc) {
            ctx->pc = 0x34400Cu;
            goto label_34400c;
        }
    }
    ctx->pc = 0x343FD4u;
    // 0x343fd4: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343fd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343fd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343fdc: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343fe0:
    // 0x343fe0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x343fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x343fe4: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x343FE4u;
    SET_GPR_U32(ctx, 31, 0x343FECu);
    ctx->pc = 0x343FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343FE4u;
    // 0x343fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x343FE4u, 0x343FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343FECu;
label_343fec:
    // 0x343fec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x343fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x343ff0: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x343FF0u;
    SET_GPR_U32(ctx, 31, 0x343FF8u);
    ctx->pc = 0x343FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343FF0u;
    // 0x343ff4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x343FF0u, 0x343FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343FF8u;
label_343ff8:
    // 0x343ff8: 0xa380a208  sb          $zero, -0x5DF8($gp)
    ctx->pc = 0x343ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943240), (uint8_t)GPR_U32(ctx, 0));
    // 0x343ffc: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x343ffcu;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x344000: 0xa380a20c  sb          $zero, -0x5DF4($gp)
    ctx->pc = 0x344000u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943244), (uint8_t)GPR_U32(ctx, 0));
    // 0x344004: 0xa380a204  sb          $zero, -0x5DFC($gp)
    ctx->pc = 0x344004u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 0));
    // 0x344008: 0xa780a210  sh          $zero, -0x5DF0($gp)
    ctx->pc = 0x344008u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294943248), (uint16_t)GPR_U32(ctx, 0));
label_34400c:
    // 0x34400c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34400cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344010: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x344010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x344014: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x344014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x344018: 0x3e00008  jr          $ra
    ctx->pc = 0x344018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344018u;
        // 0x34401c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344020u;
}
