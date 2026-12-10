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

// Function: sub_00110CE0
// Address: 0x110ce0 - 0x110dd8
void sub_00110CE0_0x110ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110CE0_0x110ce0");
#endif

    switch (ctx->pc) {
        case 0x110d2cu: goto label_110d2c;
        case 0x110d48u: goto label_110d48;
        case 0x110d5cu: goto label_110d5c;
        case 0x110d7cu: goto label_110d7c;
        case 0x110da4u: goto label_110da4;
        case 0x110dacu: goto label_110dac;
        case 0x110db4u: goto label_110db4;
        default: break;
    }

    ctx->pc = 0x110ce0u;

    // 0x110ce0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x110ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x110ce4: 0x41282  srl         $v0, $a0, 10
    ctx->pc = 0x110ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x110ce8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x110ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x110cec: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x110cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x110cf0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x110cf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110cf4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x110cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x110cf8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x110cf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110cfc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110d00: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x110d00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110d04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x110d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x110d08: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x110D08u;
    {
        const bool branch_taken_0x110d08 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x110D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110D08u;
        // 0x110d0c: 0x28180  sll         $s0, $v0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110d08) {
            ctx->pc = 0x110D20u;
            goto label_110d20;
        }
    }
    ctx->pc = 0x110D10u;
    // 0x110d10: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x110d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x110d14: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x110d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x110d18: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x110D18u;
    {
        const bool branch_taken_0x110d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x110d18) {
            ctx->pc = 0x110D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110D18u;
            // 0x110d1c: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110D2Cu;
            goto label_110d2c;
        }
    }
    ctx->pc = 0x110D20u;
label_110d20:
    // 0x110d20: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x110d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x110d24: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x110D24u;
    {
        const bool branch_taken_0x110d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110D24u;
        // 0x110d28: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110d24) {
            ctx->pc = 0x110DB8u;
            goto label_110db8;
        }
    }
    ctx->pc = 0x110D2Cu;
label_110d2c:
    // 0x110d2c: 0x24425218  addiu       $v0, $v0, 0x5218
    ctx->pc = 0x110d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21016));
    // 0x110d30: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x110d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x110d34: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x110D34u;
    {
        const bool branch_taken_0x110d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x110d34) {
            ctx->pc = 0x110D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110D34u;
            // 0x110d38: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110D48u;
            goto label_110d48;
        }
    }
    ctx->pc = 0x110D3Cu;
    // 0x110d3c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x110d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x110d40: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x110D40u;
    {
        const bool branch_taken_0x110d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110D40u;
        // 0x110d44: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110d40) {
            ctx->pc = 0x110DB8u;
            goto label_110db8;
        }
    }
    ctx->pc = 0x110D48u;
label_110d48:
    // 0x110d48: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x110d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x110d4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x110D4Cu;
    {
        const bool branch_taken_0x110d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110d4c) {
            ctx->pc = 0x110D60u;
            goto label_110d60;
        }
    }
    ctx->pc = 0x110D54u;
    // 0x110d54: 0xc0440a6  jal         func_110298
    ctx->pc = 0x110D54u;
    SET_GPR_U32(ctx, 31, 0x110D5Cu);
    ctx->pc = 0x110D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110D54u;
    // 0x110d58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110298u, 0x110D54u, 0x110D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110D5Cu;
label_110d5c:
    // 0x110d5c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x110d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_110d60:
    // 0x110d60: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x110D60u;
    {
        const bool branch_taken_0x110d60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x110D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110D60u;
        // 0x110d64: 0xae110028  sw          $s1, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110d60) {
            ctx->pc = 0x110D7Cu;
            goto label_110d7c;
        }
    }
    ctx->pc = 0x110D68u;
    // 0x110d68: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x110d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x110d6c: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x110d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x110d70: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x110d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x110d74: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x110D74u;
    {
        const bool branch_taken_0x110d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110D74u;
        // 0x110d78: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110d74) {
            ctx->pc = 0x110DA4u;
            goto label_110da4;
        }
    }
    ctx->pc = 0x110D7Cu;
label_110d7c:
    // 0x110d7c: 0x34620002  ori         $v0, $v1, 0x2
    ctx->pc = 0x110d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x110d80: 0xfe120020  sd          $s2, 0x20($s0)
    ctx->pc = 0x110d80u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 18));
    // 0x110d84: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x110d84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x110d88: 0xae1c002c  sw          $gp, 0x2C($s0)
    ctx->pc = 0x110d88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 28));
    // 0x110d8c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x110d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x110d90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x110d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x110d94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x110D94u;
    {
        const bool branch_taken_0x110d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110D94u;
        // 0x110d98: 0xae130030  sw          $s3, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110d94) {
            ctx->pc = 0x110DA4u;
            goto label_110da4;
        }
    }
    ctx->pc = 0x110D9Cu;
    // 0x110d9c: 0xc044084  jal         func_110210
    ctx->pc = 0x110D9Cu;
    SET_GPR_U32(ctx, 31, 0x110DA4u);
    ctx->pc = 0x110DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110D9Cu;
    // 0x110da0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110210u, 0x110D9Cu, 0x110DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110DA4u;
label_110da4:
    // 0x110da4: 0xc04415e  jal         func_110578
    ctx->pc = 0x110DA4u;
    SET_GPR_U32(ctx, 31, 0x110DACu);
    ctx->pc = 0x110578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110578u, 0x110DA4u, 0x110DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110DACu;
label_110dac:
    // 0x110dac: 0xc044020  jal         func_110080
    ctx->pc = 0x110DACu;
    SET_GPR_U32(ctx, 31, 0x110DB4u);
    ctx->pc = 0x110DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110DACu;
    // 0x110db0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110080u, 0x110DACu, 0x110DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110DB4u;
label_110db4:
    // 0x110db4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x110db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_110db8:
    // 0x110db8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x110db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x110dbc: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x110dbcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x110dc0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x110dc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x110dc4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x110dc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110dc8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110dc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x110DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110DCCu;
        // 0x110dd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110DD4u;
    // 0x110dd4: 0x0  nop
    ctx->pc = 0x110dd4u;
    // NOP
    ctx->pc = 0x110dd8u;
}
