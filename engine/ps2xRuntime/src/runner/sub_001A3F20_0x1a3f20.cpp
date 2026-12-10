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

// Function: sub_001A3F20
// Address: 0x1a3f20 - 0x1a4030
void sub_001A3F20_0x1a3f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3F20_0x1a3f20");
#endif

    switch (ctx->pc) {
        case 0x1a3f54u: goto label_1a3f54;
        case 0x1a3f68u: goto label_1a3f68;
        case 0x1a3fb4u: goto label_1a3fb4;
        case 0x1a3ff0u: goto label_1a3ff0;
        default: break;
    }

    ctx->pc = 0x1a3f20u;

    // 0x1a3f20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a3f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a3f24: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a3f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1a3f28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a3f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a3f2c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1a3f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a3f30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a3f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a3f34: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a3f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a3f38: 0x8c6522c8  lw          $a1, 0x22C8($v1)
    ctx->pc = 0x1a3f38u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3922C8u));
    // 0x1a3f3c: 0xaf809bc8  sw          $zero, -0x6438($gp)
    ctx->pc = 0x1a3f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941640), GPR_U32(ctx, 0));
    // 0x1a3f40: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a3f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a3f44: 0x10640032  beq         $v1, $a0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1A3F44u;
    {
        const bool branch_taken_0x1a3f44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a3f44) {
            ctx->pc = 0x1A4010u;
            goto label_1a4010;
        }
    }
    ctx->pc = 0x1A3F4Cu;
    // 0x1a3f4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a3f4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f50: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x1a3f50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1a3f54:
    // 0x1a3f54: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x1a3f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x1a3f58: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1a3f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1a3f5c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a3f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a3f60: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x1a3f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a3f64: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1a3f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_1a3f68:
    // 0x1a3f68: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1a3f68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a3f6c: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x1a3f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a3f70: 0x2484fffb  addiu       $a0, $a0, -0x5
    ctx->pc = 0x1a3f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
    // 0x1a3f74: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x1a3f74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a3f78: 0xa0600003  sb          $zero, 0x3($v1)
    ctx->pc = 0x1a3f78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a3f7c: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x1a3f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a3f80: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A3F80u;
    {
        const bool branch_taken_0x1a3f80 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1A3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3F80u;
        // 0x1a3f84: 0x24630005  addiu       $v1, $v1, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3f80) {
            ctx->pc = 0x1A3F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3f68;
        }
    }
    ctx->pc = 0x1A3F88u;
    // 0x1a3f88: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a3f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1a3f8c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a3f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a3f90: 0x906322b3  lbu         $v1, 0x22B3($v1)
    ctx->pc = 0x1a3f90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x3922B3u));
    // 0x1a3f94: 0x8c4222c8  lw          $v0, 0x22C8($v0)
    ctx->pc = 0x1a3f94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3922C8u));
    // 0x1a3f98: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1a3f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1a3f9c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1a3f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a3fa0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1a3fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a3fa4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A3FA4u;
    {
        const bool branch_taken_0x1a3fa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3fa4) {
            ctx->pc = 0x1A3FC8u;
            goto label_1a3fc8;
        }
    }
    ctx->pc = 0x1A3FACu;
    // 0x1a3fac: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A3FACu;
    SET_GPR_U32(ctx, 31, 0x1A3FB4u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A3FACu, 0x1A3FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3FB4u;
label_1a3fb4:
    // 0x1a3fb4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a3fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a3fb8: 0x8c4222c8  lw          $v0, 0x22C8($v0)
    ctx->pc = 0x1a3fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3922C8u));
    // 0x1a3fbc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1a3fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a3fc0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1a3fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1a3fc4: 0x0  nop
    ctx->pc = 0x1a3fc4u;
    // NOP
label_1a3fc8:
    // 0x1a3fc8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a3fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a3fcc: 0x8c4222c8  lw          $v0, 0x22C8($v0)
    ctx->pc = 0x1a3fccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3922C8u));
    // 0x1a3fd0: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a3fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a3fd4: 0x24a54030  addiu       $a1, $a1, 0x4030
    ctx->pc = 0x1a3fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16432));
    // 0x1a3fd8: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x1a3fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1a3fdc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1a3fdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a3fe0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1a3fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a3fe4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a3fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3fe8: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1A3FE8u;
    SET_GPR_U32(ctx, 31, 0x1A3FF0u);
    ctx->pc = 0x1A3FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3FE8u;
    // 0x1a3fec: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1A3FE8u, 0x1A3FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3FF0u;
label_1a3ff0:
    // 0x1a3ff0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a3ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1a3ff4: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x1a3ff4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1a3ff8: 0x8c6522c8  lw          $a1, 0x22C8($v1)
    ctx->pc = 0x1a3ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3922C8u));
    // 0x1a3ffc: 0xb12021  addu        $a0, $a1, $s1
    ctx->pc = 0x1a3ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x1a4000: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a4000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a4004: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1a4004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a4008: 0x1483ffd2  bne         $a0, $v1, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1A4008u;
    {
        const bool branch_taken_0x1a4008 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a4008) {
            ctx->pc = 0x1A3F54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3f54;
        }
    }
    ctx->pc = 0x1A4010u;
label_1a4010:
    // 0x1a4010: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a4010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4014: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a4014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4018: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a401c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A401Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A401Cu;
        // 0x1a4020: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A401Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4024u;
    // 0x1a4024: 0x0  nop
    ctx->pc = 0x1a4024u;
    // NOP
    // 0x1a4028: 0x0  nop
    ctx->pc = 0x1a4028u;
    // NOP
    // 0x1a402c: 0x0  nop
    ctx->pc = 0x1a402cu;
    // NOP
    ctx->pc = 0x1a4030u;
}
