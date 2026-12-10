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

// Function: sub_00129260
// Address: 0x129260 - 0x129340
void sub_00129260_0x129260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129260_0x129260");
#endif

    switch (ctx->pc) {
        case 0x1292a8u: goto label_1292a8;
        case 0x1292c0u: goto label_1292c0;
        case 0x1292c8u: goto label_1292c8;
        case 0x1292d0u: goto label_1292d0;
        case 0x1292e8u: goto label_1292e8;
        case 0x1292f0u: goto label_1292f0;
        case 0x129308u: goto label_129308;
        case 0x129310u: goto label_129310;
        default: break;
    }

    ctx->pc = 0x129260u;

    // 0x129260: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x129260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x129264: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x129264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x129268: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x129268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12926c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12926cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x129270: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x129270u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129274: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x129274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x129278: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x129278u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12927c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12927cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x129280: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x129280u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129284: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x129284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x129288: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x129288u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12928c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12928cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x129290: 0x81100000  lb          $s0, 0x0($t0)
    ctx->pc = 0x129290u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x129294: 0x205082a  slt         $at, $s0, $a1
    ctx->pc = 0x129294u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x129298: 0xa1800a  movz        $s0, $a1, $at
    ctx->pc = 0x129298u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x12929c: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x12929cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1292a0: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1292A0u;
    {
        const bool branch_taken_0x1292a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1292A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1292A0u;
        // 0x1292a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1292a0) {
            ctx->pc = 0x1292E0u;
            goto label_1292e0;
        }
    }
    ctx->pc = 0x1292A8u;
label_1292a8:
    // 0x1292a8: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1292a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1292ac: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x1292acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1292b0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1292B0u;
    {
        const bool branch_taken_0x1292b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1292B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1292B0u;
        // 0x1292b4: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1292b0) {
            ctx->pc = 0x129300u;
            goto label_129300;
        }
    }
    ctx->pc = 0x1292B8u;
    // 0x1292b8: 0x480000b  bltz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1292B8u;
    {
        const bool branch_taken_0x1292b8 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1292b8) {
            ctx->pc = 0x1292E8u;
            goto label_1292e8;
        }
    }
    ctx->pc = 0x1292C0u;
label_1292c0:
    // 0x1292c0: 0xc04a7fc  jal         func_129FF0
    ctx->pc = 0x1292C0u;
    SET_GPR_U32(ctx, 31, 0x1292C8u);
    ctx->pc = 0x1292C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1292C0u;
    // 0x1292c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129FF0u, 0x1292C0u, 0x1292C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1292C8u;
label_1292c8:
    // 0x1292c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1292c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1292cc: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x1292ccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
label_1292d0:
    // 0x1292d0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1292d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1292d4: 0x230182a  slt         $v1, $s1, $s0
    ctx->pc = 0x1292d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1292d8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1292D8u;
    {
        const bool branch_taken_0x1292d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1292DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1292D8u;
        // 0x1292dc: 0x2b4a821  addu        $s5, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1292d8) {
            ctx->pc = 0x1292A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1292a8;
        }
    }
    ctx->pc = 0x1292E0u;
label_1292e0:
    // 0x1292e0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1292E0u;
    {
        const bool branch_taken_0x1292e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1292e0) {
            ctx->pc = 0x129310u;
            goto label_129310;
        }
    }
    ctx->pc = 0x1292E8u;
label_1292e8:
    // 0x1292e8: 0xc04a828  jal         func_12A0A0
    ctx->pc = 0x1292E8u;
    SET_GPR_U32(ctx, 31, 0x1292F0u);
    ctx->pc = 0x1292ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1292E8u;
    // 0x1292ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A0A0u, 0x1292E8u, 0x1292F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1292F0u;
label_1292f0:
    // 0x1292f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1292f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1292f4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1292F4u;
    {
        const bool branch_taken_0x1292f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1292F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1292F4u;
        // 0x1292f8: 0xaea40008  sw          $a0, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1292f4) {
            ctx->pc = 0x1292C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1292c0;
        }
    }
    ctx->pc = 0x1292FCu;
    // 0x1292fc: 0x0  nop
    ctx->pc = 0x1292fcu;
    // NOP
label_129300:
    // 0x129300: 0xc04a7fc  jal         func_129FF0
    ctx->pc = 0x129300u;
    SET_GPR_U32(ctx, 31, 0x129308u);
    ctx->pc = 0x129304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129300u;
    // 0x129304: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129FF0u, 0x129300u, 0x129308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129308u;
label_129308:
    // 0x129308: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x129308u;
    {
        const bool branch_taken_0x129308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129308u;
        // 0x12930c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129308) {
            ctx->pc = 0x1292D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1292d0;
        }
    }
    ctx->pc = 0x129310u;
label_129310:
    // 0x129310: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x129310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x129314: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x129314u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x129318: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x129318u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12931c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12931cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x129320: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x129320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129324: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x129324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129328: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x129328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12932c: 0x3e00008  jr          $ra
    ctx->pc = 0x12932Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12932Cu;
        // 0x129330: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12932Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129334u;
    // 0x129334: 0x0  nop
    ctx->pc = 0x129334u;
    // NOP
    // 0x129338: 0x0  nop
    ctx->pc = 0x129338u;
    // NOP
    // 0x12933c: 0x0  nop
    ctx->pc = 0x12933cu;
    // NOP
    ctx->pc = 0x129340u;
}
