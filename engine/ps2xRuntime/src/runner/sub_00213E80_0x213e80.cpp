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

// Function: sub_00213E80
// Address: 0x213e80 - 0x214280
void sub_00213E80_0x213e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213E80_0x213e80");
#endif

    switch (ctx->pc) {
        case 0x213ec0u: goto label_213ec0;
        case 0x213ec8u: goto label_213ec8;
        case 0x213f00u: goto label_213f00;
        case 0x213f28u: goto label_213f28;
        case 0x213f34u: goto label_213f34;
        case 0x213f3cu: goto label_213f3c;
        case 0x213fc4u: goto label_213fc4;
        case 0x213fdcu: goto label_213fdc;
        case 0x213ffcu: goto label_213ffc;
        case 0x214010u: goto label_214010;
        case 0x214018u: goto label_214018;
        case 0x214038u: goto label_214038;
        case 0x214050u: goto label_214050;
        case 0x2140b0u: goto label_2140b0;
        case 0x2140f4u: goto label_2140f4;
        case 0x214108u: goto label_214108;
        case 0x214120u: goto label_214120;
        case 0x214164u: goto label_214164;
        case 0x214180u: goto label_214180;
        case 0x2141b8u: goto label_2141b8;
        case 0x2141c0u: goto label_2141c0;
        case 0x21422cu: goto label_21422c;
        case 0x214244u: goto label_214244;
        case 0x21425cu: goto label_21425c;
        case 0x214270u: goto label_214270;
        case 0x213f50u: goto label_213f50;
        case 0x214060u: goto label_214060;
        case 0x214140u: goto label_214140;
        default: break;
    }

    ctx->pc = 0x213e80u;

    // 0x213e80: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x213e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x213e84: 0x8085280  j           func_214A00
    ctx->pc = 0x213E84u;
    ctx->pc = 0x213E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E84u;
    // 0x213e88: 0x24a5b940  addiu       $a1, $a1, -0x46C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214A00u, 0x213E84u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x213E8Cu;
    // 0x213e8c: 0x0  nop
    ctx->pc = 0x213e8cu;
    // NOP
    // 0x213e90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x213e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x213e94: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x213e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x213e98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x213e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x213e9c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x213e9cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213ea0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x213ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x213ea4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x213ea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213ea8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x213ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x213eac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x213eacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213eb0: 0x8c637c50  lw          $v1, 0x7C50($v1)
    ctx->pc = 0x213eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517C50u));
    // 0x213eb4: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x213eb4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x213eb8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x213EB8u;
    {
        const bool branch_taken_0x213eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x213EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EB8u;
        // 0x213ebc: 0x26107c50  addiu       $s0, $s0, 0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213eb8) {
            ctx->pc = 0x213EC8u;
            goto label_213ec8;
        }
    }
    ctx->pc = 0x213EC0u;
label_213ec0:
    // 0x213ec0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x213EC0u;
    {
        const bool branch_taken_0x213ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EC0u;
        // 0x213ec4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213ec0) {
            ctx->pc = 0x213F3Cu;
            goto label_213f3c;
        }
    }
    ctx->pc = 0x213EC8u;
label_213ec8:
    // 0x213ec8: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x213EC8u;
    {
        const bool branch_taken_0x213ec8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x213ec8) {
            ctx->pc = 0x213EDCu;
            goto label_213edc;
        }
    }
    ctx->pc = 0x213ED0u;
    // 0x213ed0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x213ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x213ed4: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x213ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x213ed8: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x213ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_213edc:
    // 0x213edc: 0x5383c  dsll32      $a3, $a1, 0
    ctx->pc = 0x213edcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 0));
    // 0x213ee0: 0x3c0a0039  lui         $t2, 0x39
    ctx->pc = 0x213ee0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)57 << 16));
    // 0x213ee4: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x213ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x213ee8: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x213ee8u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x213eec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x213eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213ef0: 0x24a53e80  addiu       $a1, $a1, 0x3E80
    ctx->pc = 0x213ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16000));
    // 0x213ef4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x213ef4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213ef8: 0xc085264  jal         func_214990
    ctx->pc = 0x213EF8u;
    SET_GPR_U32(ctx, 31, 0x213F00u);
    ctx->pc = 0x213EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213EF8u;
    // 0x213efc: 0x254ab940  addiu       $t2, $t2, -0x46C0 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294949184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214990u, 0x213EF8u, 0x213F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213F00u;
label_213f00:
    // 0x213f00: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213f04: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x213f04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x213f08: 0x24427600  addiu       $v0, $v0, 0x7600
    ctx->pc = 0x213f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30208));
    // 0x213f0c: 0x26040038  addiu       $a0, $s0, 0x38
    ctx->pc = 0x213f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x213f10: 0xae0200cc  sw          $v0, 0xCC($s0)
    ctx->pc = 0x213f10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 2));
    // 0x213f14: 0x24a562a8  addiu       $a1, $a1, 0x62A8
    ctx->pc = 0x213f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25256));
    // 0x213f18: 0xae0000d0  sw          $zero, 0xD0($s0)
    ctx->pc = 0x213f18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 0));
    // 0x213f1c: 0xae0000b8  sw          $zero, 0xB8($s0)
    ctx->pc = 0x213f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 0));
    // 0x213f20: 0xc070482  jal         func_1C1208
    ctx->pc = 0x213F20u;
    SET_GPR_U32(ctx, 31, 0x213F28u);
    ctx->pc = 0x213F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213F20u;
    // 0x213f24: 0xaf809d14  sw          $zero, -0x62EC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941972), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x213F20u, 0x213F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213F28u;
label_213f28:
    // 0x213f28: 0x26040038  addiu       $a0, $s0, 0x38
    ctx->pc = 0x213f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x213f2c: 0xc04841c  jal         func_121070
    ctx->pc = 0x213F2Cu;
    SET_GPR_U32(ctx, 31, 0x213F34u);
    ctx->pc = 0x213F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213F2Cu;
    // 0x213f30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x213F2Cu, 0x213F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213F34u;
label_213f34:
    // 0x213f34: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x213F34u;
    {
        const bool branch_taken_0x213f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213F34u;
        // 0x213f38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213f34) {
            ctx->pc = 0x213EC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213ec0;
        }
    }
    ctx->pc = 0x213F3Cu;
label_213f3c:
    // 0x213f3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x213f3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213f40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x213f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213f44: 0x3e00008  jr          $ra
    ctx->pc = 0x213F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213F44u;
        // 0x213f48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213F4Cu;
    // 0x213f4c: 0x0  nop
    ctx->pc = 0x213f4cu;
    // NOP
label_213f50:
    // 0x213f50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x213f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x213f54: 0x8c8600b0  lw          $a2, 0xB0($a0)
    ctx->pc = 0x213f54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x213f58: 0x10c00035  beqz        $a2, . + 4 + (0x35 << 2)
    ctx->pc = 0x213F58u;
    {
        const bool branch_taken_0x213f58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x213f58) {
            ctx->pc = 0x214030u;
            goto label_214030;
        }
    }
    ctx->pc = 0x213F60u;
    // 0x213f60: 0x848200b4  lh          $v0, 0xB4($a0)
    ctx->pc = 0x213f60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x213f64: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x213f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x213f68: 0x1043002b  beq         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x213F68u;
    {
        const bool branch_taken_0x213f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x213f68) {
            ctx->pc = 0x214018u;
            goto label_214018;
        }
    }
    ctx->pc = 0x213F70u;
    // 0x213f70: 0x848200b6  lh          $v0, 0xB6($a0)
    ctx->pc = 0x213f70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 182)));
    // 0x213f74: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x213F74u;
    {
        const bool branch_taken_0x213f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x213f74) {
            ctx->pc = 0x214018u;
            goto label_214018;
        }
    }
    ctx->pc = 0x213F7Cu;
    // 0x213f7c: 0x848500b4  lh          $a1, 0xB4($a0)
    ctx->pc = 0x213f7cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x213f80: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213f84: 0x848300b6  lh          $v1, 0xB6($a0)
    ctx->pc = 0x213f84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 182)));
    // 0x213f88: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x213f88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213f8c: 0xa7a5000c  sh          $a1, 0xC($sp)
    ctx->pc = 0x213f8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x213f90: 0x8c447c04  lw          $a0, 0x7C04($v0)
    ctx->pc = 0x213f90u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517C04u));
    // 0x213f94: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x213f94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x213f98: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x213F98u;
    {
        const bool branch_taken_0x213f98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x213F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213F98u;
        // 0x213f9c: 0xa7a3000e  sh          $v1, 0xE($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213f98) {
            ctx->pc = 0x213FA8u;
            goto label_213fa8;
        }
    }
    ctx->pc = 0x213FA0u;
    // 0x213fa0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213fa4: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x213fa4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_213fa8:
    // 0x213fa8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213fac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x213facu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213fb0: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x213fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x213fb4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x213FB4u;
    {
        const bool branch_taken_0x213fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213FB4u;
        // 0x213fb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213fb4) {
            ctx->pc = 0x214038u;
            goto label_214038;
        }
    }
    ctx->pc = 0x213FBCu;
    // 0x213fbc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x213FBCu;
    {
        const bool branch_taken_0x213fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213FBCu;
        // 0x213fc0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213fbc) {
            ctx->pc = 0x214038u;
            goto label_214038;
        }
    }
    ctx->pc = 0x213FC4u;
label_213fc4:
    // 0x213fc4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x213fc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x213fc8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x213FC8u;
    {
        const bool branch_taken_0x213fc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x213fc8) {
            ctx->pc = 0x214010u;
            goto label_214010;
        }
    }
    ctx->pc = 0x213FD0u;
    // 0x213fd0: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x213fd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x213fd4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x213FD4u;
    {
        const bool branch_taken_0x213fd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x213FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213FD4u;
        // 0x213fd8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213fd4) {
            ctx->pc = 0x214010u;
            goto label_214010;
        }
    }
    ctx->pc = 0x213FDCu;
label_213fdc:
    // 0x213fdc: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x213fdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x213fe0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x213FE0u;
    {
        const bool branch_taken_0x213fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x213fe0) {
            ctx->pc = 0x213FFCu;
            goto label_213ffc;
        }
    }
    ctx->pc = 0x213FE8u;
    // 0x213fe8: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x213fe8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x213fec: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x213FECu;
    {
        const bool branch_taken_0x213fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x213fec) {
            ctx->pc = 0x213FFCu;
            goto label_213ffc;
        }
    }
    ctx->pc = 0x213FF4u;
    // 0x213ff4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x213FF4u;
    {
        const bool branch_taken_0x213ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213FF4u;
        // 0x213ff8: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213ff4) {
            ctx->pc = 0x214010u;
            goto label_214010;
        }
    }
    ctx->pc = 0x213FFCu;
label_213ffc:
    // 0x213ffc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x213ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x214000: 0xe5102a  slt         $v0, $a3, $a1
    ctx->pc = 0x214000u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x214004: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x214004u;
    {
        const bool branch_taken_0x214004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x214008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214004u;
        // 0x214008: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214004) {
            ctx->pc = 0x213FDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213fdc;
        }
    }
    ctx->pc = 0x21400Cu;
    // 0x21400c: 0x0  nop
    ctx->pc = 0x21400cu;
    // NOP
label_214010:
    // 0x214010: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x214010u;
    {
        const bool branch_taken_0x214010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214010u;
        // 0x214014: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214010) {
            ctx->pc = 0x214020u;
            goto label_214020;
        }
    }
    ctx->pc = 0x214018u;
label_214018:
    // 0x214018: 0x8c8900c4  lw          $t1, 0xC4($a0)
    ctx->pc = 0x214018u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x21401c: 0x8c8300bc  lw          $v1, 0xBC($a0)
    ctx->pc = 0x21401cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
label_214020:
    // 0x214020: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x214020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214024: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x214024u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x214028: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x214028u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x21402c: 0xacc90008  sw          $t1, 0x8($a2)
    ctx->pc = 0x21402cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 9));
label_214030:
    // 0x214030: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x214030u;
    {
        const bool branch_taken_0x214030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214030u;
        // 0x214034: 0x2402ff80  addiu       $v0, $zero, -0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214030) {
            ctx->pc = 0x214050u;
            goto label_214050;
        }
    }
    ctx->pc = 0x214038u;
label_214038:
    // 0x214038: 0x87a4000c  lh          $a0, 0xC($sp)
    ctx->pc = 0x214038u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x21403c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21403cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x214040: 0x1082fff3  beq         $a0, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x214040u;
    {
        const bool branch_taken_0x214040 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x214040) {
            ctx->pc = 0x214010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214010;
        }
    }
    ctx->pc = 0x214048u;
    // 0x214048: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x214048u;
    {
        const bool branch_taken_0x214048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214048u;
        // 0x21404c: 0x27a3000e  addiu       $v1, $sp, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214048) {
            ctx->pc = 0x213FC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213fc4;
        }
    }
    ctx->pc = 0x214050u;
label_214050:
    // 0x214050: 0x3e00008  jr          $ra
    ctx->pc = 0x214050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214050u;
        // 0x214054: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214058u;
    // 0x214058: 0x0  nop
    ctx->pc = 0x214058u;
    // NOP
    // 0x21405c: 0x0  nop
    ctx->pc = 0x21405cu;
    // NOP
label_214060:
    // 0x214060: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x214060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x214064: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x214064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x214068: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x214068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21406c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21406cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x214070: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x214070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x214074: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x214078: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x214078u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x21407c: 0x8c9100c4  lw          $s1, 0xC4($a0)
    ctx->pc = 0x21407cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x214080: 0x8c9000d0  lw          $s0, 0xD0($a0)
    ctx->pc = 0x214080u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
    // 0x214084: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x214084u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x214088: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x214088u;
    {
        const bool branch_taken_0x214088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x21408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214088u;
        // 0x21408c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214088) {
            ctx->pc = 0x214108u;
            goto label_214108;
        }
    }
    ctx->pc = 0x214090u;
    // 0x214090: 0x10a2001d  beq         $a1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x214090u;
    {
        const bool branch_taken_0x214090 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x214090) {
            ctx->pc = 0x214108u;
            goto label_214108;
        }
    }
    ctx->pc = 0x214098u;
    // 0x214098: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x214098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21409c: 0x27a5004c  addiu       $a1, $sp, 0x4C
    ctx->pc = 0x21409cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2140a0: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x2140a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2140a4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2140a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2140a8: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x2140A8u;
    SET_GPR_U32(ctx, 31, 0x2140B0u);
    ctx->pc = 0x2140ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2140A8u;
    // 0x2140ac: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x2140A8u, 0x2140B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2140B0u;
label_2140b0:
    // 0x2140b0: 0x2403ff82  addiu       $v1, $zero, -0x7E
    ctx->pc = 0x2140b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x2140b4: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x2140B4u;
    {
        const bool branch_taken_0x2140b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2140b4) {
            ctx->pc = 0x214120u;
            goto label_214120;
        }
    }
    ctx->pc = 0x2140BCu;
    // 0x2140bc: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x2140bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2140c0: 0x8e470028  lw          $a3, 0x28($s2)
    ctx->pc = 0x2140c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x2140c4: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x2140c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2140c8: 0x8e460024  lw          $a2, 0x24($s2)
    ctx->pc = 0x2140c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2140cc: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2140CCu;
    {
        const bool branch_taken_0x2140cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2140D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2140CCu;
        // 0x2140d0: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2140cc) {
            ctx->pc = 0x2140F4u;
            goto label_2140f4;
        }
    }
    ctx->pc = 0x2140D4u;
    // 0x2140d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2140d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2140d8: 0x10c20002  beq         $a2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2140D8u;
    {
        const bool branch_taken_0x2140d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2140d8) {
            ctx->pc = 0x2140E4u;
            goto label_2140e4;
        }
    }
    ctx->pc = 0x2140E0u;
    // 0x2140e0: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x2140e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_2140e4:
    // 0x2140e4: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x2140e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2140e8: 0xa4460004  sh          $a2, 0x4($v0)
    ctx->pc = 0x2140e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x2140ec: 0xc085234  jal         func_2148D0
    ctx->pc = 0x2140ECu;
    SET_GPR_U32(ctx, 31, 0x2140F4u);
    ctx->pc = 0x2140F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2140ECu;
    // 0x2140f0: 0xac470008  sw          $a3, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x2140ECu, 0x2140F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2140F4u;
label_2140f4:
    // 0x2140f4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2140f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2140f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2140f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2140fc: 0xae4300d0  sw          $v1, 0xD0($s2)
    ctx->pc = 0x2140fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 208), GPR_U32(ctx, 3));
    // 0x214100: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x214100u;
    {
        const bool branch_taken_0x214100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214100u;
        // 0x214104: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214100) {
            ctx->pc = 0x214124u;
            goto label_214124;
        }
    }
    ctx->pc = 0x214108u;
label_214108:
    // 0x214108: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x214108u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x21410c: 0x2403fff6  addiu       $v1, $zero, -0xA
    ctx->pc = 0x21410cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x214110: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x214110u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
    // 0x214114: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x214114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x214118: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x214118u;
    {
        const bool branch_taken_0x214118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214118u;
        // 0x21411c: 0xafa30048  sw          $v1, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214118) {
            ctx->pc = 0x2140B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2140b0;
        }
    }
    ctx->pc = 0x214120u;
label_214120:
    // 0x214120: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x214120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_214124:
    // 0x214124: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x214124u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214128: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x214128u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21412c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21412cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214130: 0x3e00008  jr          $ra
    ctx->pc = 0x214130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214130u;
        // 0x214134: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214138u;
    // 0x214138: 0x0  nop
    ctx->pc = 0x214138u;
    // NOP
    // 0x21413c: 0x0  nop
    ctx->pc = 0x21413cu;
    // NOP
label_214140:
    // 0x214140: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x214140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x214144: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x214144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x214148: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x214148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21414c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21414cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x214150: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x214150u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214154: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x214158: 0x848700b6  lh          $a3, 0xB6($a0)
    ctx->pc = 0x214158u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 182)));
    // 0x21415c: 0x848600b4  lh          $a2, 0xB4($a0)
    ctx->pc = 0x21415cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x214160: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x214160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_214164:
    // 0x214164: 0x8e4500d0  lw          $a1, 0xD0($s2)
    ctx->pc = 0x214164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
    // 0x214168: 0x8e4200bc  lw          $v0, 0xBC($s2)
    ctx->pc = 0x214168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 188)));
    // 0x21416c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x21416cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x214170: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x214170u;
    {
        const bool branch_taken_0x214170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214170) {
            ctx->pc = 0x214174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214170u;
            // 0x214174: 0x8e4200c4  lw          $v0, 0xC4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214180u;
            goto label_214180;
        }
    }
    ctx->pc = 0x214178u;
    // 0x214178: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x214178u;
    {
        const bool branch_taken_0x214178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214178u;
        // 0x21417c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214178) {
            ctx->pc = 0x2141B8u;
            goto label_2141b8;
        }
    }
    ctx->pc = 0x214180u;
label_214180:
    // 0x214180: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x214180u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x214184: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x214184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x214188: 0x84500000  lh          $s0, 0x0($v0)
    ctx->pc = 0x214188u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21418c: 0x10c30010  beq         $a2, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21418Cu;
    {
        const bool branch_taken_0x21418c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x214190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21418Cu;
        // 0x214190: 0x84510002  lh          $s1, 0x2($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21418c) {
            ctx->pc = 0x2141D0u;
            goto label_2141d0;
        }
    }
    ctx->pc = 0x214194u;
    // 0x214194: 0x10e3000e  beq         $a3, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x214194u;
    {
        const bool branch_taken_0x214194 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x214194) {
            ctx->pc = 0x2141D0u;
            goto label_2141d0;
        }
    }
    ctx->pc = 0x21419Cu;
    // 0x21419c: 0x14f10008  bne         $a3, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x21419Cu;
    {
        const bool branch_taken_0x21419c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        if (branch_taken_0x21419c) {
            ctx->pc = 0x2141C0u;
            goto label_2141c0;
        }
    }
    ctx->pc = 0x2141A4u;
    // 0x2141a4: 0x10d0000a  beq         $a2, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2141A4u;
    {
        const bool branch_taken_0x2141a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 16));
        if (branch_taken_0x2141a4) {
            ctx->pc = 0x2141D0u;
            goto label_2141d0;
        }
    }
    ctx->pc = 0x2141ACu;
    // 0x2141ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2141ACu;
    {
        const bool branch_taken_0x2141ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2141B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2141ACu;
        // 0x2141b0: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2141ac) {
            ctx->pc = 0x2141C4u;
            goto label_2141c4;
        }
    }
    ctx->pc = 0x2141B4u;
    // 0x2141b4: 0x0  nop
    ctx->pc = 0x2141b4u;
    // NOP
label_2141b8:
    // 0x2141b8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2141B8u;
    {
        const bool branch_taken_0x2141b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2141BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2141B8u;
        // 0x2141bc: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2141b8) {
            ctx->pc = 0x21425Cu;
            goto label_21425c;
        }
    }
    ctx->pc = 0x2141C0u;
label_2141c0:
    // 0x2141c0: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x2141c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_2141c4:
    // 0x2141c4: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x2141C4u;
    {
        const bool branch_taken_0x2141c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2141C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2141C4u;
        // 0x2141c8: 0xae4200d0  sw          $v0, 0xD0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2141c4) {
            ctx->pc = 0x214164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214164;
        }
    }
    ctx->pc = 0x2141CCu;
    // 0x2141cc: 0x0  nop
    ctx->pc = 0x2141ccu;
    // NOP
label_2141d0:
    // 0x2141d0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2141d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2141d4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2141d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2141d8: 0xac707c2c  sw          $s0, 0x7C2C($v1)
    ctx->pc = 0x2141d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x2141dc: 0xac407c28  sw          $zero, 0x7C28($v0)
    ctx->pc = 0x2141dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x2141e0: 0x26460024  addiu       $a2, $s2, 0x24
    ctx->pc = 0x2141e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x2141e4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2141e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2141e8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2141e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2141ec: 0xac667c34  sw          $a2, 0x7C34($v1)
    ctx->pc = 0x2141ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x2141f0: 0x2648002c  addiu       $t0, $s2, 0x2C
    ctx->pc = 0x2141f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x2141f4: 0xac517c30  sw          $s1, 0x7C30($v0)
    ctx->pc = 0x2141f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x2141f8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2141f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2141fc: 0xac687c3c  sw          $t0, 0x7C3C($v1)
    ctx->pc = 0x2141fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x517C3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C3Cu, _value); } while (0);
    // 0x214200: 0x26470028  addiu       $a3, $s2, 0x28
    ctx->pc = 0x214200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    // 0x214204: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x214204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x214208: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x214208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21420c: 0xac477c38  sw          $a3, 0x7C38($v0)
    ctx->pc = 0x21420cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x214210: 0x12030006  beq         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x214210u;
    {
        const bool branch_taken_0x214210 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x214214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214210u;
        // 0x214214: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214210) {
            ctx->pc = 0x21422Cu;
            goto label_21422c;
        }
    }
    ctx->pc = 0x214218u;
    // 0x214218: 0x12230004  beq         $s1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x214218u;
    {
        const bool branch_taken_0x214218 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x214218) {
            ctx->pc = 0x21422Cu;
            goto label_21422c;
        }
    }
    ctx->pc = 0x214220u;
    // 0x214220: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x214220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214224: 0xc0457ce  jal         func_115F38
    ctx->pc = 0x214224u;
    SET_GPR_U32(ctx, 31, 0x21422Cu);
    ctx->pc = 0x214228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214224u;
    // 0x214228: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115F38u, 0x214224u, 0x21422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21422Cu;
label_21422c:
    // 0x21422c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x21422cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x214230: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214234: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214234u;
    {
        const bool branch_taken_0x214234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214234u;
        // 0x214238: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214234) {
            ctx->pc = 0x214244u;
            goto label_214244;
        }
    }
    ctx->pc = 0x21423Cu;
    // 0x21423c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21423Cu;
    {
        const bool branch_taken_0x21423c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21423Cu;
        // 0x214240: 0xa650000c  sh          $s0, 0xC($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21423c) {
            ctx->pc = 0x214250u;
            goto label_214250;
        }
    }
    ctx->pc = 0x214244u;
label_214244:
    // 0x214244: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x214244u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x214248: 0x2404ff81  addiu       $a0, $zero, -0x7F
    ctx->pc = 0x214248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x21424c: 0xa650000c  sh          $s0, 0xC($s2)
    ctx->pc = 0x21424cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 16));
label_214250:
    // 0x214250: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x214250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214254: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x214254u;
    {
        const bool branch_taken_0x214254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214254u;
        // 0x214258: 0xa651000e  sh          $s1, 0xE($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214254) {
            ctx->pc = 0x2141B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2141b8;
        }
    }
    ctx->pc = 0x21425Cu;
label_21425c:
    // 0x21425c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21425cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214260: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x214260u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214264: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214268: 0x3e00008  jr          $ra
    ctx->pc = 0x214268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214268u;
        // 0x21426c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214270u;
label_214270:
    // 0x214270: 0xac8000d0  sw          $zero, 0xD0($a0)
    ctx->pc = 0x214270u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 0));
    // 0x214274: 0x3e00008  jr          $ra
    ctx->pc = 0x214274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214274u;
        // 0x214278: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21427Cu;
    // 0x21427c: 0x0  nop
    ctx->pc = 0x21427cu;
    // NOP
    ctx->pc = 0x214280u;
}
