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

// Function: sub_00129D90
// Address: 0x129d90 - 0x129f10
void sub_00129D90_0x129d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129D90_0x129d90");
#endif

    switch (ctx->pc) {
        case 0x129de0u: goto label_129de0;
        case 0x129e58u: goto label_129e58;
        case 0x129e64u: goto label_129e64;
        case 0x129eb4u: goto label_129eb4;
        case 0x129ebcu: goto label_129ebc;
        case 0x129ec4u: goto label_129ec4;
        case 0x129eccu: goto label_129ecc;
        case 0x129ee0u: goto label_129ee0;
        case 0x129ee8u: goto label_129ee8;
        default: break;
    }

    ctx->pc = 0x129d90u;

    // 0x129d90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x129d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x129d94: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x129d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x129d98: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x129d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x129d9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x129d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x129da0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x129da0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129da4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x129da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x129da8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x129da8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129dac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x129dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x129db0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x129db0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129db4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x129db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x129db8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x129db8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129dbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x129dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x129dc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x129dc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129dc4: 0x600003b  bltz        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x129DC4u;
    {
        const bool branch_taken_0x129dc4 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x129DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129DC4u;
        // 0x129dc8: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129dc4) {
            ctx->pc = 0x129EB4u;
            goto label_129eb4;
        }
    }
    ctx->pc = 0x129DCCu;
    // 0x129dcc: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x129dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x129dd0: 0x8c44b1b8  lw          $a0, -0x4E48($v0)
    ctx->pc = 0x129dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x129dd4: 0x14910039  bne         $a0, $s1, . + 4 + (0x39 << 2)
    ctx->pc = 0x129DD4u;
    {
        const bool branch_taken_0x129dd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        if (branch_taken_0x129dd4) {
            ctx->pc = 0x129EBCu;
            goto label_129ebc;
        }
    }
    ctx->pc = 0x129DDCu;
    // 0x129ddc: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x129ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_129de0:
    // 0x129de0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x129de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x129de4: 0x702023  subu        $a0, $v1, $s0
    ctx->pc = 0x129de4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x129de8: 0x8c43b1c0  lw          $v1, -0x4E40($v0)
    ctx->pc = 0x129de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947264)));
    // 0x129dec: 0x480c0  sll         $s0, $a0, 3
    ctx->pc = 0x129decu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x129df0: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x129df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x129df4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x129df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x129df8: 0x84830002  lh          $v1, 0x2($a0)
    ctx->pc = 0x129df8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x129dfc: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x129DFCu;
    {
        const bool branch_taken_0x129dfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x129dfc) {
            ctx->pc = 0x129E98u;
            goto label_129e98;
        }
    }
    ctx->pc = 0x129E04u;
    // 0x129e04: 0x24860028  addiu       $a2, $a0, 0x28
    ctx->pc = 0x129e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x129e08: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x129E08u;
    {
        const bool branch_taken_0x129e08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x129E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129E08u;
        // 0x129e0c: 0x8c830024  lw          $v1, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129e08) {
            ctx->pc = 0x129E20u;
            goto label_129e20;
        }
    }
    ctx->pc = 0x129E10u;
    // 0x129e10: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x129e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x129e14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x129e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x129e18: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x129e18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x129e1c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x129e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_129e20:
    // 0x129e20: 0x10c0001c  beqz        $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x129E20u;
    {
        const bool branch_taken_0x129e20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x129e20) {
            ctx->pc = 0x129E94u;
            goto label_129e94;
        }
    }
    ctx->pc = 0x129E28u;
    // 0x129e28: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x129e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x129e2c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x129E2Cu;
    {
        const bool branch_taken_0x129e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x129e2c) {
            ctx->pc = 0x129E94u;
            goto label_129e94;
        }
    }
    ctx->pc = 0x129E34u;
    // 0x129e34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x129e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x129e38: 0x24d10004  addiu       $s1, $a2, 0x4
    ctx->pc = 0x129e38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x129e3c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x129e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x129e40: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x129e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129e44: 0xa0d50004  sb          $s5, 0x4($a2)
    ctx->pc = 0x129e44u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 21));
    // 0x129e48: 0x26240002  addiu       $a0, $s1, 0x2
    ctx->pc = 0x129e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x129e4c: 0xa0d40005  sb          $s4, 0x5($a2)
    ctx->pc = 0x129e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 5), (uint8_t)GPR_U32(ctx, 20));
    // 0x129e50: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x129E50u;
    SET_GPR_U32(ctx, 31, 0x129E58u);
    ctx->pc = 0x129E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129E50u;
    // 0x129e54: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x129E50u, 0x129E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129E58u;
label_129e58:
    // 0x129e58: 0x2a42000e  slti        $v0, $s2, 0xE
    ctx->pc = 0x129e58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x129e5c: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x129E5Cu;
    {
        const bool branch_taken_0x129e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x129e5c) {
            ctx->pc = 0x129E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x129E5Cu;
            // 0x129e60: 0x2321821  addu        $v1, $s1, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x129ECCu;
            goto label_129ecc;
        }
    }
    ctx->pc = 0x129E64u;
label_129e64:
    // 0x129e64: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x129e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x129e68: 0x8c42b1c0  lw          $v0, -0x4E40($v0)
    ctx->pc = 0x129e68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3DB1C0u));
    // 0x129e6c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x129e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x129e70: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x129e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x129e74: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x129e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x129e78: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x129e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x129e7c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x129e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x129e80: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x129e80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x129e84: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x129E84u;
    {
        const bool branch_taken_0x129e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x129e84) {
            ctx->pc = 0x129E90u;
            goto label_129e90;
        }
    }
    ctx->pc = 0x129E8Cu;
    // 0x129e8c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x129e8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_129e90:
    // 0x129e90: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x129e90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_129e94:
    // 0x129e94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x129e94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_129e98:
    // 0x129e98: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x129e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x129e9c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x129e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x129ea0: 0x8c44b1b8  lw          $a0, -0x4E48($v0)
    ctx->pc = 0x129ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x129ea4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x129EA4u;
    {
        const bool branch_taken_0x129ea4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x129ea4) {
            ctx->pc = 0x129EB4u;
            goto label_129eb4;
        }
    }
    ctx->pc = 0x129EACu;
    // 0x129eac: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x129EACu;
    SET_GPR_U32(ctx, 31, 0x129EB4u);
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x129EACu, 0x129EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129EB4u;
label_129eb4:
    // 0x129eb4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x129EB4u;
    {
        const bool branch_taken_0x129eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129EB4u;
        // 0x129eb8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129eb4) {
            ctx->pc = 0x129EE8u;
            goto label_129ee8;
        }
    }
    ctx->pc = 0x129EBCu;
label_129ebc:
    // 0x129ebc: 0xc049884  jal         func_126210
    ctx->pc = 0x129EBCu;
    SET_GPR_U32(ctx, 31, 0x129EC4u);
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x129EBCu, 0x129EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129EC4u;
label_129ec4:
    // 0x129ec4: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x129EC4u;
    {
        const bool branch_taken_0x129ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129EC4u;
        // 0x129ec8: 0x101900  sll         $v1, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129ec4) {
            ctx->pc = 0x129DE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129de0;
        }
    }
    ctx->pc = 0x129ECCu;
label_129ecc:
    // 0x129ecc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x129eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x129ed0: 0x523023  subu        $a2, $v0, $s2
    ctx->pc = 0x129ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x129ed4: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x129ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x129ed8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x129ED8u;
    SET_GPR_U32(ctx, 31, 0x129EE0u);
    ctx->pc = 0x129EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129ED8u;
    // 0x129edc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x129ED8u, 0x129EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129EE0u;
label_129ee0:
    // 0x129ee0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x129EE0u;
    {
        const bool branch_taken_0x129ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x129ee0) {
            ctx->pc = 0x129E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129e64;
        }
    }
    ctx->pc = 0x129EE8u;
label_129ee8:
    // 0x129ee8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x129ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x129eec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x129eecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x129ef0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x129ef0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x129ef4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x129ef4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x129ef8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x129ef8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129efc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x129efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129f00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x129f00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x129f04: 0x3e00008  jr          $ra
    ctx->pc = 0x129F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129F04u;
        // 0x129f08: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129F0Cu;
    // 0x129f0c: 0x0  nop
    ctx->pc = 0x129f0cu;
    // NOP
    ctx->pc = 0x129f10u;
}
