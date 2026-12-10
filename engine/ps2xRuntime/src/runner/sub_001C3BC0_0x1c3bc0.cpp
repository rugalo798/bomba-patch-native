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

// Function: sub_001C3BC0
// Address: 0x1c3bc0 - 0x1c3d80
void sub_001C3BC0_0x1c3bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3BC0_0x1c3bc0");
#endif

    switch (ctx->pc) {
        case 0x1c3bd4u: goto label_1c3bd4;
        case 0x1c3bd8u: goto label_1c3bd8;
        case 0x1c3bf4u: goto label_1c3bf4;
        case 0x1c3c10u: goto label_1c3c10;
        case 0x1c3c34u: goto label_1c3c34;
        case 0x1c3c4cu: goto label_1c3c4c;
        case 0x1c3c6cu: goto label_1c3c6c;
        case 0x1c3c84u: goto label_1c3c84;
        case 0x1c3c94u: goto label_1c3c94;
        case 0x1c3cd8u: goto label_1c3cd8;
        case 0x1c3ce4u: goto label_1c3ce4;
        case 0x1c3cf8u: goto label_1c3cf8;
        case 0x1c3d08u: goto label_1c3d08;
        case 0x1c3d1cu: goto label_1c3d1c;
        case 0x1c3d30u: goto label_1c3d30;
        case 0x1c3d44u: goto label_1c3d44;
        case 0x1c3d58u: goto label_1c3d58;
        default: break;
    }

    ctx->pc = 0x1c3bc0u;

    // 0x1c3bc0: 0x4a20022  bltzl       $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C3BC0u;
    {
        const bool branch_taken_0x1c3bc0 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1c3bc0) {
            ctx->pc = 0x1C3BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3BC0u;
            // 0x1c3bc4: 0x52823  negu        $a1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3C4Cu;
            goto label_1c3c4c;
        }
    }
    ctx->pc = 0x1C3BC8u;
    // 0x1c3bc8: 0x482001a  bltzl       $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C3BC8u;
    {
        const bool branch_taken_0x1c3bc8 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1c3bc8) {
            ctx->pc = 0x1C3BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3BC8u;
            // 0x1c3bcc: 0x42023  negu        $a0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3C34u;
            goto label_1c3c34;
        }
    }
    ctx->pc = 0x1C3BD0u;
    // 0x1c3bd0: 0xa4302a  slt         $a2, $a1, $a0
    ctx->pc = 0x1c3bd0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_1c3bd4:
    // 0x1c3bd4: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x1c3bd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_1c3bd8:
    // 0x1c3bd8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C3BD8u;
    {
        const bool branch_taken_0x1c3bd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3bd8) {
            ctx->pc = 0x1C3BECu;
            goto label_1c3bec;
        }
    }
    ctx->pc = 0x1C3BE0u;
    // 0x1c3be0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1c3be0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3be4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c3be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3be8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c3be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c3bec:
    // 0x1c3bec: 0x10a00025  beqz        $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1C3BECu;
    {
        const bool branch_taken_0x1c3bec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3bec) {
            ctx->pc = 0x1C3C84u;
            goto label_1c3c84;
        }
    }
    ctx->pc = 0x1C3BF4u;
label_1c3bf4:
    // 0x1c3bf4: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C3BF4u;
    {
        const bool branch_taken_0x1c3bf4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3bf4) {
            ctx->pc = 0x1C3C00u;
            goto label_1c3c00;
        }
    }
    ctx->pc = 0x1C3BFCu;
    // 0x1c3bfc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c3bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c3c00:
    // 0x1c3c00: 0x3c010100  lui         $at, 0x100
    ctx->pc = 0x1c3c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)256 << 16));
    // 0x1c3c04: 0x81082a  slt         $at, $a0, $at
    ctx->pc = 0x1c3c04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1c3c08: 0x14200022  bnez        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C3C08u;
    {
        const bool branch_taken_0x1c3c08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3c08) {
            ctx->pc = 0x1C3C94u;
            goto label_1c3c94;
        }
    }
    ctx->pc = 0x1C3C10u;
label_1c3c10:
    // 0x1c3c10: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x1c3c10u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x1c3c14: 0x3c010100  lui         $at, 0x100
    ctx->pc = 0x1c3c14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)256 << 16));
    // 0x1c3c18: 0x81082a  slt         $at, $a0, $at
    ctx->pc = 0x1c3c18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1c3c1c: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x1c3c1cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x1c3c20: 0x0  nop
    ctx->pc = 0x1c3c20u;
    // NOP
    // 0x1c3c24: 0x1020fffa  beqz        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C3C24u;
    {
        const bool branch_taken_0x1c3c24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3c24) {
            ctx->pc = 0x1C3C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3c10;
        }
    }
    ctx->pc = 0x1C3C2Cu;
    // 0x1c3c2c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C3C2Cu;
    {
        const bool branch_taken_0x1c3c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C2Cu;
        // 0x1c3c30: 0x41200  sll         $v0, $a0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c2c) {
            ctx->pc = 0x1C3C98u;
            goto label_1c3c98;
        }
    }
    ctx->pc = 0x1C3C34u;
label_1c3c34:
    // 0x1c3c34: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x1c3c34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1c3c38: 0x54200002  bnel        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C3C38u;
    {
        const bool branch_taken_0x1c3c38 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3c38) {
            ctx->pc = 0x1C3C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3C38u;
            // 0x1c3c3c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3C44u;
            goto label_1c3c44;
        }
    }
    ctx->pc = 0x1C3C40u;
    // 0x1c3c40: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x1c3c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1c3c44:
    // 0x1c3c44: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1C3C44u;
    {
        const bool branch_taken_0x1c3c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C44u;
        // 0x1c3c48: 0xa4082a  slt         $at, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c44) {
            ctx->pc = 0x1C3BD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3bd8;
        }
    }
    ctx->pc = 0x1C3C4Cu;
label_1c3c4c:
    // 0x1c3c4c: 0x4820007  bltzl       $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C3C4Cu;
    {
        const bool branch_taken_0x1c3c4c = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1c3c4c) {
            ctx->pc = 0x1C3C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3C4Cu;
            // 0x1c3c50: 0x42023  negu        $a0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3C6Cu;
            goto label_1c3c6c;
        }
    }
    ctx->pc = 0x1C3C54u;
    // 0x1c3c54: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x1c3c54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1c3c58: 0x54200002  bnel        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C3C58u;
    {
        const bool branch_taken_0x1c3c58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3c58) {
            ctx->pc = 0x1C3C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3C58u;
            // 0x1c3c5c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3C64u;
            goto label_1c3c64;
        }
    }
    ctx->pc = 0x1C3C60u;
    // 0x1c3c60: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1c3c60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c3c64:
    // 0x1c3c64: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1C3C64u;
    {
        const bool branch_taken_0x1c3c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3c64) {
            ctx->pc = 0x1C3BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3bd4;
        }
    }
    ctx->pc = 0x1C3C6Cu;
label_1c3c6c:
    // 0x1c3c6c: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x1c3c6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1c3c70: 0x54200002  bnel        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C3C70u;
    {
        const bool branch_taken_0x1c3c70 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3c70) {
            ctx->pc = 0x1C3C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3C70u;
            // 0x1c3c74: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3C7Cu;
            goto label_1c3c7c;
        }
    }
    ctx->pc = 0x1C3C78u;
    // 0x1c3c78: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1c3c78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1c3c7c:
    // 0x1c3c7c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1C3C7Cu;
    {
        const bool branch_taken_0x1c3c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3c7c) {
            ctx->pc = 0x1C3BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3bd4;
        }
    }
    ctx->pc = 0x1C3C84u;
label_1c3c84:
    // 0x1c3c84: 0x1480ffdb  bnez        $a0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1C3C84u;
    {
        const bool branch_taken_0x1c3c84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3c84) {
            ctx->pc = 0x1C3BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3bf4;
        }
    }
    ctx->pc = 0x1C3C8Cu;
    // 0x1c3c8c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1C3C8Cu;
    {
        const bool branch_taken_0x1c3c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C8Cu;
        // 0x1c3c90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c8c) {
            ctx->pc = 0x1C3D6Cu;
            goto label_1c3d6c;
        }
    }
    ctx->pc = 0x1C3C94u;
label_1c3c94:
    // 0x1c3c94: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x1c3c94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_1c3c98:
    // 0x1c3c98: 0x2cc10007  sltiu       $at, $a2, 0x7
    ctx->pc = 0x1c3c98u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1c3c9c: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x1c3c9cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1c3ca0: 0x1812  mflo        $v1
    ctx->pc = 0x1c3ca0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1c3ca4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1c3ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1c3ca8: 0x244243f0  addiu       $v0, $v0, 0x43F0
    ctx->pc = 0x1c3ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17392));
    // 0x1c3cac: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c3cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c3cb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3cb4: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C3CB4u;
    {
        const bool branch_taken_0x1c3cb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CB4u;
        // 0x1c3cb8: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3cb4) {
            ctx->pc = 0x1C3D58u;
            goto label_1c3d58;
        }
    }
    ctx->pc = 0x1C3CBCu;
    // 0x1c3cbc: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1c3cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1c3cc0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1c3cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1c3cc4: 0x24634600  addiu       $v1, $v1, 0x4600
    ctx->pc = 0x1c3cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17920));
    // 0x1c3cc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3ccc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c3cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c3cd0: 0x400008  jr          $v0
    ctx->pc = 0x1C3CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1C3CD8u: goto label_1c3cd8;
            case 0x1C3CE4u: goto label_1c3ce4;
            case 0x1C3CF8u: goto label_1c3cf8;
            case 0x1C3D08u: goto label_1c3d08;
            case 0x1C3D1Cu: goto label_1c3d1c;
            case 0x1C3D30u: goto label_1c3d30;
            case 0x1C3D44u: goto label_1c3d44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3CD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C3CD8u;
label_1c3cd8:
    // 0x1c3cd8: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1c3cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1c3cdc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1C3CDCu;
    {
        const bool branch_taken_0x1c3cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CDCu;
        // 0x1c3ce0: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3cdc) {
            ctx->pc = 0x1C3D6Cu;
            goto label_1c3d6c;
        }
    }
    ctx->pc = 0x1C3CE4u;
label_1c3ce4:
    // 0x1c3ce4: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1c3ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1c3ce8: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1c3ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1c3cec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1c3cecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1c3cf0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1C3CF0u;
    {
        const bool branch_taken_0x1c3cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CF0u;
        // 0x1c3cf4: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3cf0) {
            ctx->pc = 0x1C3D6Cu;
            goto label_1c3d6c;
        }
    }
    ctx->pc = 0x1C3CF8u;
label_1c3cf8:
    // 0x1c3cf8: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1c3cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1c3cfc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1c3cfcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1c3d00: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C3D00u;
    {
        const bool branch_taken_0x1c3d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D00u;
        // 0x1c3d04: 0x24424000  addiu       $v0, $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3d00) {
            ctx->pc = 0x1C3D6Cu;
            goto label_1c3d6c;
        }
    }
    ctx->pc = 0x1C3D08u;
label_1c3d08:
    // 0x1c3d08: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1c3d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1c3d0c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x1c3d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1c3d10: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1c3d10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1c3d14: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1C3D14u;
    {
        const bool branch_taken_0x1c3d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D14u;
        // 0x1c3d18: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3d14) {
            ctx->pc = 0x1C3D6Cu;
            goto label_1c3d6c;
        }
    }
    ctx->pc = 0x1C3D1Cu;
label_1c3d1c:
    // 0x1c3d1c: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1c3d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1c3d20: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1c3d20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1c3d24: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1c3d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1c3d28: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1C3D28u;
    {
        const bool branch_taken_0x1c3d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D28u;
        // 0x1c3d2c: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3d28) {
            ctx->pc = 0x1C3D6Cu;
            goto label_1c3d6c;
        }
    }
    ctx->pc = 0x1C3D30u;
label_1c3d30:
    // 0x1c3d30: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1c3d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1c3d34: 0x3403c000  ori         $v1, $zero, 0xC000
    ctx->pc = 0x1c3d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x1c3d38: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1c3d38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1c3d3c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1C3D3Cu;
    {
        const bool branch_taken_0x1c3d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D3Cu;
        // 0x1c3d40: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3d3c) {
            ctx->pc = 0x1C3D6Cu;
            goto label_1c3d6c;
        }
    }
    ctx->pc = 0x1C3D44u;
label_1c3d44:
    // 0x1c3d44: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1c3d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1c3d48: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1c3d48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1c3d4c: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1c3d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1c3d50: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C3D50u;
    {
        const bool branch_taken_0x1c3d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D50u;
        // 0x1c3d54: 0x24424001  addiu       $v0, $v0, 0x4001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16385));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3d50) {
            ctx->pc = 0x1C3D6Cu;
            goto label_1c3d6c;
        }
    }
    ctx->pc = 0x1C3D58u;
label_1c3d58:
    // 0x1c3d58: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1c3d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1c3d5c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1c3d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1c3d60: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1c3d60u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1c3d64: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1c3d64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c3d68: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c3d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1c3d6c:
    // 0x1c3d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3D74u;
    // 0x1c3d74: 0x0  nop
    ctx->pc = 0x1c3d74u;
    // NOP
    // 0x1c3d78: 0x0  nop
    ctx->pc = 0x1c3d78u;
    // NOP
    // 0x1c3d7c: 0x0  nop
    ctx->pc = 0x1c3d7cu;
    // NOP
    ctx->pc = 0x1c3d80u;
}
