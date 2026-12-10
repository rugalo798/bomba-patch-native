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

// Function: sub_001D2E80
// Address: 0x1d2e80 - 0x1d2fa0
void sub_001D2E80_0x1d2e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2E80_0x1d2e80");
#endif

    switch (ctx->pc) {
        case 0x1d2ea8u: goto label_1d2ea8;
        case 0x1d2edcu: goto label_1d2edc;
        case 0x1d2eecu: goto label_1d2eec;
        case 0x1d2ef4u: goto label_1d2ef4;
        case 0x1d2f08u: goto label_1d2f08;
        case 0x1d2f18u: goto label_1d2f18;
        case 0x1d2f38u: goto label_1d2f38;
        case 0x1d2f64u: goto label_1d2f64;
        case 0x1d2f74u: goto label_1d2f74;
        case 0x1d2f84u: goto label_1d2f84;
        default: break;
    }

    ctx->pc = 0x1d2e80u;

    // 0x1d2e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d2e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d2e84: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2e88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d2e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d2e8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d2e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d2e90: 0x8c50a678  lw          $s0, -0x5988($v0)
    ctx->pc = 0x1d2e90u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x50A678u));
    // 0x1d2e94: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1d2e94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1d2e98: 0x24026977  addiu       $v0, $zero, 0x6977
    ctx->pc = 0x1d2e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26999));
    // 0x1d2e9c: 0x24036784  addiu       $v1, $zero, 0x6784
    ctx->pc = 0x1d2e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26500));
    // 0x1d2ea0: 0x24c6a670  addiu       $a2, $a2, -0x5990
    ctx->pc = 0x1d2ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944368));
    // 0x1d2ea4: 0x2605987c  addiu       $a1, $s0, -0x6784
    ctx->pc = 0x1d2ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940796));
label_1d2ea8:
    // 0x1d2ea8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1d2ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1d2eac: 0x24a7000c  addiu       $a3, $a1, 0xC
    ctx->pc = 0x1d2eacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x1d2eb0: 0x90a5000c  lbu         $a1, 0xC($a1)
    ctx->pc = 0x1d2eb0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1d2eb4: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x1d2eb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1d2eb8: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x1d2eb8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1d2ebc: 0x50a0000d  beql        $a1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1D2EBCu;
    {
        const bool branch_taken_0x1d2ebc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2ebc) {
            ctx->pc = 0x1D2EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2EBCu;
            // 0x1d2ec0: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2EF4u;
            goto label_1d2ef4;
        }
    }
    ctx->pc = 0x1D2EC4u;
    // 0x1d2ec4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d2ec4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d2ec8: 0x2a016978  slti        $at, $s0, 0x6978
    ctx->pc = 0x1d2ec8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)27000) ? 1 : 0);
    // 0x1d2ecc: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2ECCu;
    {
        const bool branch_taken_0x1d2ecc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2ecc) {
            ctx->pc = 0x1D2ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2ECCu;
            // 0x1d2ed0: 0x2a016784  slti        $at, $s0, 0x6784 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)26500) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2EDCu;
            goto label_1d2edc;
        }
    }
    ctx->pc = 0x1D2ED4u;
    // 0x1d2ed4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2ED4u;
    {
        const bool branch_taken_0x1d2ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2ED4u;
        // 0x1d2ed8: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2ed4) {
            ctx->pc = 0x1D2EECu;
            goto label_1d2eec;
        }
    }
    ctx->pc = 0x1D2EDCu;
label_1d2edc:
    // 0x1d2edc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2EDCu;
    {
        const bool branch_taken_0x1d2edc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2edc) {
            ctx->pc = 0x1D2EECu;
            goto label_1d2eec;
        }
    }
    ctx->pc = 0x1D2EE4u;
    // 0x1d2ee4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1D2EE4u;
    {
        const bool branch_taken_0x1d2ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2EE4u;
        // 0x1d2ee8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2ee4) {
            ctx->pc = 0x1D2EECu;
            goto label_1d2eec;
        }
    }
    ctx->pc = 0x1D2EECu;
label_1d2eec:
    // 0x1d2eec: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D2EECu;
    {
        const bool branch_taken_0x1d2eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2EECu;
        // 0x1d2ef0: 0x2605987c  addiu       $a1, $s0, -0x6784 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940796));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2eec) {
            ctx->pc = 0x1D2EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2ea8;
        }
    }
    ctx->pc = 0x1D2EF4u;
label_1d2ef4:
    // 0x1d2ef4: 0x28616978  slti        $at, $v1, 0x6978
    ctx->pc = 0x1d2ef4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27000) ? 1 : 0);
    // 0x1d2ef8: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2EF8u;
    {
        const bool branch_taken_0x1d2ef8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2ef8) {
            ctx->pc = 0x1D2EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2EF8u;
            // 0x1d2efc: 0x28616784  slti        $at, $v1, 0x6784 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)26500) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2F08u;
            goto label_1d2f08;
        }
    }
    ctx->pc = 0x1D2F00u;
    // 0x1d2f00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2F00u;
    {
        const bool branch_taken_0x1d2f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2F00u;
        // 0x1d2f04: 0x24036784  addiu       $v1, $zero, 0x6784 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26500));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2f00) {
            ctx->pc = 0x1D2F18u;
            goto label_1d2f18;
        }
    }
    ctx->pc = 0x1D2F08u;
label_1d2f08:
    // 0x1d2f08: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2F08u;
    {
        const bool branch_taken_0x1d2f08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2f08) {
            ctx->pc = 0x1D2F18u;
            goto label_1d2f18;
        }
    }
    ctx->pc = 0x1D2F10u;
    // 0x1d2f10: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1D2F10u;
    {
        const bool branch_taken_0x1d2f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2F10u;
        // 0x1d2f14: 0x24036977  addiu       $v1, $zero, 0x6977 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2f10) {
            ctx->pc = 0x1D2F18u;
            goto label_1d2f18;
        }
    }
    ctx->pc = 0x1D2F18u;
label_1d2f18:
    // 0x1d2f18: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2f1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d2f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2f20: 0xac43a678  sw          $v1, -0x5988($v0)
    ctx->pc = 0x1d2f20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x50A678u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A678u, _value); } while (0);
    // 0x1d2f24: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x1d2f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d2f28: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x1d2f28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d2f2c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1d2f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1d2f30: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1D2F30u;
    SET_GPR_U32(ctx, 31, 0x1D2F38u);
    ctx->pc = 0x1D2F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F30u;
    // 0x1d2f34: 0xa0e20000  sb          $v0, 0x0($a3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1D2F30u, 0x1D2F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F38u;
label_1d2f38:
    // 0x1d2f38: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x1d2f38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x1d2f3c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2f40: 0x8c63a670  lw          $v1, -0x5990($v1)
    ctx->pc = 0x1d2f40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A670u));
    // 0x1d2f44: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1D2F44u;
    {
        const bool branch_taken_0x1d2f44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2f44) {
            ctx->pc = 0x1D2F74u;
            goto label_1d2f74;
        }
    }
    ctx->pc = 0x1D2F4Cu;
    // 0x1d2f4c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d2f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d2f50: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2f50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2f54: 0x8c84a674  lw          $a0, -0x598C($a0)
    ctx->pc = 0x1d2f54u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A674u));
    // 0x1d2f58: 0xac820060  sw          $v0, 0x60($a0)
    ctx->pc = 0x1d2f58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 2));
    // 0x1d2f5c: 0x8c63a674  lw          $v1, -0x598C($v1)
    ctx->pc = 0x1d2f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A674u));
    // 0x1d2f60: 0xac43005c  sw          $v1, 0x5C($v0)
    ctx->pc = 0x1d2f60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 3));
label_1d2f64:
    // 0x1d2f64: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2f68: 0xac62a674  sw          $v0, -0x598C($v1)
    ctx->pc = 0x1d2f68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50A674u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A674u, _value); } while (0);
    // 0x1d2f6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2F6Cu;
    {
        const bool branch_taken_0x1d2f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2F6Cu;
        // 0x1d2f70: 0xac400060  sw          $zero, 0x60($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2f6c) {
            ctx->pc = 0x1D2F84u;
            goto label_1d2f84;
        }
    }
    ctx->pc = 0x1D2F74u;
label_1d2f74:
    // 0x1d2f74: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2f78: 0xac62a670  sw          $v0, -0x5990($v1)
    ctx->pc = 0x1d2f78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50A670u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A670u, _value); } while (0);
    // 0x1d2f7c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D2F7Cu;
    {
        const bool branch_taken_0x1d2f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2F7Cu;
        // 0x1d2f80: 0xac40005c  sw          $zero, 0x5C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2f7c) {
            ctx->pc = 0x1D2F64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f64;
        }
    }
    ctx->pc = 0x1D2F84u;
label_1d2f84:
    // 0x1d2f84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d2f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2f88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d2f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2F8Cu;
        // 0x1d2f90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2F94u;
    // 0x1d2f94: 0x0  nop
    ctx->pc = 0x1d2f94u;
    // NOP
    // 0x1d2f98: 0x0  nop
    ctx->pc = 0x1d2f98u;
    // NOP
    // 0x1d2f9c: 0x0  nop
    ctx->pc = 0x1d2f9cu;
    // NOP
    ctx->pc = 0x1d2fa0u;
}
