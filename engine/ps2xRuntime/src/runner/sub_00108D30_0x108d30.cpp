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

// Function: sub_00108D30
// Address: 0x108d30 - 0x108f68
void sub_00108D30_0x108d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108D30_0x108d30");
#endif

    switch (ctx->pc) {
        case 0x108d60u: goto label_108d60;
        case 0x108d68u: goto label_108d68;
        case 0x108d70u: goto label_108d70;
        case 0x108dc8u: goto label_108dc8;
        case 0x108df0u: goto label_108df0;
        case 0x108e00u: goto label_108e00;
        case 0x108e40u: goto label_108e40;
        case 0x108e94u: goto label_108e94;
        case 0x108ea4u: goto label_108ea4;
        case 0x108eacu: goto label_108eac;
        case 0x108eccu: goto label_108ecc;
        case 0x108edcu: goto label_108edc;
        case 0x108ee4u: goto label_108ee4;
        case 0x108eecu: goto label_108eec;
        case 0x108ef4u: goto label_108ef4;
        case 0x108efcu: goto label_108efc;
        case 0x108f04u: goto label_108f04;
        case 0x108f2cu: goto label_108f2c;
        case 0x108f3cu: goto label_108f3c;
        default: break;
    }

    ctx->pc = 0x108d30u;

    // 0x108d30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x108d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x108d34: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x108d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x108d38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x108d38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108d3c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x108d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x108d40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x108d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x108d44: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x108d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108d48: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x108d48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x108d4c: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x108d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x108d50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x108D50u;
    {
        const bool branch_taken_0x108d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x108d50) {
            ctx->pc = 0x108D68u;
            goto label_108d68;
        }
    }
    ctx->pc = 0x108D58u;
    // 0x108d58: 0xc0422f8  jal         func_108BE0
    ctx->pc = 0x108D58u;
    SET_GPR_U32(ctx, 31, 0x108D60u);
    ctx->pc = 0x108D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108D58u;
    // 0x108d5c: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108BE0u, 0x108D58u, 0x108D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108D60u;
label_108d60:
    // 0x108d60: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x108D60u;
    {
        const bool branch_taken_0x108d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D60u;
        // 0x108d64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d60) {
            ctx->pc = 0x108D74u;
            goto label_108d74;
        }
    }
    ctx->pc = 0x108D68u;
label_108d68:
    // 0x108d68: 0xc0422ec  jal         func_108BB0
    ctx->pc = 0x108D68u;
    SET_GPR_U32(ctx, 31, 0x108D70u);
    ctx->pc = 0x108BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108BB0u, 0x108D68u, 0x108D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108D70u;
label_108d70:
    // 0x108d70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x108d70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_108d74:
    // 0x108d74: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x108d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x108d78: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x108d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x108d7c: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x108d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x108d80: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x108d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x108d84: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x108d84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x108d88: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x108d88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x108d8c: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x108d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
    // 0x108d90: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x108d90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x108d94: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x108d94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x108d98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x108d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108d9c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x108d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x108da0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x108da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x108da4: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x108da4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x108da8: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x108da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x108dac: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x108dacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x108db0: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x108db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x108db4: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x108db4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x108db8: 0x8e290028  lw          $t1, 0x28($s1)
    ctx->pc = 0x108db8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x108dbc: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x108dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x108dc0: 0xc0421ba  jal         func_1086E8
    ctx->pc = 0x108DC0u;
    SET_GPR_U32(ctx, 31, 0x108DC8u);
    ctx->pc = 0x108DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108DC0u;
    // 0x108dc4: 0x8e280024  lw          $t0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1086E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1086E8u, 0x108DC0u, 0x108DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108DC8u;
label_108dc8:
    // 0x108dc8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x108DC8u;
    {
        const bool branch_taken_0x108dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x108DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108DC8u;
        // 0x108dcc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108dc8) {
            ctx->pc = 0x108DF0u;
            goto label_108df0;
        }
    }
    ctx->pc = 0x108DD0u;
    // 0x108dd0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x108dd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108dd4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x108dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x108dd8: 0x24a58cf0  addiu       $a1, $a1, -0x7310
    ctx->pc = 0x108dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937840));
    // 0x108ddc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x108ddcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x108de0: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x108de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x108de4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x108de4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x108de8: 0x8044478  j           func_1111E0
    ctx->pc = 0x108DE8u;
    ctx->pc = 0x108DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108DE8u;
    // 0x108dec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1111E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1111E0u, 0x108DE8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x108DF0u;
label_108df0:
    // 0x108df0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x108df0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x108df4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x108df4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x108df8: 0x3e00008  jr          $ra
    ctx->pc = 0x108DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108DF8u;
        // 0x108dfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108E00u;
label_108e00:
    // 0x108e00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x108e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x108e04: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x108e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x108e08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x108e08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e0c: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x108e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
    // 0x108e10: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x108e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x108e14: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x108e14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x108e18: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x108e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x108e1c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x108e1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e20: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x108e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x108e24: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x108e24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e28: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x108e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x108e2c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x108e2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e30: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x108e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x108e34: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x108e34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e38: 0xc0422ba  jal         func_108AE8
    ctx->pc = 0x108E38u;
    SET_GPR_U32(ctx, 31, 0x108E40u);
    ctx->pc = 0x108E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108E38u;
    // 0x108e3c: 0x2484d780  addiu       $a0, $a0, -0x2880 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108AE8u, 0x108E38u, 0x108E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108E40u;
label_108e40:
    // 0x108e40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x108e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e44: 0x1200003e  beqz        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x108E44u;
    {
        const bool branch_taken_0x108e44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x108E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108E44u;
        // 0x108e48: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108e44) {
            ctx->pc = 0x108F40u;
            goto label_108f40;
        }
    }
    ctx->pc = 0x108E4Cu;
    // 0x108e4c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x108e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x108e50: 0x32430001  andi        $v1, $s2, 0x1
    ctx->pc = 0x108e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x108e54: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x108e54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x108e58: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x108e58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x108e5c: 0xae130020  sw          $s3, 0x20($s0)
    ctx->pc = 0x108e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 19));
    // 0x108e60: 0xae140024  sw          $s4, 0x24($s0)
    ctx->pc = 0x108e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 20));
    // 0x108e64: 0xae150028  sw          $s5, 0x28($s0)
    ctx->pc = 0x108e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 21));
    // 0x108e68: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x108e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
    // 0x108e6c: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x108E6Cu;
    {
        const bool branch_taken_0x108e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x108E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108E6Cu;
        // 0x108e70: 0xae11001c  sw          $s1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108e6c) {
            ctx->pc = 0x108F04u;
            goto label_108f04;
        }
    }
    ctx->pc = 0x108E74u;
    // 0x108e74: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x108e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x108e78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x108e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x108e7c: 0x244269a8  addiu       $v0, $v0, 0x69A8
    ctx->pc = 0x108e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27048));
    // 0x108e80: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x108e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x108e84: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x108e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x108e88: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x108e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e8c: 0xc0414d8  jal         func_105360
    ctx->pc = 0x108E8Cu;
    SET_GPR_U32(ctx, 31, 0x108E94u);
    ctx->pc = 0x108E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108E8Cu;
    // 0x108e90: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x108E8Cu, 0x108E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108E94u;
label_108e94:
    // 0x108e94: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x108E94u;
    {
        const bool branch_taken_0x108e94 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x108E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108E94u;
        // 0x108e98: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108e94) {
            ctx->pc = 0x108EACu;
            goto label_108eac;
        }
    }
    ctx->pc = 0x108E9Cu;
    // 0x108e9c: 0xc0422e4  jal         func_108B90
    ctx->pc = 0x108E9Cu;
    SET_GPR_U32(ctx, 31, 0x108EA4u);
    ctx->pc = 0x108EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108E9Cu;
    // 0x108ea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108B90u, 0x108E9Cu, 0x108EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108EA4u;
label_108ea4:
    // 0x108ea4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x108EA4u;
    {
        const bool branch_taken_0x108ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108EA4u;
        // 0x108ea8: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ea4) {
            ctx->pc = 0x108F40u;
            goto label_108f40;
        }
    }
    ctx->pc = 0x108EACu;
label_108eac:
    // 0x108eac: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x108eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x108eb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x108eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108eb4: 0x3484000c  ori         $a0, $a0, 0xC
    ctx->pc = 0x108eb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)12);
    // 0x108eb8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x108eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x108ebc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x108ebcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108ec0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x108ec0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108ec4: 0xc0421aa  jal         func_1086A8
    ctx->pc = 0x108EC4u;
    SET_GPR_U32(ctx, 31, 0x108ECCu);
    ctx->pc = 0x108EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108EC4u;
    // 0x108ec8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1086A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1086A8u, 0x108EC4u, 0x108ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108ECCu;
label_108ecc:
    // 0x108ecc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x108ECCu;
    {
        const bool branch_taken_0x108ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x108ecc) {
            ctx->pc = 0x108EECu;
            goto label_108eec;
        }
    }
    ctx->pc = 0x108ED4u;
    // 0x108ed4: 0xc0422e4  jal         func_108B90
    ctx->pc = 0x108ED4u;
    SET_GPR_U32(ctx, 31, 0x108EDCu);
    ctx->pc = 0x108ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108ED4u;
    // 0x108ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108B90u, 0x108ED4u, 0x108EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108EDCu;
label_108edc:
    // 0x108edc: 0xc0414dc  jal         func_105370
    ctx->pc = 0x108EDCu;
    SET_GPR_U32(ctx, 31, 0x108EE4u);
    ctx->pc = 0x108EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108EDCu;
    // 0x108ee0: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x108EDCu, 0x108EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108EE4u;
label_108ee4:
    // 0x108ee4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x108EE4u;
    {
        const bool branch_taken_0x108ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108EE4u;
        // 0x108ee8: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ee4) {
            ctx->pc = 0x108F40u;
            goto label_108f40;
        }
    }
    ctx->pc = 0x108EECu;
label_108eec:
    // 0x108eec: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x108EECu;
    SET_GPR_U32(ctx, 31, 0x108EF4u);
    ctx->pc = 0x108EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108EECu;
    // 0x108ef0: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x108EECu, 0x108EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108EF4u;
label_108ef4:
    // 0x108ef4: 0xc0414dc  jal         func_105370
    ctx->pc = 0x108EF4u;
    SET_GPR_U32(ctx, 31, 0x108EFCu);
    ctx->pc = 0x108EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108EF4u;
    // 0x108ef8: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x108EF4u, 0x108EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108EFCu;
label_108efc:
    // 0x108efc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x108EFCu;
    {
        const bool branch_taken_0x108efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108EFCu;
        // 0x108f00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108efc) {
            ctx->pc = 0x108F40u;
            goto label_108f40;
        }
    }
    ctx->pc = 0x108F04u;
label_108f04:
    // 0x108f04: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x108f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x108f08: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x108f08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x108f0c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x108f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x108f10: 0x3484000c  ori         $a0, $a0, 0xC
    ctx->pc = 0x108f10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)12);
    // 0x108f14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x108f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108f18: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x108f18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x108f1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x108f1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108f20: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x108f20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108f24: 0xc0421aa  jal         func_1086A8
    ctx->pc = 0x108F24u;
    SET_GPR_U32(ctx, 31, 0x108F2Cu);
    ctx->pc = 0x108F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108F24u;
    // 0x108f28: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1086A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1086A8u, 0x108F24u, 0x108F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108F2Cu;
label_108f2c:
    // 0x108f2c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x108F2Cu;
    {
        const bool branch_taken_0x108f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x108F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F2Cu;
        // 0x108f30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108f2c) {
            ctx->pc = 0x108F40u;
            goto label_108f40;
        }
    }
    ctx->pc = 0x108F34u;
    // 0x108f34: 0xc0422e4  jal         func_108B90
    ctx->pc = 0x108F34u;
    SET_GPR_U32(ctx, 31, 0x108F3Cu);
    ctx->pc = 0x108F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108F34u;
    // 0x108f38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108B90u, 0x108F34u, 0x108F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108F3Cu;
label_108f3c:
    // 0x108f3c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x108f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_108f40:
    // 0x108f40: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x108f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x108f44: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x108f44u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x108f48: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x108f48u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x108f4c: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x108f4cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x108f50: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x108f50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x108f54: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x108f54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x108f58: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x108f58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x108f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x108F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F5Cu;
        // 0x108f60: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108F64u;
    // 0x108f64: 0x0  nop
    ctx->pc = 0x108f64u;
    // NOP
    ctx->pc = 0x108f68u;
}
