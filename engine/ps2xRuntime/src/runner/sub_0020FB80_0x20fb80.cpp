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

// Function: sub_0020FB80
// Address: 0x20fb80 - 0x2101a0
void sub_0020FB80_0x20fb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020FB80_0x20fb80");
#endif

    switch (ctx->pc) {
        case 0x20fbbcu: goto label_20fbbc;
        case 0x20fbecu: goto label_20fbec;
        case 0x20fc28u: goto label_20fc28;
        case 0x20fc4cu: goto label_20fc4c;
        case 0x20fc60u: goto label_20fc60;
        case 0x20fcb4u: goto label_20fcb4;
        case 0x20fcbcu: goto label_20fcbc;
        case 0x20fcc0u: goto label_20fcc0;
        case 0x20fcfcu: goto label_20fcfc;
        case 0x20fd04u: goto label_20fd04;
        case 0x20fd14u: goto label_20fd14;
        case 0x20fd38u: goto label_20fd38;
        case 0x20fd48u: goto label_20fd48;
        case 0x20fd58u: goto label_20fd58;
        case 0x20fd70u: goto label_20fd70;
        case 0x20fdacu: goto label_20fdac;
        case 0x20fe04u: goto label_20fe04;
        case 0x20fe1cu: goto label_20fe1c;
        case 0x20fe3cu: goto label_20fe3c;
        case 0x20fe50u: goto label_20fe50;
        case 0x20fe8cu: goto label_20fe8c;
        case 0x20fe94u: goto label_20fe94;
        case 0x20feb4u: goto label_20feb4;
        case 0x20fedcu: goto label_20fedc;
        case 0x20ff00u: goto label_20ff00;
        case 0x20ff18u: goto label_20ff18;
        case 0x20ff28u: goto label_20ff28;
        case 0x20ff64u: goto label_20ff64;
        case 0x20ff8cu: goto label_20ff8c;
        case 0x20ffa0u: goto label_20ffa0;
        case 0x20ffa8u: goto label_20ffa8;
        case 0x20ffb0u: goto label_20ffb0;
        case 0x20ffb8u: goto label_20ffb8;
        case 0x210080u: goto label_210080;
        case 0x210090u: goto label_210090;
        case 0x2100a0u: goto label_2100a0;
        case 0x2100acu: goto label_2100ac;
        case 0x2100f0u: goto label_2100f0;
        case 0x210160u: goto label_210160;
        case 0x210170u: goto label_210170;
        case 0x210178u: goto label_210178;
        case 0x210184u: goto label_210184;
        default: break;
    }

    ctx->pc = 0x20fb80u;

    // 0x20fb80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20fb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20fb84: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x20fb84u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fb88: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20fb88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20fb8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20fb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20fb90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20fb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20fb94: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20fb94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fb98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20fb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20fb9c: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x20fb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x20fba0: 0x8c9000c8  lw          $s0, 0xC8($a0)
    ctx->pc = 0x20fba0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 200)));
    // 0x20fba4: 0x8c8800a8  lw          $t0, 0xA8($a0)
    ctx->pc = 0x20fba4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x20fba8: 0x8c8600ac  lw          $a2, 0xAC($a0)
    ctx->pc = 0x20fba8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x20fbac: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x20fbacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20fbb0: 0x10860009  beq         $a0, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x20FBB0u;
    {
        const bool branch_taken_0x20fbb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x20FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FBB0u;
        // 0x20fbb4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fbb0) {
            ctx->pc = 0x20FBD8u;
            goto label_20fbd8;
        }
    }
    ctx->pc = 0x20FBB8u;
    // 0x20fbb8: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x20fbb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_20fbbc:
    // 0x20fbbc: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x20fbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x20fbc0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x20fbc0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x20fbc4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20fbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20fbc8: 0x0  nop
    ctx->pc = 0x20fbc8u;
    // NOP
    // 0x20fbcc: 0x0  nop
    ctx->pc = 0x20fbccu;
    // NOP
    // 0x20fbd0: 0x1446fffa  bne         $v0, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20FBD0u;
    {
        const bool branch_taken_0x20fbd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x20fbd0) {
            ctx->pc = 0x20FBBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fbbc;
        }
    }
    ctx->pc = 0x20FBD8u;
label_20fbd8:
    // 0x20fbd8: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x20fbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x20fbdc: 0x2463f830  addiu       $v1, $v1, -0x7D0
    ctx->pc = 0x20fbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965296));
    // 0x20fbe0: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20FBE0u;
    {
        const bool branch_taken_0x20fbe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20fbe0) {
            ctx->pc = 0x20FC08u;
            goto label_20fc08;
        }
    }
    ctx->pc = 0x20FBE8u;
    // 0x20fbe8: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x20fbe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_20fbec:
    // 0x20fbec: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x20fbecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x20fbf0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x20fbf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x20fbf4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x20fbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x20fbf8: 0x0  nop
    ctx->pc = 0x20fbf8u;
    // NOP
    // 0x20fbfc: 0x0  nop
    ctx->pc = 0x20fbfcu;
    // NOP
    // 0x20fc00: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20FC00u;
    {
        const bool branch_taken_0x20fc00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20fc00) {
            ctx->pc = 0x20FBECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fbec;
        }
    }
    ctx->pc = 0x20FC08u;
label_20fc08:
    // 0x20fc08: 0x8e4200b8  lw          $v0, 0xB8($s2)
    ctx->pc = 0x20fc08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 184)));
    // 0x20fc0c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x20fc0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x20fc10: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x20FC10u;
    {
        const bool branch_taken_0x20fc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FC10u;
        // 0x20fc14: 0x12a8823  subu        $s1, $t1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fc10) {
            ctx->pc = 0x20FC4Cu;
            goto label_20fc4c;
        }
    }
    ctx->pc = 0x20FC18u;
    // 0x20fc18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20fc18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fc1c: 0x10860039  beq         $a0, $a2, . + 4 + (0x39 << 2)
    ctx->pc = 0x20FC1Cu;
    {
        const bool branch_taken_0x20fc1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x20FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FC1Cu;
        // 0x20fc20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fc1c) {
            ctx->pc = 0x20FD04u;
            goto label_20fd04;
        }
    }
    ctx->pc = 0x20FC24u;
    // 0x20fc24: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x20fc24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_20fc28:
    // 0x20fc28: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x20fc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x20fc2c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20fc2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20fc30: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20fc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20fc34: 0x0  nop
    ctx->pc = 0x20fc34u;
    // NOP
    // 0x20fc38: 0x0  nop
    ctx->pc = 0x20fc38u;
    // NOP
    // 0x20fc3c: 0x1446fffa  bne         $v0, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20FC3Cu;
    {
        const bool branch_taken_0x20fc3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x20fc3c) {
            ctx->pc = 0x20FC28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fc28;
        }
    }
    ctx->pc = 0x20FC44u;
    // 0x20fc44: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x20FC44u;
    {
        const bool branch_taken_0x20fc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fc44) {
            ctx->pc = 0x20FD04u;
            goto label_20fd04;
        }
    }
    ctx->pc = 0x20FC4Cu;
label_20fc4c:
    // 0x20fc4c: 0x1200002b  beqz        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x20FC4Cu;
    {
        const bool branch_taken_0x20fc4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fc4c) {
            ctx->pc = 0x20FCFCu;
            goto label_20fcfc;
        }
    }
    ctx->pc = 0x20FC54u;
    // 0x20fc54: 0x26440058  addiu       $a0, $s2, 0x58
    ctx->pc = 0x20fc54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 88));
    // 0x20fc58: 0xc070482  jal         func_1C1208
    ctx->pc = 0x20FC58u;
    SET_GPR_U32(ctx, 31, 0x20FC60u);
    ctx->pc = 0x20FC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FC58u;
    // 0x20fc5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x20FC58u, 0x20FC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FC60u;
label_20fc60:
    // 0x20fc60: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x20fc60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x20fc64: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x20fc64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x20fc68: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20fc68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20fc6c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20fc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20fc70: 0xae450078  sw          $a1, 0x78($s2)
    ctx->pc = 0x20fc70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 5));
    // 0x20fc74: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x20fc74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x20fc78: 0xae450080  sw          $a1, 0x80($s2)
    ctx->pc = 0x20fc78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 128), GPR_U32(ctx, 5));
    // 0x20fc7c: 0xae40007c  sw          $zero, 0x7C($s2)
    ctx->pc = 0x20fc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 124), GPR_U32(ctx, 0));
    // 0x20fc80: 0x84637c5e  lh          $v1, 0x7C5E($v1)
    ctx->pc = 0x20fc80u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x517C5Eu));
    // 0x20fc84: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x20fc84u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B916u));
    // 0x20fc88: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x20FC88u;
    {
        const bool branch_taken_0x20fc88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20FC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FC88u;
        // 0x20fc8c: 0x24847c50  addiu       $a0, $a0, 0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fc88) {
            ctx->pc = 0x20FCBCu;
            goto label_20fcbc;
        }
    }
    ctx->pc = 0x20FC90u;
    // 0x20fc90: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20fc90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20fc94: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x20fc94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20fc98: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x20fc98u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B914u));
    // 0x20fc9c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20FC9Cu;
    {
        const bool branch_taken_0x20fc9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20fc9c) {
            ctx->pc = 0x20FCBCu;
            goto label_20fcbc;
        }
    }
    ctx->pc = 0x20FCA4u;
    // 0x20fca4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20fca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20fca8: 0x8c42b910  lw          $v0, -0x46F0($v0)
    ctx->pc = 0x20fca8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38B910u));
    // 0x20fcac: 0x4410022  bgez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x20FCACu;
    {
        const bool branch_taken_0x20fcac = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x20fcac) {
            ctx->pc = 0x20FD38u;
            goto label_20fd38;
        }
    }
    ctx->pc = 0x20FCB4u;
label_20fcb4:
    // 0x20fcb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20FCB4u;
    {
        const bool branch_taken_0x20fcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FCB4u;
        // 0x20fcb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fcb4) {
            ctx->pc = 0x20FCC0u;
            goto label_20fcc0;
        }
    }
    ctx->pc = 0x20FCBCu;
label_20fcbc:
    // 0x20fcbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20fcbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20fcc0:
    // 0x20fcc0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x20FCC0u;
    {
        const bool branch_taken_0x20fcc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fcc0) {
            ctx->pc = 0x20FCFCu;
            goto label_20fcfc;
        }
    }
    ctx->pc = 0x20FCC8u;
    // 0x20fcc8: 0x8643000c  lh          $v1, 0xC($s2)
    ctx->pc = 0x20fcc8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x20fccc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20fcccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20fcd0: 0x8644000e  lh          $a0, 0xE($s2)
    ctx->pc = 0x20fcd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x20fcd4: 0x24427540  addiu       $v0, $v0, 0x7540
    ctx->pc = 0x20fcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30016));
    // 0x20fcd8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20fcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20fcdc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20fcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20fce0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20fce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20fce4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20fce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20fce8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x20fce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20fcec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x20fcecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x20fcf0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20FCF0u;
    {
        const bool branch_taken_0x20fcf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fcf0) {
            ctx->pc = 0x20FCFCu;
            goto label_20fcfc;
        }
    }
    ctx->pc = 0x20FCF8u;
    // 0x20fcf8: 0x2411ff82  addiu       $s1, $zero, -0x7E
    ctx->pc = 0x20fcf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
label_20fcfc:
    // 0x20fcfc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x20FCFCu;
    {
        const bool branch_taken_0x20fcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FCFCu;
        // 0x20fd00: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fcfc) {
            ctx->pc = 0x20FD58u;
            goto label_20fd58;
        }
    }
    ctx->pc = 0x20FD04u;
label_20fd04:
    // 0x20fd04: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x20fd04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x20fd08: 0x2463e4f0  addiu       $v1, $v1, -0x1B10
    ctx->pc = 0x20fd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960368));
    // 0x20fd0c: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20FD0Cu;
    {
        const bool branch_taken_0x20fd0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20fd0c) {
            ctx->pc = 0x20FD30u;
            goto label_20fd30;
        }
    }
    ctx->pc = 0x20FD14u;
label_20fd14:
    // 0x20fd14: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x20fd14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x20fd18: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x20fd18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x20fd1c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x20fd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20fd20: 0x0  nop
    ctx->pc = 0x20fd20u;
    // NOP
    // 0x20fd24: 0x0  nop
    ctx->pc = 0x20fd24u;
    // NOP
    // 0x20fd28: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20FD28u;
    {
        const bool branch_taken_0x20fd28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20fd28) {
            ctx->pc = 0x20FD14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fd14;
        }
    }
    ctx->pc = 0x20FD30u;
label_20fd30:
    // 0x20fd30: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x20FD30u;
    {
        const bool branch_taken_0x20fd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FD30u;
        // 0x20fd34: 0xa78823  subu        $s1, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fd30) {
            ctx->pc = 0x20FCFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fcfc;
        }
    }
    ctx->pc = 0x20FD38u;
label_20fd38:
    // 0x20fd38: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x20fd38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x20fd3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20fd3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fd40: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x20FD40u;
    SET_GPR_U32(ctx, 31, 0x20FD48u);
    ctx->pc = 0x20FD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FD40u;
    // 0x20fd44: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x20FD40u, 0x20FD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FD48u;
label_20fd48:
    // 0x20fd48: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x20FD48u;
    {
        const bool branch_taken_0x20fd48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20fd48) {
            ctx->pc = 0x20FCB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fcb4;
        }
    }
    ctx->pc = 0x20FD50u;
    // 0x20fd50: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x20FD50u;
    {
        const bool branch_taken_0x20fd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FD50u;
        // 0x20fd54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fd50) {
            ctx->pc = 0x20FCC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fcc0;
        }
    }
    ctx->pc = 0x20FD58u;
label_20fd58:
    // 0x20fd58: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20fd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fd5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20fd5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20fd60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20fd60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20fd64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20fd64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20fd68: 0x3e00008  jr          $ra
    ctx->pc = 0x20FD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20FD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FD68u;
        // 0x20fd6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20FD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20FD70u;
label_20fd70:
    // 0x20fd70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20fd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20fd74: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x20fd74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x20fd78: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20fd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20fd7c: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x20fd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x20fd80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20fd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20fd84: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x20fd84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x20fd88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20fd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20fd8c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20fd8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fd90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20fd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20fd94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20fd94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20fd98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20fd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20fd9c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x20fd9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fda0: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x20fda0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x20fda4: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x20FDA4u;
    SET_GPR_U32(ctx, 31, 0x20FDACu);
    ctx->pc = 0x20FDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FDA4u;
    // 0x20fda8: 0x2610e4f0  addiu       $s0, $s0, -0x1B10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x20FDA4u, 0x20FDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FDACu;
label_20fdac:
    // 0x20fdac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x20fdacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fdb0: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x20fdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x20fdb4: 0x16420089  bne         $s2, $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x20FDB4u;
    {
        const bool branch_taken_0x20fdb4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x20fdb4) {
            ctx->pc = 0x20FFDCu;
            goto label_20ffdc;
        }
    }
    ctx->pc = 0x20FDBCu;
    // 0x20fdbc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20fdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20fdc0: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x20fdc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x20fdc4: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x20fdc4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x20fdc8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20fdc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fdcc: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x20fdccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x20fdd0: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x20fdd0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x20fdd4: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x20fdd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20fdd8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20FDD8u;
    {
        const bool branch_taken_0x20fdd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FDD8u;
        // 0x20fddc: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fdd8) {
            ctx->pc = 0x20FDE8u;
            goto label_20fde8;
        }
    }
    ctx->pc = 0x20FDE0u;
    // 0x20fde0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20fde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20fde4: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x20fde4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_20fde8:
    // 0x20fde8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20fde8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20fdec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20fdecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fdf0: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x20fdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x20fdf4: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x20FDF4u;
    {
        const bool branch_taken_0x20fdf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FDF4u;
        // 0x20fdf8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fdf4) {
            ctx->pc = 0x20FF00u;
            goto label_20ff00;
        }
    }
    ctx->pc = 0x20FDFCu;
    // 0x20fdfc: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x20FDFCu;
    {
        const bool branch_taken_0x20fdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FDFCu;
        // 0x20fe00: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fdfc) {
            ctx->pc = 0x20FF00u;
            goto label_20ff00;
        }
    }
    ctx->pc = 0x20FE04u;
label_20fe04:
    // 0x20fe04: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20fe04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20fe08: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20FE08u;
    {
        const bool branch_taken_0x20fe08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20fe08) {
            ctx->pc = 0x20FE50u;
            goto label_20fe50;
        }
    }
    ctx->pc = 0x20FE10u;
    // 0x20fe10: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x20fe10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20fe14: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x20FE14u;
    {
        const bool branch_taken_0x20fe14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FE14u;
        // 0x20fe18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fe14) {
            ctx->pc = 0x20FE50u;
            goto label_20fe50;
        }
    }
    ctx->pc = 0x20FE1Cu;
label_20fe1c:
    // 0x20fe1c: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x20fe1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x20fe20: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20FE20u;
    {
        const bool branch_taken_0x20fe20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20fe20) {
            ctx->pc = 0x20FE3Cu;
            goto label_20fe3c;
        }
    }
    ctx->pc = 0x20FE28u;
    // 0x20fe28: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x20fe28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20fe2c: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20FE2Cu;
    {
        const bool branch_taken_0x20fe2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x20fe2c) {
            ctx->pc = 0x20FE3Cu;
            goto label_20fe3c;
        }
    }
    ctx->pc = 0x20FE34u;
    // 0x20fe34: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20FE34u;
    {
        const bool branch_taken_0x20fe34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FE34u;
        // 0x20fe38: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fe34) {
            ctx->pc = 0x20FE50u;
            goto label_20fe50;
        }
    }
    ctx->pc = 0x20FE3Cu;
label_20fe3c:
    // 0x20fe3c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20fe3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20fe40: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x20fe40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20fe44: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x20FE44u;
    {
        const bool branch_taken_0x20fe44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FE44u;
        // 0x20fe48: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fe44) {
            ctx->pc = 0x20FE1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fe1c;
        }
    }
    ctx->pc = 0x20FE4Cu;
    // 0x20fe4c: 0x0  nop
    ctx->pc = 0x20fe4cu;
    // NOP
label_20fe50:
    // 0x20fe50: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x20fe50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x20fe54: 0x4a00030  bltz        $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x20FE54u;
    {
        const bool branch_taken_0x20fe54 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x20FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FE54u;
        // 0x20fe58: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fe54) {
            ctx->pc = 0x20FF18u;
            goto label_20ff18;
        }
    }
    ctx->pc = 0x20FE5Cu;
    // 0x20fe5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20fe5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20fe60: 0x14a4000c  bne         $a1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x20FE60u;
    {
        const bool branch_taken_0x20fe60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x20fe60) {
            ctx->pc = 0x20FE94u;
            goto label_20fe94;
        }
    }
    ctx->pc = 0x20FE68u;
    // 0x20fe68: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20fe68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20fe6c: 0x94427614  lhu         $v0, 0x7614($v0)
    ctx->pc = 0x20fe6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x517614u));
    // 0x20fe70: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x20fe70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x20fe74: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x20FE74u;
    {
        const bool branch_taken_0x20fe74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20fe74) {
            ctx->pc = 0x20FEB4u;
            goto label_20feb4;
        }
    }
    ctx->pc = 0x20FE7Cu;
    // 0x20fe7c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x20fe7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x20fe80: 0x26640038  addiu       $a0, $s3, 0x38
    ctx->pc = 0x20fe80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    // 0x20fe84: 0xc070482  jal         func_1C1208
    ctx->pc = 0x20FE84u;
    SET_GPR_U32(ctx, 31, 0x20FE8Cu);
    ctx->pc = 0x20FE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FE84u;
    // 0x20fe88: 0x24a562b0  addiu       $a1, $a1, 0x62B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x20FE84u, 0x20FE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FE8Cu;
label_20fe8c:
    // 0x20fe8c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x20FE8Cu;
    {
        const bool branch_taken_0x20fe8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fe8c) {
            ctx->pc = 0x20FEB4u;
            goto label_20feb4;
        }
    }
    ctx->pc = 0x20FE94u;
label_20fe94:
    // 0x20fe94: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20fe94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20fe98: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20fe98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20fe9c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20FE9Cu;
    {
        const bool branch_taken_0x20fe9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FE9Cu;
        // 0x20fea0: 0x2411ff89  addiu       $s1, $zero, -0x77 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967177));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fe9c) {
            ctx->pc = 0x20FEB4u;
            goto label_20feb4;
        }
    }
    ctx->pc = 0x20FEA4u;
    // 0x20fea4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20fea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20fea8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20fea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20feac: 0xac647560  sw          $a0, 0x7560($v1)
    ctx->pc = 0x20feacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20feb0: 0xac517564  sw          $s1, 0x7564($v0)
    ctx->pc = 0x20feb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x517564u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517564u, _value); } while (0);
label_20feb4:
    // 0x20feb4: 0x12200049  beqz        $s1, . + 4 + (0x49 << 2)
    ctx->pc = 0x20FEB4u;
    {
        const bool branch_taken_0x20feb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20feb4) {
            ctx->pc = 0x20FFDCu;
            goto label_20ffdc;
        }
    }
    ctx->pc = 0x20FEBCu;
    // 0x20febc: 0xae710020  sw          $s1, 0x20($s3)
    ctx->pc = 0x20febcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
    // 0x20fec0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20fec0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fec4: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20fec4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20fec8: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x20fec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20fecc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20feccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20fed0: 0x10640037  beq         $v1, $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x20FED0u;
    {
        const bool branch_taken_0x20fed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FED0u;
        // 0x20fed4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fed0) {
            ctx->pc = 0x20FFB0u;
            goto label_20ffb0;
        }
    }
    ctx->pc = 0x20FED8u;
    // 0x20fed8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20fed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20fedc:
    // 0x20fedc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20fedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20fee0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20fee0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20fee4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20fee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20fee8: 0x0  nop
    ctx->pc = 0x20fee8u;
    // NOP
    // 0x20feec: 0x0  nop
    ctx->pc = 0x20feecu;
    // NOP
    // 0x20fef0: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20FEF0u;
    {
        const bool branch_taken_0x20fef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20fef0) {
            ctx->pc = 0x20FEDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fedc;
        }
    }
    ctx->pc = 0x20FEF8u;
    // 0x20fef8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x20FEF8u;
    {
        const bool branch_taken_0x20fef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fef8) {
            ctx->pc = 0x20FFB0u;
            goto label_20ffb0;
        }
    }
    ctx->pc = 0x20FF00u;
label_20ff00:
    // 0x20ff00: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x20ff00u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x20ff04: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20ff04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20ff08: 0x10a2ffd1  beq         $a1, $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x20FF08u;
    {
        const bool branch_taken_0x20ff08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ff08) {
            ctx->pc = 0x20FE50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fe50;
        }
    }
    ctx->pc = 0x20FF10u;
    // 0x20ff10: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x20FF10u;
    {
        const bool branch_taken_0x20ff10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FF10u;
        // 0x20ff14: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ff10) {
            ctx->pc = 0x20FE04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fe04;
        }
    }
    ctx->pc = 0x20FF18u;
label_20ff18:
    // 0x20ff18: 0x18a0001c  blez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x20FF18u;
    {
        const bool branch_taken_0x20ff18 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FF18u;
        // 0x20ff1c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ff18) {
            ctx->pc = 0x20FF8Cu;
            goto label_20ff8c;
        }
    }
    ctx->pc = 0x20FF20u;
    // 0x20ff20: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x20FF20u;
    {
        const bool branch_taken_0x20ff20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FF20u;
        // 0x20ff24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ff20) {
            ctx->pc = 0x20FF8Cu;
            goto label_20ff8c;
        }
    }
    ctx->pc = 0x20FF28u;
label_20ff28:
    // 0x20ff28: 0x21023  negu        $v0, $v0
    ctx->pc = 0x20ff28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20ff2c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20ff2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20ff30: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x20ff30u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20ff34: 0x2463bc10  addiu       $v1, $v1, -0x43F0
    ctx->pc = 0x20ff34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949904));
    // 0x20ff38: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20ff38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20ff3c: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x20ff3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x20ff40: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x20ff40u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20ff44: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20FF44u;
    {
        const bool branch_taken_0x20ff44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ff44) {
            ctx->pc = 0x20FFA0u;
            goto label_20ffa0;
        }
    }
    ctx->pc = 0x20FF4Cu;
    // 0x20ff4c: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x20ff4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x20ff50: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x20FF50u;
    {
        const bool branch_taken_0x20ff50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ff50) {
            ctx->pc = 0x20FFA0u;
            goto label_20ffa0;
        }
    }
    ctx->pc = 0x20FF58u;
    // 0x20ff58: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x20ff58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x20ff5c: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20FF5Cu;
    {
        const bool branch_taken_0x20ff5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ff5c) {
            ctx->pc = 0x20FFA0u;
            goto label_20ffa0;
        }
    }
    ctx->pc = 0x20FF64u;
label_20ff64:
    // 0x20ff64: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ff64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ff68: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20ff68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20ff6c: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x20FF6Cu;
    {
        const bool branch_taken_0x20ff6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ff6c) {
            ctx->pc = 0x20FEB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20feb4;
        }
    }
    ctx->pc = 0x20FF74u;
    // 0x20ff74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20ff74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ff78: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ff78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ff7c: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x20ff7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20ff80: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ff80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ff84: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x20FF84u;
    {
        const bool branch_taken_0x20ff84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FF84u;
        // 0x20ff88: 0xac517564  sw          $s1, 0x7564($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30052), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ff84) {
            ctx->pc = 0x20FEB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20feb4;
        }
    }
    ctx->pc = 0x20FF8Cu;
label_20ff8c:
    // 0x20ff8c: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x20ff8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x20ff90: 0x1020ffe5  beqz        $at, . + 4 + (-0x1B << 2)
    ctx->pc = 0x20FF90u;
    {
        const bool branch_taken_0x20ff90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ff90) {
            ctx->pc = 0x20FF28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ff28;
        }
    }
    ctx->pc = 0x20FF98u;
    // 0x20ff98: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x20FF98u;
    {
        const bool branch_taken_0x20ff98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FF98u;
        // 0x20ff9c: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ff98) {
            ctx->pc = 0x20FF28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ff28;
        }
    }
    ctx->pc = 0x20FFA0u;
label_20ffa0:
    // 0x20ffa0: 0xc085234  jal         func_2148D0
    ctx->pc = 0x20FFA0u;
    SET_GPR_U32(ctx, 31, 0x20FFA8u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x20FFA0u, 0x20FFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FFA8u;
label_20ffa8:
    // 0x20ffa8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x20FFA8u;
    {
        const bool branch_taken_0x20ffa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ffa8) {
            ctx->pc = 0x20FF64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ff64;
        }
    }
    ctx->pc = 0x20FFB0u;
label_20ffb0:
    // 0x20ffb0: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20FFB0u;
    {
        const bool branch_taken_0x20ffb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x20ffb0) {
            ctx->pc = 0x20FFD8u;
            goto label_20ffd8;
        }
    }
    ctx->pc = 0x20FFB8u;
label_20ffb8:
    // 0x20ffb8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20ffb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20ffbc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20ffbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20ffc0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20ffc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20ffc4: 0x0  nop
    ctx->pc = 0x20ffc4u;
    // NOP
    // 0x20ffc8: 0x0  nop
    ctx->pc = 0x20ffc8u;
    // NOP
    // 0x20ffcc: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20FFCCu;
    {
        const bool branch_taken_0x20ffcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20ffcc) {
            ctx->pc = 0x20FFB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ffb8;
        }
    }
    ctx->pc = 0x20FFD4u;
    // 0x20ffd4: 0x0  nop
    ctx->pc = 0x20ffd4u;
    // NOP
label_20ffd8:
    // 0x20ffd8: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x20ffd8u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_20ffdc:
    // 0x20ffdc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x20ffdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ffe0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20ffe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20ffe4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20ffe4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ffe8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20ffe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20ffec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20ffecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20fff0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20fff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20fff4: 0x3e00008  jr          $ra
    ctx->pc = 0x20FFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FFF4u;
        // 0x20fff8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20FFF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20FFFCu;
    // 0x20fffc: 0x0  nop
    ctx->pc = 0x20fffcu;
    // NOP
    // 0x210000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x210000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x210004: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x210004u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x210008: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x210008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21000c: 0x25297600  addiu       $t1, $t1, 0x7600
    ctx->pc = 0x21000cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 30208));
    // 0x210010: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x210010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x210014: 0x3c0e0051  lui         $t6, 0x51
    ctx->pc = 0x210014u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)81 << 16));
    // 0x210018: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x210018u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x21001c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21001cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210020: 0x8498000c  lh          $t8, 0xC($a0)
    ctx->pc = 0x210020u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x210024: 0x26060038  addiu       $a2, $s0, 0x38
    ctx->pc = 0x210024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x210028: 0x8c870014  lw          $a3, 0x14($a0)
    ctx->pc = 0x210028u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x21002c: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x21002cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x210030: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x210030u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x210034: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x210034u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x210038: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x210038u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x21003c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x21003cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x210040: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x210040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210044: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x210044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x210048: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x210048u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21004c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x21004cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x210050: 0xadc07c28  sw          $zero, 0x7C28($t6)
    ctx->pc = 0x210050u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x210054: 0xadb87c2c  sw          $t8, 0x7C2C($t5)
    ctx->pc = 0x210054u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 24)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x210058: 0xad857c30  sw          $a1, 0x7C30($t4)
    ctx->pc = 0x210058u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x21005c: 0xad667c34  sw          $a2, 0x7C34($t3)
    ctx->pc = 0x21005cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x210060: 0xad477c38  sw          $a3, 0x7C38($t2)
    ctx->pc = 0x210060u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x210064: 0xac887c3c  sw          $t0, 0x7C3C($a0)
    ctx->pc = 0x210064u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x517C3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C3Cu, _value); } while (0);
    // 0x210068: 0x130f0005  beq         $t8, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x210068u;
    {
        const bool branch_taken_0x210068 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 15));
        ctx->pc = 0x21006Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210068u;
        // 0x21006c: 0xac697c40  sw          $t1, 0x7C40($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31808), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210068) {
            ctx->pc = 0x210080u;
            goto label_210080;
        }
    }
    ctx->pc = 0x210070u;
    // 0x210070: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x210070u;
    {
        const bool branch_taken_0x210070 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x210070) {
            ctx->pc = 0x210080u;
            goto label_210080;
        }
    }
    ctx->pc = 0x210078u;
    // 0x210078: 0xc04584a  jal         func_116128
    ctx->pc = 0x210078u;
    SET_GPR_U32(ctx, 31, 0x210080u);
    ctx->pc = 0x21007Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210078u;
    // 0x21007c: 0x300202d  daddu       $a0, $t8, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116128u, 0x210078u, 0x210080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210080u;
label_210080:
    // 0x210080: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x210080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x210084: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210088: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x210088u;
    {
        const bool branch_taken_0x210088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210088u;
        // 0x21008c: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210088) {
            ctx->pc = 0x2100A0u;
            goto label_2100a0;
        }
    }
    ctx->pc = 0x210090u;
label_210090:
    // 0x210090: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x210090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210094: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x210094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210098: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x210098u;
    {
        const bool branch_taken_0x210098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210098u;
        // 0x21009c: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210098) {
            ctx->pc = 0x2100ACu;
            goto label_2100ac;
        }
    }
    ctx->pc = 0x2100A0u;
label_2100a0:
    // 0x2100a0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2100a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x2100a4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2100A4u;
    {
        const bool branch_taken_0x2100a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2100A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2100A4u;
        // 0x2100a8: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2100a4) {
            ctx->pc = 0x210090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210090;
        }
    }
    ctx->pc = 0x2100ACu;
label_2100ac:
    // 0x2100ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2100acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2100b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2100b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2100b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2100B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2100B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2100B4u;
        // 0x2100b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2100B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2100BCu;
    // 0x2100bc: 0x0  nop
    ctx->pc = 0x2100bcu;
    // NOP
    // 0x2100c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2100C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2100C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2100C0u;
        // 0x2100c4: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2100C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2100C8u;
    // 0x2100c8: 0x0  nop
    ctx->pc = 0x2100c8u;
    // NOP
    // 0x2100cc: 0x0  nop
    ctx->pc = 0x2100ccu;
    // NOP
    // 0x2100d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2100D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2100D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2100D0u;
        // 0x2100d4: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2100D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2100D8u;
    // 0x2100d8: 0x0  nop
    ctx->pc = 0x2100d8u;
    // NOP
    // 0x2100dc: 0x0  nop
    ctx->pc = 0x2100dcu;
    // NOP
    // 0x2100e0: 0x3c060021  lui         $a2, 0x21
    ctx->pc = 0x2100e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
    // 0x2100e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2100e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2100e8: 0x8084ef8  j           func_213BE0
    ctx->pc = 0x2100E8u;
    ctx->pc = 0x2100ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2100E8u;
    // 0x2100ec: 0x24c6e4f0  addiu       $a2, $a2, -0x1B10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213BE0u, 0x2100E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2100F0u;
label_2100f0:
    // 0x2100f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2100f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2100f4: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x2100f4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x2100f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2100f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2100fc: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x2100fcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x210100: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x210100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x210104: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x210104u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x210108: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x210108u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x21010c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21010cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210110: 0x26060024  addiu       $a2, $s0, 0x24
    ctx->pc = 0x210110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x210114: 0x26070028  addiu       $a3, $s0, 0x28
    ctx->pc = 0x210114u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x210118: 0x2608002c  addiu       $t0, $s0, 0x2C
    ctx->pc = 0x210118u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x21011c: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x21011cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x210120: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x210120u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x210124: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x210124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x210128: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x210128u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21012c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21012cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210130: 0x8484000c  lh          $a0, 0xC($a0)
    ctx->pc = 0x210130u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x210134: 0xada07c28  sw          $zero, 0x7C28($t5)
    ctx->pc = 0x210134u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x210138: 0xad847c2c  sw          $a0, 0x7C2C($t4)
    ctx->pc = 0x210138u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x21013c: 0xad657c30  sw          $a1, 0x7C30($t3)
    ctx->pc = 0x21013cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x210140: 0xad467c34  sw          $a2, 0x7C34($t2)
    ctx->pc = 0x210140u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x210144: 0xad277c38  sw          $a3, 0x7C38($t1)
    ctx->pc = 0x210144u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x210148: 0x108e0005  beq         $a0, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x210148u;
    {
        const bool branch_taken_0x210148 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        ctx->pc = 0x21014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210148u;
        // 0x21014c: 0xac687c3c  sw          $t0, 0x7C3C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31804), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210148) {
            ctx->pc = 0x210160u;
            goto label_210160;
        }
    }
    ctx->pc = 0x210150u;
    // 0x210150: 0x10ae0003  beq         $a1, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x210150u;
    {
        const bool branch_taken_0x210150 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 14));
        if (branch_taken_0x210150) {
            ctx->pc = 0x210160u;
            goto label_210160;
        }
    }
    ctx->pc = 0x210158u;
    // 0x210158: 0xc0457ce  jal         func_115F38
    ctx->pc = 0x210158u;
    SET_GPR_U32(ctx, 31, 0x210160u);
    ctx->pc = 0x115F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115F38u, 0x210158u, 0x210160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210160u;
label_210160:
    // 0x210160: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x210160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x210164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210168: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x210168u;
    {
        const bool branch_taken_0x210168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210168u;
        // 0x21016c: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210168) {
            ctx->pc = 0x210178u;
            goto label_210178;
        }
    }
    ctx->pc = 0x210170u;
label_210170:
    // 0x210170: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x210170u;
    {
        const bool branch_taken_0x210170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210170u;
        // 0x210174: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210170) {
            ctx->pc = 0x210184u;
            goto label_210184;
        }
    }
    ctx->pc = 0x210178u;
label_210178:
    // 0x210178: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x210178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x21017c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x21017Cu;
    {
        const bool branch_taken_0x21017c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21017Cu;
        // 0x210180: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21017c) {
            ctx->pc = 0x210170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210170;
        }
    }
    ctx->pc = 0x210184u;
label_210184:
    // 0x210184: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x210184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x210188: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x210188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21018c: 0x3e00008  jr          $ra
    ctx->pc = 0x21018Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21018Cu;
        // 0x210190: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21018Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210194u;
    // 0x210194: 0x0  nop
    ctx->pc = 0x210194u;
    // NOP
    // 0x210198: 0x0  nop
    ctx->pc = 0x210198u;
    // NOP
    // 0x21019c: 0x0  nop
    ctx->pc = 0x21019cu;
    // NOP
    ctx->pc = 0x2101a0u;
}
