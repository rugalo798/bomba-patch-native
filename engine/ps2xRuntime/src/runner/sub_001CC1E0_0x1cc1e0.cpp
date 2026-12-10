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

// Function: sub_001CC1E0
// Address: 0x1cc1e0 - 0x1cc340
void sub_001CC1E0_0x1cc1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC1E0_0x1cc1e0");
#endif

    switch (ctx->pc) {
        case 0x1cc1f8u: goto label_1cc1f8;
        case 0x1cc220u: goto label_1cc220;
        case 0x1cc234u: goto label_1cc234;
        case 0x1cc250u: goto label_1cc250;
        case 0x1cc274u: goto label_1cc274;
        case 0x1cc280u: goto label_1cc280;
        case 0x1cc294u: goto label_1cc294;
        case 0x1cc2acu: goto label_1cc2ac;
        case 0x1cc2d4u: goto label_1cc2d4;
        case 0x1cc2e8u: goto label_1cc2e8;
        case 0x1cc2fcu: goto label_1cc2fc;
        case 0x1cc304u: goto label_1cc304;
        case 0x1cc324u: goto label_1cc324;
        case 0x1cc32cu: goto label_1cc32c;
        default: break;
    }

    ctx->pc = 0x1cc1e0u;

    // 0x1cc1e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cc1e4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1cc1e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc1e8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1cc1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cc1ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1cc1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1cc1f0: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CC1F0u;
    {
        const bool branch_taken_0x1cc1f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC1F0u;
        // 0x1cc1f4: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc1f0) {
            ctx->pc = 0x1CC214u;
            goto label_1cc214;
        }
    }
    ctx->pc = 0x1CC1F8u;
label_1cc1f8:
    // 0x1cc1f8: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1cc1f8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cc1fc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1cc1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1cc200: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1cc200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1cc204: 0x0  nop
    ctx->pc = 0x1cc204u;
    // NOP
    // 0x1cc208: 0x0  nop
    ctx->pc = 0x1cc208u;
    // NOP
    // 0x1cc20c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CC20Cu;
    {
        const bool branch_taken_0x1cc20c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc20c) {
            ctx->pc = 0x1CC1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc1f8;
        }
    }
    ctx->pc = 0x1CC214u;
label_1cc214:
    // 0x1cc214: 0x8f859c44  lw          $a1, -0x63BC($gp)
    ctx->pc = 0x1cc214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941764)));
    // 0x1cc218: 0x50a00009  beql        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CC218u;
    {
        const bool branch_taken_0x1cc218 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc218) {
            ctx->pc = 0x1CC21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC218u;
            // 0x1cc21c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC240u;
            goto label_1cc240;
        }
    }
    ctx->pc = 0x1CC220u;
label_1cc220:
    // 0x1cc220: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x1cc220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1cc224: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC224u;
    {
        const bool branch_taken_0x1cc224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1cc224) {
            ctx->pc = 0x1CC228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC224u;
            // 0x1cc228: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC234u;
            goto label_1cc234;
        }
    }
    ctx->pc = 0x1CC22Cu;
    // 0x1cc22c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC22Cu;
    {
        const bool branch_taken_0x1cc22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc22c) {
            ctx->pc = 0x1CC240u;
            goto label_1cc240;
        }
    }
    ctx->pc = 0x1CC234u;
label_1cc234:
    // 0x1cc234: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CC234u;
    {
        const bool branch_taken_0x1cc234 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc234) {
            ctx->pc = 0x1CC220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc220;
        }
    }
    ctx->pc = 0x1CC23Cu;
    // 0x1cc23c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cc23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cc240:
    // 0x1cc240: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC240u;
    {
        const bool branch_taken_0x1cc240 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc240) {
            ctx->pc = 0x1CC244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC240u;
            // 0x1cc244: 0x8d220000  lw          $v0, 0x0($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC250u;
            goto label_1cc250;
        }
    }
    ctx->pc = 0x1CC248u;
    // 0x1cc248: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1CC248u;
    {
        const bool branch_taken_0x1cc248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC248u;
        // 0x1cc24c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc248) {
            ctx->pc = 0x1CC278u;
            goto label_1cc278;
        }
    }
    ctx->pc = 0x1CC250u;
label_1cc250:
    // 0x1cc250: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1cc250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1cc254: 0x24a5c590  addiu       $a1, $a1, -0x3A70
    ctx->pc = 0x1cc254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952336));
    // 0x1cc258: 0x25260004  addiu       $a2, $t1, 0x4
    ctx->pc = 0x1cc258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1cc25c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1cc25cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cc260: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x1cc260u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cc264: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1cc264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1cc268: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x1cc268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1cc26c: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1CC26Cu;
    SET_GPR_U32(ctx, 31, 0x1CC274u);
    ctx->pc = 0x1CC270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC26Cu;
    // 0x1cc270: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1CC26Cu, 0x1CC274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC274u;
label_1cc274:
    // 0x1cc274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cc274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1cc278:
    // 0x1cc278: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC278u;
        // 0x1cc27c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC280u;
label_1cc280:
    // 0x1cc280: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cc280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cc284: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cc284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cc288: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cc288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cc28c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1CC28Cu;
    SET_GPR_U32(ctx, 31, 0x1CC294u);
    ctx->pc = 0x1CC290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC28Cu;
    // 0x1cc290: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1CC28Cu, 0x1CC294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC294u;
label_1cc294:
    // 0x1cc294: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x1cc294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1cc298: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1cc298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cc29c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1cc29cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1cc2a0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1cc2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1cc2a4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CC2A4u;
    {
        const bool branch_taken_0x1cc2a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC2A4u;
        // 0x1cc2a8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc2a4) {
            ctx->pc = 0x1CC2C8u;
            goto label_1cc2c8;
        }
    }
    ctx->pc = 0x1CC2ACu;
label_1cc2ac:
    // 0x1cc2ac: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1cc2acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cc2b0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1cc2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1cc2b4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1cc2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1cc2b8: 0x0  nop
    ctx->pc = 0x1cc2b8u;
    // NOP
    // 0x1cc2bc: 0x0  nop
    ctx->pc = 0x1cc2bcu;
    // NOP
    // 0x1cc2c0: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CC2C0u;
    {
        const bool branch_taken_0x1cc2c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc2c0) {
            ctx->pc = 0x1CC2ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc2ac;
        }
    }
    ctx->pc = 0x1CC2C8u;
label_1cc2c8:
    // 0x1cc2c8: 0x8f849c44  lw          $a0, -0x63BC($gp)
    ctx->pc = 0x1cc2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941764)));
    // 0x1cc2cc: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CC2CCu;
    {
        const bool branch_taken_0x1cc2cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc2cc) {
            ctx->pc = 0x1CC2D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC2CCu;
            // 0x1cc2d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC2F4u;
            goto label_1cc2f4;
        }
    }
    ctx->pc = 0x1CC2D4u;
label_1cc2d4:
    // 0x1cc2d4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1cc2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1cc2d8: 0x54700003  bnel        $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC2D8u;
    {
        const bool branch_taken_0x1cc2d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x1cc2d8) {
            ctx->pc = 0x1CC2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC2D8u;
            // 0x1cc2dc: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC2E8u;
            goto label_1cc2e8;
        }
    }
    ctx->pc = 0x1CC2E0u;
    // 0x1cc2e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC2E0u;
    {
        const bool branch_taken_0x1cc2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc2e0) {
            ctx->pc = 0x1CC2F4u;
            goto label_1cc2f4;
        }
    }
    ctx->pc = 0x1CC2E8u;
label_1cc2e8:
    // 0x1cc2e8: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CC2E8u;
    {
        const bool branch_taken_0x1cc2e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc2e8) {
            ctx->pc = 0x1CC2D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc2d4;
        }
    }
    ctx->pc = 0x1CC2F0u;
    // 0x1cc2f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cc2f4:
    // 0x1cc2f4: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC2F4u;
    {
        const bool branch_taken_0x1cc2f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc2f4) {
            ctx->pc = 0x1CC2F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC2F4u;
            // 0x1cc2f8: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC304u;
            goto label_1cc304;
        }
    }
    ctx->pc = 0x1CC2FCu;
label_1cc2fc:
    // 0x1cc2fc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1CC2FCu;
    {
        const bool branch_taken_0x1cc2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC2FCu;
        // 0x1cc300: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc2fc) {
            ctx->pc = 0x1CC32Cu;
            goto label_1cc32c;
        }
    }
    ctx->pc = 0x1CC304u;
label_1cc304:
    // 0x1cc304: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1cc304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1cc308: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cc308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc30c: 0x24a5c590  addiu       $a1, $a1, -0x3A70
    ctx->pc = 0x1cc30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952336));
    // 0x1cc310: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1cc310u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cc314: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1cc314u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cc318: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x1cc318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x1cc31c: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1CC31Cu;
    SET_GPR_U32(ctx, 31, 0x1CC324u);
    ctx->pc = 0x1CC320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC31Cu;
    // 0x1cc320: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1CC31Cu, 0x1CC324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC324u;
label_1cc324:
    // 0x1cc324: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1CC324u;
    {
        const bool branch_taken_0x1cc324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc324) {
            ctx->pc = 0x1CC2FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc2fc;
        }
    }
    ctx->pc = 0x1CC32Cu;
label_1cc32c:
    // 0x1cc32c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc32cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc330: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC330u;
        // 0x1cc334: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC338u;
    // 0x1cc338: 0x0  nop
    ctx->pc = 0x1cc338u;
    // NOP
    // 0x1cc33c: 0x0  nop
    ctx->pc = 0x1cc33cu;
    // NOP
    ctx->pc = 0x1cc340u;
}
