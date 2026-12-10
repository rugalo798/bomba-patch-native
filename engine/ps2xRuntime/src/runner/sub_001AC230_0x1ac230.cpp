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

// Function: sub_001AC230
// Address: 0x1ac230 - 0x1ac340
void sub_001AC230_0x1ac230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC230_0x1ac230");
#endif

    switch (ctx->pc) {
        case 0x1ac268u: goto label_1ac268;
        case 0x1ac274u: goto label_1ac274;
        case 0x1ac2a8u: goto label_1ac2a8;
        case 0x1ac2b4u: goto label_1ac2b4;
        case 0x1ac2e4u: goto label_1ac2e4;
        case 0x1ac2ecu: goto label_1ac2ec;
        case 0x1ac320u: goto label_1ac320;
        default: break;
    }

    ctx->pc = 0x1ac230u;

    // 0x1ac230: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1ac230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1ac234: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ac234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ac238: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ac238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ac23c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ac23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ac240: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ac240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ac244: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ac244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ac248: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ac248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ac24c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ac24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ac250: 0x8c6336c0  lw          $v1, 0x36C0($v1)
    ctx->pc = 0x1ac250u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3936C0u));
    // 0x1ac254: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1AC254u;
    {
        const bool branch_taken_0x1ac254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC254u;
        // 0x1ac258: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac254) {
            ctx->pc = 0x1AC320u;
            goto label_1ac320;
        }
    }
    ctx->pc = 0x1AC25Cu;
    // 0x1ac25c: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x1ac25cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ac260: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ac260u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac264: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x1ac264u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ac268:
    // 0x1ac268: 0x26900fb9  addiu       $s0, $s4, 0xFB9
    ctx->pc = 0x1ac268u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4025));
    // 0x1ac26c: 0xc050250  jal         func_140940
    ctx->pc = 0x1AC26Cu;
    SET_GPR_U32(ctx, 31, 0x1AC274u);
    ctx->pc = 0x1AC270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC26Cu;
    // 0x1ac270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AC26Cu, 0x1AC274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC274u;
label_1ac274:
    // 0x1ac274: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC274u;
    {
        const bool branch_taken_0x1ac274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac274) {
            ctx->pc = 0x1AC288u;
            goto label_1ac288;
        }
    }
    ctx->pc = 0x1AC27Cu;
    // 0x1ac27c: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x1ac27cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x1ac280: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ac280u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ac284: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1ac284u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_1ac288:
    // 0x1ac288: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1ac288u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1ac28c: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x1ac28cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ac290: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1AC290u;
    {
        const bool branch_taken_0x1ac290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac290) {
            ctx->pc = 0x1AC268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac268;
        }
    }
    ctx->pc = 0x1AC298u;
    // 0x1ac298: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1ac298u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1ac29c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ac29cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac2a0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1ac2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1ac2a4: 0x24540060  addiu       $s4, $v0, 0x60
    ctx->pc = 0x1ac2a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
label_1ac2a8:
    // 0x1ac2a8: 0x26130fbe  addiu       $s3, $s0, 0xFBE
    ctx->pc = 0x1ac2a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4030));
    // 0x1ac2ac: 0xc050250  jal         func_140940
    ctx->pc = 0x1AC2ACu;
    SET_GPR_U32(ctx, 31, 0x1AC2B4u);
    ctx->pc = 0x1AC2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC2ACu;
    // 0x1ac2b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AC2ACu, 0x1AC2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC2B4u;
label_1ac2b4:
    // 0x1ac2b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC2B4u;
    {
        const bool branch_taken_0x1ac2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac2b4) {
            ctx->pc = 0x1AC2C8u;
            goto label_1ac2c8;
        }
    }
    ctx->pc = 0x1AC2BCu;
    // 0x1ac2bc: 0xae930000  sw          $s3, 0x0($s4)
    ctx->pc = 0x1ac2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 19));
    // 0x1ac2c0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ac2c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ac2c4: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1ac2c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_1ac2c8:
    // 0x1ac2c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ac2c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ac2cc: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x1ac2ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ac2d0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1AC2D0u;
    {
        const bool branch_taken_0x1ac2d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac2d0) {
            ctx->pc = 0x1AC2A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac2a8;
        }
    }
    ctx->pc = 0x1AC2D8u;
    // 0x1ac2d8: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1ac2d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1ac2dc: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AC2DCu;
    {
        const bool branch_taken_0x1ac2dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC2DCu;
        // 0x1ac2e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac2dc) {
            ctx->pc = 0x1AC300u;
            goto label_1ac300;
        }
    }
    ctx->pc = 0x1AC2E4u;
label_1ac2e4:
    // 0x1ac2e4: 0xc050cd4  jal         func_143350
    ctx->pc = 0x1AC2E4u;
    SET_GPR_U32(ctx, 31, 0x1AC2ECu);
    ctx->pc = 0x1AC2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC2E4u;
    // 0x1ac2e8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143350u, 0x1AC2E4u, 0x1AC2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC2ECu;
label_1ac2ec:
    // 0x1ac2ec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ac2ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ac2f0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1ac2f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1ac2f4: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x1ac2f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1ac2f8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AC2F8u;
    {
        const bool branch_taken_0x1ac2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac2f8) {
            ctx->pc = 0x1AC2E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac2e4;
        }
    }
    ctx->pc = 0x1AC300u;
label_1ac300:
    // 0x1ac300: 0x3c07001a  lui         $a3, 0x1A
    ctx->pc = 0x1ac300u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26 << 16));
    // 0x1ac304: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ac304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac308: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ac308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ac30c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1ac30cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ac310: 0x24e77700  addiu       $a3, $a3, 0x7700
    ctx->pc = 0x1ac310u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30464));
    // 0x1ac314: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ac314u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac318: 0xc050ce0  jal         func_143380
    ctx->pc = 0x1AC318u;
    SET_GPR_U32(ctx, 31, 0x1AC320u);
    ctx->pc = 0x1AC31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC318u;
    // 0x1ac31c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143380u, 0x1AC318u, 0x1AC320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC320u;
label_1ac320:
    // 0x1ac320: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ac320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ac324: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ac324u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ac328: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ac328u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ac32c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ac32cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ac330: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ac330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ac334: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ac334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac338: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC338u;
        // 0x1ac33c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC340u;
}
