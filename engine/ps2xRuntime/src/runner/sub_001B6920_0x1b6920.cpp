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

// Function: sub_001B6920
// Address: 0x1b6920 - 0x1b6a60
void sub_001B6920_0x1b6920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6920_0x1b6920");
#endif

    switch (ctx->pc) {
        case 0x1b6984u: goto label_1b6984;
        case 0x1b698cu: goto label_1b698c;
        case 0x1b6994u: goto label_1b6994;
        case 0x1b69f0u: goto label_1b69f0;
        case 0x1b69f8u: goto label_1b69f8;
        case 0x1b6a00u: goto label_1b6a00;
        case 0x1b6a0cu: goto label_1b6a0c;
        case 0x1b6a14u: goto label_1b6a14;
        case 0x1b6a20u: goto label_1b6a20;
        case 0x1b6a28u: goto label_1b6a28;
        case 0x1b6a34u: goto label_1b6a34;
        case 0x1b6a3cu: goto label_1b6a3c;
        default: break;
    }

    ctx->pc = 0x1b6920u;

    // 0x1b6920: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b6920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b6924: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b6924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b6928: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b6928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b692c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b692cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b6930: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b6930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b6934: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b6938: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b6938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b693c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B693Cu;
    {
        const bool branch_taken_0x1b693c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B693Cu;
        // 0x1b6940: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b693c) {
            ctx->pc = 0x1B69A8u;
            goto label_1b69a8;
        }
    }
    ctx->pc = 0x1B6944u;
    // 0x1b6944: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1b6944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b6948: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B6948u;
    {
        const bool branch_taken_0x1b6948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6948) {
            ctx->pc = 0x1B69A8u;
            goto label_1b69a8;
        }
    }
    ctx->pc = 0x1B6950u;
    // 0x1b6950: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B6950u;
    {
        const bool branch_taken_0x1b6950 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6950) {
            ctx->pc = 0x1B69A8u;
            goto label_1b69a8;
        }
    }
    ctx->pc = 0x1B6958u;
    // 0x1b6958: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B6958u;
    {
        const bool branch_taken_0x1b6958 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6958) {
            ctx->pc = 0x1B69A8u;
            goto label_1b69a8;
        }
    }
    ctx->pc = 0x1B6960u;
    // 0x1b6960: 0x8e130000  lw          $s3, 0x0($s0)
    ctx->pc = 0x1b6960u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b6964: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6964u;
    {
        const bool branch_taken_0x1b6964 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6964u;
        // 0x1b6968: 0x8e120004  lw          $s2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6964) {
            ctx->pc = 0x1B6970u;
            goto label_1b6970;
        }
    }
    ctx->pc = 0x1B696Cu;
    // 0x1b696c: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x1b696cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
label_1b6970:
    // 0x1b6970: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6970u;
    {
        const bool branch_taken_0x1b6970 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6970) {
            ctx->pc = 0x1B697Cu;
            goto label_1b697c;
        }
    }
    ctx->pc = 0x1B6978u;
    // 0x1b6978: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x1b6978u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
label_1b697c:
    // 0x1b697c: 0x12600020  beqz        $s3, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B697Cu;
    {
        const bool branch_taken_0x1b697c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b697c) {
            ctx->pc = 0x1B6A00u;
            goto label_1b6a00;
        }
    }
    ctx->pc = 0x1B6984u;
label_1b6984:
    // 0x1b6984: 0x12400023  beqz        $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B6984u;
    {
        const bool branch_taken_0x1b6984 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6984) {
            ctx->pc = 0x1B6A14u;
            goto label_1b6a14;
        }
    }
    ctx->pc = 0x1B698Cu;
label_1b698c:
    // 0x1b698c: 0xc06db20  jal         func_1B6C80
    ctx->pc = 0x1B698Cu;
    SET_GPR_U32(ctx, 31, 0x1B6994u);
    ctx->pc = 0x1B6990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B698Cu;
    // 0x1b6990: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C80u, 0x1B698Cu, 0x1B6994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6994u;
label_1b6994:
    // 0x1b6994: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6994u;
    {
        const bool branch_taken_0x1b6994 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6994) {
            ctx->pc = 0x1B69A8u;
            goto label_1b69a8;
        }
    }
    ctx->pc = 0x1B699Cu;
    // 0x1b699c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1b699cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1b69a0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1b69a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1b69a4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1b69a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_1b69a8:
    // 0x1b69a8: 0x12200024  beqz        $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1B69A8u;
    {
        const bool branch_taken_0x1b69a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b69a8) {
            ctx->pc = 0x1B6A3Cu;
            goto label_1b6a3c;
        }
    }
    ctx->pc = 0x1B69B0u;
    // 0x1b69b0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x1b69b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1b69b4: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B69B4u;
    {
        const bool branch_taken_0x1b69b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b69b4) {
            ctx->pc = 0x1B6A3Cu;
            goto label_1b6a3c;
        }
    }
    ctx->pc = 0x1B69BCu;
    // 0x1b69bc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1b69bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1b69c0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B69C0u;
    {
        const bool branch_taken_0x1b69c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B69C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B69C0u;
        // 0x1b69c4: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b69c0) {
            ctx->pc = 0x1B69CCu;
            goto label_1b69cc;
        }
    }
    ctx->pc = 0x1B69C8u;
    // 0x1b69c8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x1b69c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_1b69cc:
    // 0x1b69cc: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B69CCu;
    {
        const bool branch_taken_0x1b69cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b69cc) {
            ctx->pc = 0x1B69E8u;
            goto label_1b69e8;
        }
    }
    ctx->pc = 0x1B69D4u;
    // 0x1b69d4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B69D4u;
    {
        const bool branch_taken_0x1b69d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B69D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B69D4u;
        // 0x1b69d8: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b69d4) {
            ctx->pc = 0x1B69E8u;
            goto label_1b69e8;
        }
    }
    ctx->pc = 0x1B69DCu;
    // 0x1b69dc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x1b69dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x1b69e0: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1b69e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x1b69e4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1b69e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_1b69e8:
    // 0x1b69e8: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1B69E8u;
    {
        const bool branch_taken_0x1b69e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b69e8) {
            ctx->pc = 0x1B6A28u;
            goto label_1b6a28;
        }
    }
    ctx->pc = 0x1B69F0u;
label_1b69f0:
    // 0x1b69f0: 0xc06db28  jal         func_1B6CA0
    ctx->pc = 0x1B69F0u;
    SET_GPR_U32(ctx, 31, 0x1B69F8u);
    ctx->pc = 0x1B69F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B69F0u;
    // 0x1b69f4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6CA0u, 0x1B69F0u, 0x1B69F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B69F8u;
label_1b69f8:
    // 0x1b69f8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B69F8u;
    {
        const bool branch_taken_0x1b69f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B69FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B69F8u;
        // 0x1b69fc: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b69f8) {
            ctx->pc = 0x1B6A40u;
            goto label_1b6a40;
        }
    }
    ctx->pc = 0x1B6A00u;
label_1b6a00:
    // 0x1b6a00: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1b6a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b6a04: 0xc06db30  jal         func_1B6CC0
    ctx->pc = 0x1B6A04u;
    SET_GPR_U32(ctx, 31, 0x1B6A0Cu);
    ctx->pc = 0x1B6A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6A04u;
    // 0x1b6a08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6CC0u, 0x1B6A04u, 0x1B6A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6A0Cu;
label_1b6a0c:
    // 0x1b6a0c: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1B6A0Cu;
    {
        const bool branch_taken_0x1b6a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6a0c) {
            ctx->pc = 0x1B6984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6984;
        }
    }
    ctx->pc = 0x1B6A14u;
label_1b6a14:
    // 0x1b6a14: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1b6a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b6a18: 0xc06db38  jal         func_1B6CE0
    ctx->pc = 0x1B6A18u;
    SET_GPR_U32(ctx, 31, 0x1B6A20u);
    ctx->pc = 0x1B6A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6A18u;
    // 0x1b6a1c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6CE0u, 0x1B6A18u, 0x1B6A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6A20u;
label_1b6a20:
    // 0x1b6a20: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1B6A20u;
    {
        const bool branch_taken_0x1b6a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6a20) {
            ctx->pc = 0x1B698Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b698c;
        }
    }
    ctx->pc = 0x1B6A28u;
label_1b6a28:
    // 0x1b6a28: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x1b6a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1b6a2c: 0xc06db38  jal         func_1B6CE0
    ctx->pc = 0x1B6A2Cu;
    SET_GPR_U32(ctx, 31, 0x1B6A34u);
    ctx->pc = 0x1B6A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6A2Cu;
    // 0x1b6a30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6CE0u, 0x1B6A2Cu, 0x1B6A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6A34u;
label_1b6a34:
    // 0x1b6a34: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1B6A34u;
    {
        const bool branch_taken_0x1b6a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6a34) {
            ctx->pc = 0x1B69F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b69f0;
        }
    }
    ctx->pc = 0x1B6A3Cu;
label_1b6a3c:
    // 0x1b6a3c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b6a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1b6a40:
    // 0x1b6a40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b6a40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6a44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b6a44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6a48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6a48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6a4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6a50: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6A50u;
        // 0x1b6a54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6A58u;
    // 0x1b6a58: 0x0  nop
    ctx->pc = 0x1b6a58u;
    // NOP
    // 0x1b6a5c: 0x0  nop
    ctx->pc = 0x1b6a5cu;
    // NOP
    ctx->pc = 0x1b6a60u;
}
