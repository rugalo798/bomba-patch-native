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

// Function: sub_00104C60
// Address: 0x104c60 - 0x104fb0
void sub_00104C60_0x104c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104C60_0x104c60");
#endif

    switch (ctx->pc) {
        case 0x104c74u: goto label_104c74;
        case 0x104cc8u: goto label_104cc8;
        case 0x104ce8u: goto label_104ce8;
        case 0x104d00u: goto label_104d00;
        case 0x104d30u: goto label_104d30;
        case 0x104db8u: goto label_104db8;
        case 0x104df0u: goto label_104df0;
        case 0x104e48u: goto label_104e48;
        case 0x104e80u: goto label_104e80;
        case 0x104eb8u: goto label_104eb8;
        case 0x104ee8u: goto label_104ee8;
        case 0x104f48u: goto label_104f48;
        case 0x104f50u: goto label_104f50;
        case 0x104f58u: goto label_104f58;
        case 0x104f60u: goto label_104f60;
        case 0x104f68u: goto label_104f68;
        case 0x104f70u: goto label_104f70;
        case 0x104f78u: goto label_104f78;
        case 0x104f80u: goto label_104f80;
        case 0x104f88u: goto label_104f88;
        case 0x104f90u: goto label_104f90;
        case 0x104f98u: goto label_104f98;
        case 0x104fa0u: goto label_104fa0;
        case 0x104fa8u: goto label_104fa8;
        default: break;
    }

    ctx->pc = 0x104c60u;

label_104c60:
    // 0x104c60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x104c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x104c64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104c68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x104c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x104c6c: 0xc043d08  jal         func_10F420
    ctx->pc = 0x104C6Cu;
    SET_GPR_U32(ctx, 31, 0x104C74u);
    ctx->pc = 0x104C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104C6Cu;
    // 0x104c70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x104C6Cu, 0x104C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104C74u;
label_104c74:
    // 0x104c74: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x104c74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x104c78: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x104c78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x104c7c: 0x34c6f520  ori         $a2, $a2, 0xF520
    ctx->pc = 0x104c7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)62752);
    // 0x104c80: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x104c80u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x104c84: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x104c84u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x104c88: 0x34e7f590  ori         $a3, $a3, 0xF590
    ctx->pc = 0x104c88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62864);
    // 0x104c8c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x104c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x104c90: 0x3c05fffe  lui         $a1, 0xFFFE
    ctx->pc = 0x104c90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65534 << 16));
    // 0x104c94: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x104c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x104c98: 0x3484b400  ori         $a0, $a0, 0xB400
    ctx->pc = 0x104c98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46080);
    // 0x104c9c: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x104c9cu;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3)); // MMIO: 0x1000f590
    // 0x104ca0: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x104ca0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x104ca4: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x104ca4u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 16)); // MMIO: 0x1000b400
    // 0x104ca8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x104ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x104cac: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x104cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x104cb0: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x104cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x104cb4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x104CB4u;
    {
        const bool branch_taken_0x104cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x104CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104CB4u;
        // 0x104cb8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104cb4) {
            ctx->pc = 0x104CC8u;
            goto label_104cc8;
        }
    }
    ctx->pc = 0x104CBCu;
    // 0x104cbc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104cbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104cc0: 0x8043d1c  j           func_10F470
    ctx->pc = 0x104CC0u;
    ctx->pc = 0x104CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104CC0u;
    // 0x104cc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    sub_0010F470_0x10f470(rdram, ctx, runtime); return;
    ctx->pc = 0x104CC8u;
label_104cc8:
    // 0x104cc8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104cc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x104CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104CCCu;
        // 0x104cd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104CD4u;
    // 0x104cd4: 0x0  nop
    ctx->pc = 0x104cd4u;
    // NOP
    // 0x104cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x104cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x104cdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x104cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x104ce0: 0xc041318  jal         func_104C60
    ctx->pc = 0x104CE0u;
    SET_GPR_U32(ctx, 31, 0x104CE8u);
    ctx->pc = 0x104CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104CE0u;
    // 0x104ce4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C60u;
    goto label_104c60;
    ctx->pc = 0x104CE8u;
label_104ce8:
    // 0x104ce8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x104ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x104cec: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x104cecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x104cf0: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x104cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x104cf4: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x104cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x104cf8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x104cf8u;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 3)); // MMIO: 0x10002010
    // 0x104cfc: 0x34842010  ori         $a0, $a0, 0x2010
    ctx->pc = 0x104cfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8208);
label_104d00:
    // 0x104d00: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x104d00u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 4), 0))); // MMIO: 0x10002010
    // 0x104d04: 0x0  nop
    ctx->pc = 0x104d04u;
    // NOP
    // 0x104d08: 0x0  nop
    ctx->pc = 0x104d08u;
    // NOP
    // 0x104d0c: 0x0  nop
    ctx->pc = 0x104d0cu;
    // NOP
    // 0x104d10: 0x0  nop
    ctx->pc = 0x104d10u;
    // NOP
    // 0x104d14: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x104D14u;
    {
        const bool branch_taken_0x104d14 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x104d14) {
            ctx->pc = 0x104D00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104d00;
        }
    }
    ctx->pc = 0x104D1Cu;
    // 0x104d1c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x104d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x104d20: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x104d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x104d24: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x104d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x104d28: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x104d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x104d2c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x104d2cu;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 0)); // MMIO: 0x10002000
label_104d30:
    // 0x104d30: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x104d30u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x10002010
    // 0x104d34: 0x0  nop
    ctx->pc = 0x104d34u;
    // NOP
    // 0x104d38: 0x0  nop
    ctx->pc = 0x104d38u;
    // NOP
    // 0x104d3c: 0x0  nop
    ctx->pc = 0x104d3cu;
    // NOP
    // 0x104d40: 0x0  nop
    ctx->pc = 0x104d40u;
    // NOP
    // 0x104d44: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x104D44u;
    {
        const bool branch_taken_0x104d44 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x104d44) {
            ctx->pc = 0x104D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104d30;
        }
    }
    ctx->pc = 0x104D4Cu;
    // 0x104d4c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x104d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x104d50: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x104d50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x104d54: 0x24a53ae0  addiu       $a1, $a1, 0x3AE0
    ctx->pc = 0x104d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15072));
    // 0x104d58: 0x34847010  ori         $a0, $a0, 0x7010
    ctx->pc = 0x104d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28688);
    // 0x104d5c: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x104d5cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x353AE0u));
    // 0x104d60: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x104d60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x104d64: 0x3c075000  lui         $a3, 0x5000
    ctx->pc = 0x104d64u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20480 << 16));
    // 0x104d68: 0x34c62000  ori         $a2, $a2, 0x2000
    ctx->pc = 0x104d68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8192);
    // 0x104d6c: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x104d6cu;
    runtime->Store128(rdram, ctx, 0x10007010u, GPR_VEC(ctx, 2));
    // 0x104d70: 0x3c081000  lui         $t0, 0x1000
    ctx->pc = 0x104d70u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4096 << 16));
    // 0x104d74: 0x35082010  ori         $t0, $t0, 0x2010
    ctx->pc = 0x104d74u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)8208);
    // 0x104d78: 0x78a30010  lq          $v1, 0x10($a1)
    ctx->pc = 0x104d78u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x353AF0u));
    // 0x104d7c: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x104d7cu;
    runtime->Store128(rdram, ctx, 0x10007010u, GPR_VEC(ctx, 3));
    // 0x104d80: 0x78a20020  lq          $v0, 0x20($a1)
    ctx->pc = 0x104d80u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x353B00u));
    // 0x104d84: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x104d84u;
    runtime->Store128(rdram, ctx, 0x10007010u, GPR_VEC(ctx, 2));
    // 0x104d88: 0x78a30030  lq          $v1, 0x30($a1)
    ctx->pc = 0x104d88u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x353B10u));
    // 0x104d8c: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x104d8cu;
    runtime->Store128(rdram, ctx, 0x10007010u, GPR_VEC(ctx, 3));
    // 0x104d90: 0x78a20040  lq          $v0, 0x40($a1)
    ctx->pc = 0x104d90u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x353B20u));
    // 0x104d94: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x104d94u;
    runtime->Store128(rdram, ctx, 0x10007010u, GPR_VEC(ctx, 2));
    // 0x104d98: 0x78a30040  lq          $v1, 0x40($a1)
    ctx->pc = 0x104d98u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x353B20u));
    // 0x104d9c: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x104d9cu;
    runtime->Store128(rdram, ctx, 0x10007010u, GPR_VEC(ctx, 3));
    // 0x104da0: 0x78a20040  lq          $v0, 0x40($a1)
    ctx->pc = 0x104da0u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x353B20u));
    // 0x104da4: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x104da4u;
    runtime->Store128(rdram, ctx, 0x10007010u, GPR_VEC(ctx, 2));
    // 0x104da8: 0x78a30040  lq          $v1, 0x40($a1)
    ctx->pc = 0x104da8u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x353B20u));
    // 0x104dac: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x104dacu;
    runtime->Store128(rdram, ctx, 0x10007010u, GPR_VEC(ctx, 3));
    // 0x104db0: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x104db0u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 7)); // MMIO: 0x10002000
    // 0x104db4: 0x0  nop
    ctx->pc = 0x104db4u;
    // NOP
label_104db8:
    // 0x104db8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x104db8u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 8), 0))); // MMIO: 0x10002010
    // 0x104dbc: 0x0  nop
    ctx->pc = 0x104dbcu;
    // NOP
    // 0x104dc0: 0x0  nop
    ctx->pc = 0x104dc0u;
    // NOP
    // 0x104dc4: 0x0  nop
    ctx->pc = 0x104dc4u;
    // NOP
    // 0x104dc8: 0x0  nop
    ctx->pc = 0x104dc8u;
    // NOP
    // 0x104dcc: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x104DCCu;
    {
        const bool branch_taken_0x104dcc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x104dcc) {
            ctx->pc = 0x104DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104db8;
        }
    }
    ctx->pc = 0x104DD4u;
    // 0x104dd4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x104dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x104dd8: 0x3c035800  lui         $v1, 0x5800
    ctx->pc = 0x104dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22528 << 16));
    // 0x104ddc: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x104ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x104de0: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x104de0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x104de4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x104de4u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x104de8: 0x34842010  ori         $a0, $a0, 0x2010
    ctx->pc = 0x104de8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8208);
    // 0x104dec: 0x0  nop
    ctx->pc = 0x104decu;
    // NOP
label_104df0:
    // 0x104df0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x104df0u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 4), 0))); // MMIO: 0x10002010
    // 0x104df4: 0x0  nop
    ctx->pc = 0x104df4u;
    // NOP
    // 0x104df8: 0x0  nop
    ctx->pc = 0x104df8u;
    // NOP
    // 0x104dfc: 0x0  nop
    ctx->pc = 0x104dfcu;
    // NOP
    // 0x104e00: 0x0  nop
    ctx->pc = 0x104e00u;
    // NOP
    // 0x104e04: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x104E04u;
    {
        const bool branch_taken_0x104e04 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x104e04) {
            ctx->pc = 0x104DF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104df0;
        }
    }
    ctx->pc = 0x104E0Cu;
    // 0x104e0c: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x104e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x104e10: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x104e10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x104e14: 0x24633b30  addiu       $v1, $v1, 0x3B30
    ctx->pc = 0x104e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15152));
    // 0x104e18: 0x34847010  ori         $a0, $a0, 0x7010
    ctx->pc = 0x104e18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28688);
    // 0x104e1c: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x104e1cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x353B30u));
    // 0x104e20: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x104e20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x104e24: 0x3c066000  lui         $a2, 0x6000
    ctx->pc = 0x104e24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24576 << 16));
    // 0x104e28: 0x34a52000  ori         $a1, $a1, 0x2000
    ctx->pc = 0x104e28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8192);
    // 0x104e2c: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x104e2cu;
    runtime->Store128(rdram, ctx, 0x10007010u, GPR_VEC(ctx, 2));
    // 0x104e30: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x104e30u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x104e34: 0x34e72010  ori         $a3, $a3, 0x2010
    ctx->pc = 0x104e34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)8208);
    // 0x104e38: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x104e38u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x353B40u));
    // 0x104e3c: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x104e3cu;
    runtime->Store128(rdram, ctx, 0x10007010u, GPR_VEC(ctx, 2));
    // 0x104e40: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x104e40u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 6)); // MMIO: 0x10002000
    // 0x104e44: 0x0  nop
    ctx->pc = 0x104e44u;
    // NOP
label_104e48:
    // 0x104e48: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x104e48u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 7), 0))); // MMIO: 0x10002010
    // 0x104e4c: 0x0  nop
    ctx->pc = 0x104e4cu;
    // NOP
    // 0x104e50: 0x0  nop
    ctx->pc = 0x104e50u;
    // NOP
    // 0x104e54: 0x0  nop
    ctx->pc = 0x104e54u;
    // NOP
    // 0x104e58: 0x0  nop
    ctx->pc = 0x104e58u;
    // NOP
    // 0x104e5c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x104E5Cu;
    {
        const bool branch_taken_0x104e5c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x104e5c) {
            ctx->pc = 0x104E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104e48;
        }
    }
    ctx->pc = 0x104E64u;
    // 0x104e64: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x104e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x104e68: 0x3c039000  lui         $v1, 0x9000
    ctx->pc = 0x104e68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36864 << 16));
    // 0x104e6c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x104e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x104e70: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x104e70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x104e74: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x104e74u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x104e78: 0x34842010  ori         $a0, $a0, 0x2010
    ctx->pc = 0x104e78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8208);
    // 0x104e7c: 0x0  nop
    ctx->pc = 0x104e7cu;
    // NOP
label_104e80:
    // 0x104e80: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x104e80u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 4), 0))); // MMIO: 0x10002010
    // 0x104e84: 0x0  nop
    ctx->pc = 0x104e84u;
    // NOP
    // 0x104e88: 0x0  nop
    ctx->pc = 0x104e88u;
    // NOP
    // 0x104e8c: 0x0  nop
    ctx->pc = 0x104e8cu;
    // NOP
    // 0x104e90: 0x0  nop
    ctx->pc = 0x104e90u;
    // NOP
    // 0x104e94: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x104E94u;
    {
        const bool branch_taken_0x104e94 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x104e94) {
            ctx->pc = 0x104E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104e80;
        }
    }
    ctx->pc = 0x104E9Cu;
    // 0x104e9c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x104e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x104ea0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x104ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x104ea4: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x104ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x104ea8: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x104ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x104eac: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x104eacu;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 3)); // MMIO: 0x10002010
    // 0x104eb0: 0x34842010  ori         $a0, $a0, 0x2010
    ctx->pc = 0x104eb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8208);
    // 0x104eb4: 0x0  nop
    ctx->pc = 0x104eb4u;
    // NOP
label_104eb8:
    // 0x104eb8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x104eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 4), 0))); // MMIO: 0x10002010
    // 0x104ebc: 0x0  nop
    ctx->pc = 0x104ebcu;
    // NOP
    // 0x104ec0: 0x0  nop
    ctx->pc = 0x104ec0u;
    // NOP
    // 0x104ec4: 0x0  nop
    ctx->pc = 0x104ec4u;
    // NOP
    // 0x104ec8: 0x0  nop
    ctx->pc = 0x104ec8u;
    // NOP
    // 0x104ecc: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x104ECCu;
    {
        const bool branch_taken_0x104ecc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x104ecc) {
            ctx->pc = 0x104EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104eb8;
        }
    }
    ctx->pc = 0x104ED4u;
    // 0x104ed4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x104ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x104ed8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x104ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x104edc: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x104edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x104ee0: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x104ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x104ee4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x104ee4u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 0)); // MMIO: 0x10002000
label_104ee8:
    // 0x104ee8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x104ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x10002010
    // 0x104eec: 0x0  nop
    ctx->pc = 0x104eecu;
    // NOP
    // 0x104ef0: 0x0  nop
    ctx->pc = 0x104ef0u;
    // NOP
    // 0x104ef4: 0x0  nop
    ctx->pc = 0x104ef4u;
    // NOP
    // 0x104ef8: 0x0  nop
    ctx->pc = 0x104ef8u;
    // NOP
    // 0x104efc: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x104EFCu;
    {
        const bool branch_taken_0x104efc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x104efc) {
            ctx->pc = 0x104EE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104ee8;
        }
    }
    ctx->pc = 0x104F04u;
    // 0x104f04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x104f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104f08: 0x3e00008  jr          $ra
    ctx->pc = 0x104F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104F08u;
        // 0x104f0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104F10u;
    // 0x104f10: 0x0  nop
    ctx->pc = 0x104f10u;
    // NOP
    // 0x104f14: 0x0  nop
    ctx->pc = 0x104f14u;
    // NOP
    // 0x104f18: 0x0  nop
    ctx->pc = 0x104f18u;
    // NOP
    // 0x104f1c: 0x0  nop
    ctx->pc = 0x104f1cu;
    // NOP
    // 0x104f20: 0x0  nop
    ctx->pc = 0x104f20u;
    // NOP
    // 0x104f24: 0x0  nop
    ctx->pc = 0x104f24u;
    // NOP
    // 0x104f28: 0x0  nop
    ctx->pc = 0x104f28u;
    // NOP
    // 0x104f2c: 0x0  nop
    ctx->pc = 0x104f2cu;
    // NOP
    // 0x104f30: 0x0  nop
    ctx->pc = 0x104f30u;
    // NOP
    // 0x104f34: 0x0  nop
    ctx->pc = 0x104f34u;
    // NOP
    // 0x104f38: 0x0  nop
    ctx->pc = 0x104f38u;
    // NOP
    // 0x104f3c: 0x0  nop
    ctx->pc = 0x104f3cu;
    // NOP
    // 0x104f40: 0x24030000  addiu       $v1, $zero, 0x0
    ctx->pc = 0x104f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x104f44: 0xc  syscall     0
    ctx->pc = 0x104f44u;
    ctx->pc = 0x104F48u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_104f48:
    // 0x104f48: 0x3e00008  jr          $ra
    ctx->pc = 0x104F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104F50u;
label_104f50:
    // 0x104f50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x104f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x104f54: 0xc  syscall     0
    ctx->pc = 0x104f54u;
    ctx->pc = 0x104F58u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_104f58:
    // 0x104f58: 0x3e00008  jr          $ra
    ctx->pc = 0x104F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104F60u;
label_104f60:
    // 0x104f60: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x104f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x104f64: 0xc  syscall     0
    ctx->pc = 0x104f64u;
    ctx->pc = 0x104F68u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_104f68:
    // 0x104f68: 0x3e00008  jr          $ra
    ctx->pc = 0x104F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104F70u;
label_104f70:
    // 0x104f70: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x104f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x104f74: 0xc  syscall     0
    ctx->pc = 0x104f74u;
    ctx->pc = 0x104F78u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_104f78:
    // 0x104f78: 0x3e00008  jr          $ra
    ctx->pc = 0x104F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104F80u;
label_104f80:
    // 0x104f80: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x104f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x104f84: 0xc  syscall     0
    ctx->pc = 0x104f84u;
    ctx->pc = 0x104F88u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_104f88:
    // 0x104f88: 0x3e00008  jr          $ra
    ctx->pc = 0x104F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104F90u;
label_104f90:
    // 0x104f90: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x104f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x104f94: 0xc  syscall     0
    ctx->pc = 0x104f94u;
    ctx->pc = 0x104F98u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_104f98:
    // 0x104f98: 0x3e00008  jr          $ra
    ctx->pc = 0x104F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104FA0u;
label_104fa0:
    // 0x104fa0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x104fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x104fa4: 0xc  syscall     0
    ctx->pc = 0x104fa4u;
    ctx->pc = 0x104FA8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_104fa8:
    // 0x104fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x104FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104FB0u;
}
