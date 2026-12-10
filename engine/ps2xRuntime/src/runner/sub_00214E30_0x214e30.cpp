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

// Function: sub_00214E30
// Address: 0x214e30 - 0x214f30
void sub_00214E30_0x214e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214E30_0x214e30");
#endif

    switch (ctx->pc) {
        case 0x214e30u: goto label_214e30;
        case 0x214e34u: goto label_214e34;
        case 0x214e38u: goto label_214e38;
        case 0x214e3cu: goto label_214e3c;
        case 0x214e40u: goto label_214e40;
        case 0x214e44u: goto label_214e44;
        case 0x214e48u: goto label_214e48;
        case 0x214e4cu: goto label_214e4c;
        case 0x214e50u: goto label_214e50;
        case 0x214e54u: goto label_214e54;
        case 0x214e58u: goto label_214e58;
        case 0x214e5cu: goto label_214e5c;
        case 0x214e60u: goto label_214e60;
        case 0x214e64u: goto label_214e64;
        case 0x214e68u: goto label_214e68;
        case 0x214e6cu: goto label_214e6c;
        case 0x214e70u: goto label_214e70;
        case 0x214e74u: goto label_214e74;
        case 0x214e78u: goto label_214e78;
        case 0x214e7cu: goto label_214e7c;
        case 0x214e80u: goto label_214e80;
        case 0x214e84u: goto label_214e84;
        case 0x214e88u: goto label_214e88;
        case 0x214e8cu: goto label_214e8c;
        case 0x214e90u: goto label_214e90;
        case 0x214e94u: goto label_214e94;
        case 0x214e98u: goto label_214e98;
        case 0x214e9cu: goto label_214e9c;
        case 0x214ea0u: goto label_214ea0;
        case 0x214ea4u: goto label_214ea4;
        case 0x214ea8u: goto label_214ea8;
        case 0x214eacu: goto label_214eac;
        case 0x214eb0u: goto label_214eb0;
        case 0x214eb4u: goto label_214eb4;
        case 0x214eb8u: goto label_214eb8;
        case 0x214ebcu: goto label_214ebc;
        case 0x214ec0u: goto label_214ec0;
        case 0x214ec4u: goto label_214ec4;
        case 0x214ec8u: goto label_214ec8;
        case 0x214eccu: goto label_214ecc;
        case 0x214ed0u: goto label_214ed0;
        case 0x214ed4u: goto label_214ed4;
        case 0x214ed8u: goto label_214ed8;
        case 0x214edcu: goto label_214edc;
        case 0x214ee0u: goto label_214ee0;
        case 0x214ee4u: goto label_214ee4;
        case 0x214ee8u: goto label_214ee8;
        case 0x214eecu: goto label_214eec;
        case 0x214ef0u: goto label_214ef0;
        case 0x214ef4u: goto label_214ef4;
        case 0x214ef8u: goto label_214ef8;
        case 0x214efcu: goto label_214efc;
        case 0x214f00u: goto label_214f00;
        case 0x214f04u: goto label_214f04;
        case 0x214f08u: goto label_214f08;
        case 0x214f0cu: goto label_214f0c;
        case 0x214f10u: goto label_214f10;
        case 0x214f14u: goto label_214f14;
        case 0x214f18u: goto label_214f18;
        case 0x214f1cu: goto label_214f1c;
        case 0x214f20u: goto label_214f20;
        case 0x214f24u: goto label_214f24;
        case 0x214f28u: goto label_214f28;
        case 0x214f2cu: goto label_214f2c;
        default: break;
    }

    ctx->pc = 0x214e30u;

label_214e30:
    // 0x214e30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x214e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_214e34:
    // 0x214e34: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x214e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
label_214e38:
    // 0x214e38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x214e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_214e3c:
    // 0x214e3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_214e40:
    // 0x214e40: 0x8c507c08  lw          $s0, 0x7C08($v0)
    ctx->pc = 0x214e40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31752)));
label_214e44:
    // 0x214e44: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x214e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
label_214e48:
    // 0x214e48: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x214e48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
label_214e4c:
    // 0x214e4c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x214e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_214e50:
    // 0x214e50: 0x2442b920  addiu       $v0, $v0, -0x46E0
    ctx->pc = 0x214e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949152));
label_214e54:
    // 0x214e54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x214e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_214e58:
    // 0x214e58: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x214e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_214e5c:
    // 0x214e5c: 0x40f809  jalr        $v0
label_214e60:
    if (ctx->pc == 0x214E60u) {
        ctx->pc = 0x214E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E5Cu;
        // 0x214e60: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214E64u;
        goto label_214e64;
    }
    ctx->pc = 0x214E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x214E64u);
        ctx->pc = 0x214E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E5Cu;
        // 0x214e60: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214E5Cu, 0x214E64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x214E64u;
label_214e64:
    // 0x214e64: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x214e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_214e68:
    // 0x214e68: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
label_214e6c:
    if (ctx->pc == 0x214E6Cu) {
        ctx->pc = 0x214E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E68u;
        // 0x214e6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214E70u;
        goto label_214e70;
    }
    ctx->pc = 0x214E68u;
    {
        const bool branch_taken_0x214e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x214E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E68u;
        // 0x214e6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214e68) {
            ctx->pc = 0x214EB0u;
            goto label_214eb0;
        }
    }
    ctx->pc = 0x214E70u;
label_214e70:
    // 0x214e70: 0x2403ff82  addiu       $v1, $zero, -0x7E
    ctx->pc = 0x214e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
label_214e74:
    // 0x214e74: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
label_214e78:
    if (ctx->pc == 0x214E78u) {
        ctx->pc = 0x214E7Cu;
        goto label_214e7c;
    }
    ctx->pc = 0x214E74u;
    {
        const bool branch_taken_0x214e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x214e74) {
            ctx->pc = 0x214EA0u;
            goto label_214ea0;
        }
    }
    ctx->pc = 0x214E7Cu;
label_214e7c:
    // 0x214e7c: 0x2403ff81  addiu       $v1, $zero, -0x7F
    ctx->pc = 0x214e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
label_214e80:
    // 0x214e80: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
label_214e84:
    if (ctx->pc == 0x214E84u) {
        ctx->pc = 0x214E88u;
        goto label_214e88;
    }
    ctx->pc = 0x214E80u;
    {
        const bool branch_taken_0x214e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x214e80) {
            ctx->pc = 0x214E98u;
            goto label_214e98;
        }
    }
    ctx->pc = 0x214E88u;
label_214e88:
    // 0x214e88: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_214e8c:
    if (ctx->pc == 0x214E8Cu) {
        ctx->pc = 0x214E90u;
        goto label_214e90;
    }
    ctx->pc = 0x214E88u;
    {
        const bool branch_taken_0x214e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214e88) {
            ctx->pc = 0x214EE0u;
            goto label_214ee0;
        }
    }
    ctx->pc = 0x214E90u;
label_214e90:
    // 0x214e90: 0x10000011  b           . + 4 + (0x11 << 2)
label_214e94:
    if (ctx->pc == 0x214E94u) {
        ctx->pc = 0x214E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E90u;
        // 0x214e94: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214E98u;
        goto label_214e98;
    }
    ctx->pc = 0x214E90u;
    {
        const bool branch_taken_0x214e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E90u;
        // 0x214e94: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214e90) {
            ctx->pc = 0x214ED8u;
            goto label_214ed8;
        }
    }
    ctx->pc = 0x214E98u;
label_214e98:
    // 0x214e98: 0x10000011  b           . + 4 + (0x11 << 2)
label_214e9c:
    if (ctx->pc == 0x214E9Cu) {
        ctx->pc = 0x214E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E98u;
        // 0x214e9c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214EA0u;
        goto label_214ea0;
    }
    ctx->pc = 0x214E98u;
    {
        const bool branch_taken_0x214e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E98u;
        // 0x214e9c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214e98) {
            ctx->pc = 0x214EE0u;
            goto label_214ee0;
        }
    }
    ctx->pc = 0x214EA0u;
label_214ea0:
    // 0x214ea0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x214ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_214ea4:
    // 0x214ea4: 0x1000000e  b           . + 4 + (0xE << 2)
label_214ea8:
    if (ctx->pc == 0x214EA8u) {
        ctx->pc = 0x214EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214EA4u;
        // 0x214ea8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214EACu;
        goto label_214eac;
    }
    ctx->pc = 0x214EA4u;
    {
        const bool branch_taken_0x214ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214EA4u;
        // 0x214ea8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214ea4) {
            ctx->pc = 0x214EE0u;
            goto label_214ee0;
        }
    }
    ctx->pc = 0x214EACu;
label_214eac:
    // 0x214eac: 0x0  nop
    ctx->pc = 0x214eacu;
    // NOP
label_214eb0:
    // 0x214eb0: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x214eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
label_214eb4:
    // 0x214eb4: 0xc045786  jal         func_115E18
label_214eb8:
    if (ctx->pc == 0x214EB8u) {
        ctx->pc = 0x214EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214EB4u;
        // 0x214eb8: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214EBCu;
        goto label_214ebc;
    }
    ctx->pc = 0x214EB4u;
    SET_GPR_U32(ctx, 31, 0x214EBCu);
    ctx->pc = 0x214EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214EB4u;
    // 0x214eb8: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115E18u, 0x214EB4u, 0x214EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214EBCu;
label_214ebc:
    // 0x214ebc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x214ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
label_214ec0:
    // 0x214ec0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x214ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_214ec4:
    // 0x214ec4: 0x8c447c00  lw          $a0, 0x7C00($v0)
    ctx->pc = 0x214ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31744)));
label_214ec8:
    // 0x214ec8: 0xc053cf8  jal         func_14F3E0
label_214ecc:
    if (ctx->pc == 0x214ECCu) {
        ctx->pc = 0x214ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214EC8u;
        // 0x214ecc: 0xac607c04  sw          $zero, 0x7C04($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31748), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214ED0u;
        goto label_214ed0;
    }
    ctx->pc = 0x214EC8u;
    SET_GPR_U32(ctx, 31, 0x214ED0u);
    ctx->pc = 0x214ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214EC8u;
    // 0x214ecc: 0xac607c04  sw          $zero, 0x7C04($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 31748), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x214EC8u, 0x214ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214ED0u;
label_214ed0:
    // 0x214ed0: 0x10000008  b           . + 4 + (0x8 << 2)
label_214ed4:
    if (ctx->pc == 0x214ED4u) {
        ctx->pc = 0x214ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214ED0u;
        // 0x214ed4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214ED8u;
        goto label_214ed8;
    }
    ctx->pc = 0x214ED0u;
    {
        const bool branch_taken_0x214ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214ED0u;
        // 0x214ed4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214ed0) {
            ctx->pc = 0x214EF4u;
            goto label_214ef4;
        }
    }
    ctx->pc = 0x214ED8u;
label_214ed8:
    // 0x214ed8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x214ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_214edc:
    // 0x214edc: 0x0  nop
    ctx->pc = 0x214edcu;
    // NOP
label_214ee0:
    // 0x214ee0: 0x1480ffd8  bnez        $a0, . + 4 + (-0x28 << 2)
label_214ee4:
    if (ctx->pc == 0x214EE4u) {
        ctx->pc = 0x214EE8u;
        goto label_214ee8;
    }
    ctx->pc = 0x214EE0u;
    {
        const bool branch_taken_0x214ee0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x214ee0) {
            ctx->pc = 0x214E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214e44;
        }
    }
    ctx->pc = 0x214EE8u;
label_214ee8:
    // 0x214ee8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x214ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_214eec:
    // 0x214eec: 0xac707c08  sw          $s0, 0x7C08($v1)
    ctx->pc = 0x214eecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 31752), GPR_U32(ctx, 16));
label_214ef0:
    // 0x214ef0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x214ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_214ef4:
    // 0x214ef4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_214ef8:
    // 0x214ef8: 0x3e00008  jr          $ra
label_214efc:
    if (ctx->pc == 0x214EFCu) {
        ctx->pc = 0x214EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214EF8u;
        // 0x214efc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214F00u;
        goto label_214f00;
    }
    ctx->pc = 0x214EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214EF8u;
        // 0x214efc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214F00u;
label_214f00:
    // 0x214f00: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x214f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_214f04:
    // 0x214f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x214f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_214f08:
    // 0x214f08: 0x8c637c1c  lw          $v1, 0x7C1C($v1)
    ctx->pc = 0x214f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 31772)));
label_214f0c:
    // 0x214f0c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_214f10:
    if (ctx->pc == 0x214F10u) {
        ctx->pc = 0x214F14u;
        goto label_214f14;
    }
    ctx->pc = 0x214F0Cu;
    {
        const bool branch_taken_0x214f0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x214f0c) {
            ctx->pc = 0x214F28u;
            goto label_214f28;
        }
    }
    ctx->pc = 0x214F14u;
label_214f14:
    // 0x214f14: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x214f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_214f18:
    // 0x214f18: 0x8c637c50  lw          $v1, 0x7C50($v1)
    ctx->pc = 0x214f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 31824)));
label_214f1c:
    // 0x214f1c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
label_214f20:
    if (ctx->pc == 0x214F20u) {
        ctx->pc = 0x214F24u;
        goto label_214f24;
    }
    ctx->pc = 0x214F1Cu;
    {
        const bool branch_taken_0x214f1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x214f1c) {
            ctx->pc = 0x214F28u;
            goto label_214f28;
        }
    }
    ctx->pc = 0x214F24u;
label_214f24:
    // 0x214f24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x214f24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214f28:
    // 0x214f28: 0x3e00008  jr          $ra
label_214f2c:
    if (ctx->pc == 0x214F2Cu) {
        ctx->pc = 0x214F30u;
        goto label_fallthrough_0x214f28;
    }
    ctx->pc = 0x214F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x214f28:
    ctx->pc = 0x214F30u;
}
