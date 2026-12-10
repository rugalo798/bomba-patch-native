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

// Function: sub_003170A0
// Address: 0x3170a0 - 0x3171e0
void sub_003170A0_0x3170a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003170A0_0x3170a0");
#endif

    switch (ctx->pc) {
        case 0x3170c8u: goto label_3170c8;
        case 0x3170d4u: goto label_3170d4;
        case 0x3170e4u: goto label_3170e4;
        case 0x317114u: goto label_317114;
        case 0x317128u: goto label_317128;
        case 0x317144u: goto label_317144;
        case 0x31715cu: goto label_31715c;
        case 0x31717cu: goto label_31717c;
        case 0x3171acu: goto label_3171ac;
        case 0x3171b4u: goto label_3171b4;
        default: break;
    }

    ctx->pc = 0x3170a0u;

    // 0x3170a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3170a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3170a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3170a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3170a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3170a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3170ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3170acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3170b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3170b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3170b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3170b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3170b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3170b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3170bc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3170bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3170c0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3170C0u;
    SET_GPR_U32(ctx, 31, 0x3170C8u);
    ctx->pc = 0x3170C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3170C0u;
    // 0x3170c4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3170C0u, 0x3170C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3170C8u;
label_3170c8:
    // 0x3170c8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3170c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3170cc: 0xc0c6000  jal         func_318000
    ctx->pc = 0x3170CCu;
    SET_GPR_U32(ctx, 31, 0x3170D4u);
    ctx->pc = 0x3170D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3170CCu;
    // 0x3170d0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x318000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x318000u, 0x3170CCu, 0x3170D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3170D4u;
label_3170d4:
    // 0x3170d4: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x3170D4u;
    {
        const bool branch_taken_0x3170d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3170D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3170D4u;
        // 0x3170d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3170d4) {
            ctx->pc = 0x3171ACu;
            goto label_3171ac;
        }
    }
    ctx->pc = 0x3170DCu;
    // 0x3170dc: 0xc0cf0ac  jal         func_33C2B0
    ctx->pc = 0x3170DCu;
    SET_GPR_U32(ctx, 31, 0x3170E4u);
    ctx->pc = 0x33C2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C2B0u, 0x3170DCu, 0x3170E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3170E4u;
label_3170e4:
    // 0x3170e4: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x3170E4u;
    {
        const bool branch_taken_0x3170e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3170e4) {
            ctx->pc = 0x3171B4u;
            goto label_3171b4;
        }
    }
    ctx->pc = 0x3170ECu;
    // 0x3170ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3170ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3170f0: 0x1222001f  beq         $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3170F0u;
    {
        const bool branch_taken_0x3170f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x3170f0) {
            ctx->pc = 0x317170u;
            goto label_317170;
        }
    }
    ctx->pc = 0x3170F8u;
    // 0x3170f8: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x3170f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x3170fc: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x3170fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x317100: 0x8c63b958  lw          $v1, -0x46A8($v1)
    ctx->pc = 0x317100u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5CB958u));
    // 0x317104: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x317104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x317108: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x317108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31710c: 0x24842878  addiu       $a0, $a0, 0x2878
    ctx->pc = 0x31710cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10360));
    // 0x317110: 0xac43b95c  sw          $v1, -0x46A4($v0)
    ctx->pc = 0x317110u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5CB95Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CB95Cu, _value); } while (0);
label_317114:
    // 0x317114: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x317114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x317118: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x317118u;
    {
        const bool branch_taken_0x317118 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x317118) {
            ctx->pc = 0x317128u;
            goto label_317128;
        }
    }
    ctx->pc = 0x317120u;
    // 0x317120: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x317120u;
    {
        const bool branch_taken_0x317120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317120u;
        // 0x317124: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317120) {
            ctx->pc = 0x3171B8u;
            goto label_3171b8;
        }
    }
    ctx->pc = 0x317128u;
label_317128:
    // 0x317128: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x317128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x31712c: 0x18a0fff9  blez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x31712Cu;
    {
        const bool branch_taken_0x31712c = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x317130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31712Cu;
        // 0x317130: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31712c) {
            ctx->pc = 0x317114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317114;
        }
    }
    ctx->pc = 0x317134u;
    // 0x317134: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x317134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x317138: 0xaf80a164  sw          $zero, -0x5E9C($gp)
    ctx->pc = 0x317138u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943076), GPR_U32(ctx, 0));
    // 0x31713c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x31713cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317140: 0x24632880  addiu       $v1, $v1, 0x2880
    ctx->pc = 0x317140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10368));
label_317144:
    // 0x317144: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x317144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x317148: 0x16620004  bne         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x317148u;
    {
        const bool branch_taken_0x317148 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x317148) {
            ctx->pc = 0x31715Cu;
            goto label_31715c;
        }
    }
    ctx->pc = 0x317150u;
    // 0x317150: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x317150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x317154: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x317154u;
    {
        const bool branch_taken_0x317154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317154u;
        // 0x317158: 0xaf82a164  sw          $v0, -0x5E9C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943076), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317154) {
            ctx->pc = 0x317170u;
            goto label_317170;
        }
    }
    ctx->pc = 0x31715Cu;
label_31715c:
    // 0x31715c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31715cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x317160: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x317160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x317164: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x317164u;
    {
        const bool branch_taken_0x317164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x317168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317164u;
        // 0x317168: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317164) {
            ctx->pc = 0x317144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317144;
        }
    }
    ctx->pc = 0x31716Cu;
    // 0x31716c: 0x0  nop
    ctx->pc = 0x31716cu;
    // NOP
label_317170:
    // 0x317170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x317170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317174: 0xc0c58f8  jal         func_3163E0
    ctx->pc = 0x317174u;
    SET_GPR_U32(ctx, 31, 0x31717Cu);
    ctx->pc = 0x317178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317174u;
    // 0x317178: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3163E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3163E0u, 0x317174u, 0x31717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31717Cu;
label_31717c:
    // 0x31717c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x31717Cu;
    {
        const bool branch_taken_0x31717c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31717c) {
            ctx->pc = 0x3171B8u;
            goto label_3171b8;
        }
    }
    ctx->pc = 0x317184u;
    // 0x317184: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x317184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x317188: 0x1623000b  bne         $s1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x317188u;
    {
        const bool branch_taken_0x317188 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x317188) {
            ctx->pc = 0x3171B8u;
            goto label_3171b8;
        }
    }
    ctx->pc = 0x317190u;
    // 0x317190: 0x8f83a164  lw          $v1, -0x5E9C($gp)
    ctx->pc = 0x317190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943076)));
    // 0x317194: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x317194u;
    {
        const bool branch_taken_0x317194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x317194) {
            ctx->pc = 0x3171A0u;
            goto label_3171a0;
        }
    }
    ctx->pc = 0x31719Cu;
    // 0x31719c: 0xaf80a15c  sw          $zero, -0x5EA4($gp)
    ctx->pc = 0x31719cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943068), GPR_U32(ctx, 0));
label_3171a0:
    // 0x3171a0: 0xaf93a160  sw          $s3, -0x5EA0($gp)
    ctx->pc = 0x3171a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943072), GPR_U32(ctx, 19));
    // 0x3171a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3171A4u;
    {
        const bool branch_taken_0x3171a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3171A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3171A4u;
        // 0x3171a8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3171a4) {
            ctx->pc = 0x3171BCu;
            goto label_3171bc;
        }
    }
    ctx->pc = 0x3171ACu;
label_3171ac:
    // 0x3171ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3171ACu;
    {
        const bool branch_taken_0x3171ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3171B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3171ACu;
        // 0x3171b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3171ac) {
            ctx->pc = 0x3171B8u;
            goto label_3171b8;
        }
    }
    ctx->pc = 0x3171B4u;
label_3171b4:
    // 0x3171b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3171b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3171b8:
    // 0x3171b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3171b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3171bc:
    // 0x3171bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3171bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3171c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3171c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3171c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3171c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3171c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3171c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3171cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3171CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3171D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3171CCu;
        // 0x3171d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3171CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3171D4u;
    // 0x3171d4: 0x0  nop
    ctx->pc = 0x3171d4u;
    // NOP
    // 0x3171d8: 0x0  nop
    ctx->pc = 0x3171d8u;
    // NOP
    // 0x3171dc: 0x0  nop
    ctx->pc = 0x3171dcu;
    // NOP
    ctx->pc = 0x3171e0u;
}
