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

// Function: sub_002C9A90
// Address: 0x2c9a90 - 0x2c9bf0
void sub_002C9A90_0x2c9a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C9A90_0x2c9a90");
#endif

    switch (ctx->pc) {
        case 0x2c9abcu: goto label_2c9abc;
        case 0x2c9accu: goto label_2c9acc;
        case 0x2c9afcu: goto label_2c9afc;
        case 0x2c9b04u: goto label_2c9b04;
        case 0x2c9b0cu: goto label_2c9b0c;
        case 0x2c9b5cu: goto label_2c9b5c;
        case 0x2c9b64u: goto label_2c9b64;
        case 0x2c9b6cu: goto label_2c9b6c;
        case 0x2c9ba0u: goto label_2c9ba0;
        case 0x2c9bb0u: goto label_2c9bb0;
        case 0x2c9be4u: goto label_2c9be4;
        default: break;
    }

    ctx->pc = 0x2c9a90u;

    // 0x2c9a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c9a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c9a94: 0x10800053  beqz        $a0, . + 4 + (0x53 << 2)
    ctx->pc = 0x2C9A94u;
    {
        const bool branch_taken_0x2c9a94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9A94u;
        // 0x2c9a98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9a94) {
            ctx->pc = 0x2C9BE4u;
            goto label_2c9be4;
        }
    }
    ctx->pc = 0x2C9A9Cu;
    // 0x2c9a9c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2c9a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c9aa0: 0x10650050  beq         $v1, $a1, . + 4 + (0x50 << 2)
    ctx->pc = 0x2C9AA0u;
    {
        const bool branch_taken_0x2c9aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c9aa0) {
            ctx->pc = 0x2C9BE4u;
            goto label_2c9be4;
        }
    }
    ctx->pc = 0x2C9AA8u;
    // 0x2c9aa8: 0x28a10003  slti        $at, $a1, 0x3
    ctx->pc = 0x2c9aa8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2c9aac: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9AACu;
    {
        const bool branch_taken_0x2c9aac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c9aac) {
            ctx->pc = 0x2C9ABCu;
            goto label_2c9abc;
        }
    }
    ctx->pc = 0x2C9AB4u;
    // 0x2c9ab4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C9AB4u;
    {
        const bool branch_taken_0x2c9ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9AB4u;
        // 0x2c9ab8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9ab4) {
            ctx->pc = 0x2C9ACCu;
            goto label_2c9acc;
        }
    }
    ctx->pc = 0x2C9ABCu;
label_2c9abc:
    // 0x2c9abc: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9ABCu;
    {
        const bool branch_taken_0x2c9abc = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2c9abc) {
            ctx->pc = 0x2C9ACCu;
            goto label_2c9acc;
        }
    }
    ctx->pc = 0x2C9AC4u;
    // 0x2c9ac4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2C9AC4u;
    {
        const bool branch_taken_0x2c9ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9AC4u;
        // 0x2c9ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9ac4) {
            ctx->pc = 0x2C9ACCu;
            goto label_2c9acc;
        }
    }
    ctx->pc = 0x2C9ACCu;
label_2c9acc:
    // 0x2c9acc: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x2c9accu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x2c9ad0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c9ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c9ad4: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x2c9ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c9ad8: 0x10a30020  beq         $a1, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2C9AD8u;
    {
        const bool branch_taken_0x2c9ad8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c9ad8) {
            ctx->pc = 0x2C9B5Cu;
            goto label_2c9b5c;
        }
    }
    ctx->pc = 0x2C9AE0u;
    // 0x2c9ae0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2c9ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c9ae4: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C9AE4u;
    {
        const bool branch_taken_0x2c9ae4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x2c9ae4) {
            ctx->pc = 0x2C9B0Cu;
            goto label_2c9b0c;
        }
    }
    ctx->pc = 0x2C9AECu;
    // 0x2c9aec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9AECu;
    {
        const bool branch_taken_0x2c9aec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9aec) {
            ctx->pc = 0x2C9AFCu;
            goto label_2c9afc;
        }
    }
    ctx->pc = 0x2C9AF4u;
    // 0x2c9af4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2C9AF4u;
    {
        const bool branch_taken_0x2c9af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9af4) {
            ctx->pc = 0x2C9B64u;
            goto label_2c9b64;
        }
    }
    ctx->pc = 0x2C9AFCu;
label_2c9afc:
    // 0x2c9afc: 0xc0b2c5c  jal         func_2CB170
    ctx->pc = 0x2C9AFCu;
    SET_GPR_U32(ctx, 31, 0x2C9B04u);
    ctx->pc = 0x2CB170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB170u, 0x2C9AFCu, 0x2C9B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9B04u;
label_2c9b04:
    // 0x2c9b04: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2C9B04u;
    {
        const bool branch_taken_0x2c9b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9b04) {
            ctx->pc = 0x2C9B64u;
            goto label_2c9b64;
        }
    }
    ctx->pc = 0x2C9B0Cu;
label_2c9b0c:
    // 0x2c9b0c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2c9b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c9b10: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2c9b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2c9b14: 0x10a30015  beq         $a1, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C9B14u;
    {
        const bool branch_taken_0x2c9b14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c9b14) {
            ctx->pc = 0x2C9B6Cu;
            goto label_2c9b6c;
        }
    }
    ctx->pc = 0x2C9B1Cu;
    // 0x2c9b1c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2c9b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c9b20: 0x10a30023  beq         $a1, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x2C9B20u;
    {
        const bool branch_taken_0x2c9b20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c9b20) {
            ctx->pc = 0x2C9BB0u;
            goto label_2c9bb0;
        }
    }
    ctx->pc = 0x2C9B28u;
    // 0x2c9b28: 0x1080002e  beqz        $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2C9B28u;
    {
        const bool branch_taken_0x2c9b28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9b28) {
            ctx->pc = 0x2C9BE4u;
            goto label_2c9be4;
        }
    }
    ctx->pc = 0x2C9B30u;
    // 0x2c9b30: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2c9b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c9b34: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c9b34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c9b38: 0x24635220  addiu       $v1, $v1, 0x5220
    ctx->pc = 0x2c9b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21024));
    // 0x2c9b3c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2c9b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2c9b40: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2c9b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2c9b44: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2c9b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c9b48: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2c9b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2c9b4c: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x2c9b4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2c9b50: 0x1180a  movz        $v1, $zero, $at
    ctx->pc = 0x2c9b50u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x2c9b54: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9B54u;
    {
        const bool branch_taken_0x2c9b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9B54u;
        // 0x2c9b58: 0xa0830009  sb          $v1, 0x9($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9b54) {
            ctx->pc = 0x2C9B64u;
            goto label_2c9b64;
        }
    }
    ctx->pc = 0x2C9B5Cu;
label_2c9b5c:
    // 0x2c9b5c: 0xc0b2bdc  jal         func_2CAF70
    ctx->pc = 0x2C9B5Cu;
    SET_GPR_U32(ctx, 31, 0x2C9B64u);
    ctx->pc = 0x2CAF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAF70u, 0x2C9B5Cu, 0x2C9B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9B64u;
label_2c9b64:
    // 0x2c9b64: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2C9B64u;
    {
        const bool branch_taken_0x2c9b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9B64u;
        // 0x2c9b68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9b64) {
            ctx->pc = 0x2C9BE8u;
            goto label_2c9be8;
        }
    }
    ctx->pc = 0x2C9B6Cu;
label_2c9b6c:
    // 0x2c9b6c: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2C9B6Cu;
    {
        const bool branch_taken_0x2c9b6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9b6c) {
            ctx->pc = 0x2C9BE4u;
            goto label_2c9be4;
        }
    }
    ctx->pc = 0x2C9B74u;
    // 0x2c9b74: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c9b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c9b78: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2c9b78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2c9b7c: 0x24635220  addiu       $v1, $v1, 0x5220
    ctx->pc = 0x2c9b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21024));
    // 0x2c9b80: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2c9b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2c9b84: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2c9b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c9b88: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2c9b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2c9b8c: 0x2861000c  slti        $at, $v1, 0xC
    ctx->pc = 0x2c9b8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2c9b90: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9B90u;
    {
        const bool branch_taken_0x2c9b90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9b90) {
            ctx->pc = 0x2C9BA0u;
            goto label_2c9ba0;
        }
    }
    ctx->pc = 0x2C9B98u;
    // 0x2c9b98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9B98u;
    {
        const bool branch_taken_0x2c9b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9B98u;
        // 0x2c9b9c: 0xa0830009  sb          $v1, 0x9($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9b98) {
            ctx->pc = 0x2C9BA8u;
            goto label_2c9ba8;
        }
    }
    ctx->pc = 0x2C9BA0u;
label_2c9ba0:
    // 0x2c9ba0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2c9ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2c9ba4: 0xa0830009  sb          $v1, 0x9($a0)
    ctx->pc = 0x2c9ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 3));
label_2c9ba8:
    // 0x2c9ba8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2C9BA8u;
    {
        const bool branch_taken_0x2c9ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9ba8) {
            ctx->pc = 0x2C9B64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9b64;
        }
    }
    ctx->pc = 0x2C9BB0u;
label_2c9bb0:
    // 0x2c9bb0: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C9BB0u;
    {
        const bool branch_taken_0x2c9bb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9BB0u;
        // 0x2c9bb4: 0xa0860008  sb          $a2, 0x8($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9bb0) {
            ctx->pc = 0x2C9BE4u;
            goto label_2c9be4;
        }
    }
    ctx->pc = 0x2C9BB8u;
    // 0x2c9bb8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2c9bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c9bbc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c9bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c9bc0: 0x24635220  addiu       $v1, $v1, 0x5220
    ctx->pc = 0x2c9bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21024));
    // 0x2c9bc4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2c9bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2c9bc8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2c9bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2c9bcc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2c9bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c9bd0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2c9bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2c9bd4: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x2c9bd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2c9bd8: 0x1180a  movz        $v1, $zero, $at
    ctx->pc = 0x2c9bd8u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x2c9bdc: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2C9BDCu;
    {
        const bool branch_taken_0x2c9bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9BDCu;
        // 0x2c9be0: 0xa0830009  sb          $v1, 0x9($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9bdc) {
            ctx->pc = 0x2C9B64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9b64;
        }
    }
    ctx->pc = 0x2C9BE4u;
label_2c9be4:
    // 0x2c9be4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c9be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c9be8:
    // 0x2c9be8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9BE8u;
        // 0x2c9bec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9BF0u;
}
