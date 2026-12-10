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

// Function: sub_001F8C30
// Address: 0x1f8c30 - 0x1f8f70
void sub_001F8C30_0x1f8c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8C30_0x1f8c30");
#endif

    switch (ctx->pc) {
        case 0x1f8c68u: goto label_1f8c68;
        case 0x1f8cb0u: goto label_1f8cb0;
        case 0x1f8cccu: goto label_1f8ccc;
        case 0x1f8d80u: goto label_1f8d80;
        case 0x1f8d90u: goto label_1f8d90;
        case 0x1f8d98u: goto label_1f8d98;
        case 0x1f8da4u: goto label_1f8da4;
        case 0x1f8dacu: goto label_1f8dac;
        case 0x1f8db4u: goto label_1f8db4;
        case 0x1f8dc4u: goto label_1f8dc4;
        case 0x1f8e3cu: goto label_1f8e3c;
        case 0x1f8f4cu: goto label_1f8f4c;
        default: break;
    }

    ctx->pc = 0x1f8c30u;

    // 0x1f8c30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1f8c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1f8c34: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1f8c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1f8c38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f8c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f8c3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f8c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f8c40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f8c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f8c44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f8c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f8c48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f8c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f8c4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f8c4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8c50: 0x78830000  lq          $v1, 0x0($a0)
    ctx->pc = 0x1f8c50u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f8c54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f8c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8c58: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1f8c58u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1f8c5c: 0x7fa30060  sq          $v1, 0x60($sp)
    ctx->pc = 0x1f8c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 3));
    // 0x1f8c60: 0xc2d800c  jal         func_B60030
    ctx->pc = 0x1F8C60u;
    SET_GPR_U32(ctx, 31, 0x1F8C68u);
    ctx->pc = 0x1F8C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8C60u;
    // 0x1f8c64: 0x7fa20070  sq          $v0, 0x70($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB60030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB60030u, 0x1F8C60u, 0x1F8C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8C68u;
label_1f8c68:
    // 0x1f8c68: 0x54400049  bnel        $v0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x1F8C68u;
    {
        const bool branch_taken_0x1f8c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8c68) {
            ctx->pc = 0x1F8C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8C68u;
            // 0x1f8c6c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8D90u;
            goto label_1f8d90;
        }
    }
    ctx->pc = 0x1F8C70u;
    // 0x1f8c70: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x1f8c70u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x1f8c74: 0x3c0c0057  lui         $t4, 0x57
    ctx->pc = 0x1f8c74u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)87 << 16));
    // 0x1f8c78: 0x914a2143  lbu         $t2, 0x2143($t2)
    ctx->pc = 0x1f8c78u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f8c7c: 0x258c2200  addiu       $t4, $t4, 0x2200
    ctx->pc = 0x1f8c7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8704));
    // 0x1f8c80: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f8c80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f8c84: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f8c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f8c88: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1f8c88u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8c8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f8c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8c90: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x1f8c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f8c94: 0x2484dfb0  addiu       $a0, $a0, -0x2050
    ctx->pc = 0x1f8c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    // 0x1f8c98: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x1f8c98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f8c9c: 0x180402d  daddu       $t0, $t4, $zero
    ctx->pc = 0x1f8c9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ca0: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x1f8ca0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f8ca4: 0x3c0f0057  lui         $t7, 0x57
    ctx->pc = 0x1f8ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)87 << 16));
    // 0x1f8ca8: 0x24632380  addiu       $v1, $v1, 0x2380
    ctx->pc = 0x1f8ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9088));
    // 0x1f8cac: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x1f8cacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1f8cb0:
    // 0x1f8cb0: 0x918b0003  lbu         $t3, 0x3($t4)
    ctx->pc = 0x1f8cb0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 3)));
    // 0x1f8cb4: 0x15600029  bnez        $t3, . + 4 + (0x29 << 2)
    ctx->pc = 0x1F8CB4u;
    {
        const bool branch_taken_0x1f8cb4 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8cb4) {
            ctx->pc = 0x1F8D5Cu;
            goto label_1f8d5c;
        }
    }
    ctx->pc = 0x1F8CBCu;
    // 0x1f8cbc: 0x15490027  bne         $t2, $t1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1F8CBCu;
    {
        const bool branch_taken_0x1f8cbc = (GPR_U64(ctx, 10) != GPR_U64(ctx, 9));
        if (branch_taken_0x1f8cbc) {
            ctx->pc = 0x1F8D5Cu;
            goto label_1f8d5c;
        }
    }
    ctx->pc = 0x1F8CC4u;
    // 0x1f8cc4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1f8cc4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8cc8: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x1f8cc8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1f8ccc:
    // 0x1f8ccc: 0x91730010  lbu         $s3, 0x10($t3)
    ctx->pc = 0x1f8cccu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x1f8cd0: 0x12670009  beq         $s3, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F8CD0u;
    {
        const bool branch_taken_0x1f8cd0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 7));
        if (branch_taken_0x1f8cd0) {
            ctx->pc = 0x1F8CF8u;
            goto label_1f8cf8;
        }
    }
    ctx->pc = 0x1F8CD8u;
    // 0x1f8cd8: 0x52670003  beql        $s3, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8CD8u;
    {
        const bool branch_taken_0x1f8cd8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 7));
        if (branch_taken_0x1f8cd8) {
            ctx->pc = 0x1F8CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8CD8u;
            // 0x1f8cdc: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8CE8u;
            goto label_1f8ce8;
        }
    }
    ctx->pc = 0x1F8CE0u;
    // 0x1f8ce0: 0x266001a  div         $zero, $s3, $a2
    ctx->pc = 0x1f8ce0u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 19);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f8ce4: 0x9810  mfhi        $s3
    ctx->pc = 0x1f8ce4u;
    SET_GPR_U64(ctx, 19, ctx->hi);
label_1f8ce8:
    // 0x1f8ce8: 0x1388c0  sll         $s1, $s3, 3
    ctx->pc = 0x1f8ce8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1f8cec: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x1f8cecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1f8cf0: 0x118980  sll         $s1, $s1, 6
    ctx->pc = 0x1f8cf0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x1f8cf4: 0x918821  addu        $s1, $a0, $s1
    ctx->pc = 0x1f8cf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
label_1f8cf8:
    // 0x1f8cf8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1f8cf8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1f8cfc: 0x29b30008  slti        $s3, $t5, 0x8
    ctx->pc = 0x1f8cfcu;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f8d00: 0x1660fff2  bnez        $s3, . + 4 + (-0xE << 2)
    ctx->pc = 0x1F8D00u;
    {
        const bool branch_taken_0x1f8d00 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D00u;
        // 0x1f8d04: 0x256b0028  addiu       $t3, $t3, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d00) {
            ctx->pc = 0x1F8CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8ccc;
        }
    }
    ctx->pc = 0x1F8D08u;
    // 0x1f8d08: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F8D08u;
    {
        const bool branch_taken_0x1f8d08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8d08) {
            ctx->pc = 0x1F8D5Cu;
            goto label_1f8d5c;
        }
    }
    ctx->pc = 0x1F8D10u;
    // 0x1f8d10: 0x92330012  lbu         $s3, 0x12($s1)
    ctx->pc = 0x1f8d10u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x1f8d14: 0x922d0011  lbu         $t5, 0x11($s1)
    ctx->pc = 0x1f8d14u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x1f8d18: 0x135900  sll         $t3, $s3, 4
    ctx->pc = 0x1f8d18u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1f8d1c: 0x1739823  subu        $s3, $t3, $s3
    ctx->pc = 0x1f8d1cu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 19)));
    // 0x1f8d20: 0xd5900  sll         $t3, $t5, 4
    ctx->pc = 0x1f8d20u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x1f8d24: 0x16d6823  subu        $t5, $t3, $t5
    ctx->pc = 0x1f8d24u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1f8d28: 0x1358c0  sll         $t3, $s3, 3
    ctx->pc = 0x1f8d28u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1f8d2c: 0x1739823  subu        $s3, $t3, $s3
    ctx->pc = 0x1f8d2cu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 19)));
    // 0x1f8d30: 0xd58c0  sll         $t3, $t5, 3
    ctx->pc = 0x1f8d30u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x1f8d34: 0x16d5823  subu        $t3, $t3, $t5
    ctx->pc = 0x1f8d34u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1f8d38: 0x136a00  sll         $t5, $s3, 8
    ctx->pc = 0x1f8d38u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
    // 0x1f8d3c: 0xb58c0  sll         $t3, $t3, 3
    ctx->pc = 0x1f8d3cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x1f8d40: 0x6d6821  addu        $t5, $v1, $t5
    ctx->pc = 0x1f8d40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x1f8d44: 0x16d5821  addu        $t3, $t3, $t5
    ctx->pc = 0x1f8d44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1f8d48: 0x916b00f8  lbu         $t3, 0xF8($t3)
    ctx->pc = 0x1f8d48u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 248)));
    // 0x1f8d4c: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8D4Cu;
    {
        const bool branch_taken_0x1f8d4c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8d4c) {
            ctx->pc = 0x1F8D5Cu;
            goto label_1f8d5c;
        }
    }
    ctx->pc = 0x1F8D54u;
    // 0x1f8d54: 0xa1f22140  sb          $s2, 0x2140($t7)
    ctx->pc = 0x1f8d54u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 8512), (uint8_t)GPR_U32(ctx, 18));
    // 0x1f8d58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f8d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1f8d5c:
    // 0x1f8d5c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1f8d5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1f8d60: 0x29cb0008  slti        $t3, $t6, 0x8
    ctx->pc = 0x1f8d60u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f8d64: 0x1560ffd2  bnez        $t3, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1F8D64u;
    {
        const bool branch_taken_0x1f8d64 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D64u;
        // 0x1f8d68: 0x258c0028  addiu       $t4, $t4, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d64) {
            ctx->pc = 0x1F8CB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8cb0;
        }
    }
    ctx->pc = 0x1F8D6Cu;
    // 0x1f8d6c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f8d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f8d70: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1f8d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f8d74: 0x90632143  lbu         $v1, 0x2143($v1)
    ctx->pc = 0x1f8d74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f8d78: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F8D78u;
    {
        const bool branch_taken_0x1f8d78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f8d78) {
            ctx->pc = 0x1F8DACu;
            goto label_1f8dac;
        }
    }
    ctx->pc = 0x1F8D80u;
label_1f8d80:
    // 0x1f8d80: 0x52000010  beql        $s0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F8D80u;
    {
        const bool branch_taken_0x1f8d80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8d80) {
            ctx->pc = 0x1F8D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8D80u;
            // 0x1f8d84: 0x27b10064  addiu       $s1, $sp, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8DC4u;
            goto label_1f8dc4;
        }
    }
    ctx->pc = 0x1F8D88u;
    // 0x1f8d88: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1F8D88u;
    {
        const bool branch_taken_0x1f8d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D88u;
        // 0x1f8d8c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d88) {
            ctx->pc = 0x1F8F50u;
            goto label_1f8f50;
        }
    }
    ctx->pc = 0x1F8D90u;
label_1f8d90:
    // 0x1f8d90: 0xc07d230  jal         func_1F48C0
    ctx->pc = 0x1F8D90u;
    SET_GPR_U32(ctx, 31, 0x1F8D98u);
    ctx->pc = 0x1F48C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F48C0u, 0x1F8D90u, 0x1F8D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D98u;
label_1f8d98:
    // 0x1f8d98: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1f8d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f8d9c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f8d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f8da0: 0xa0642140  sb          $a0, 0x2140($v1)
    ctx->pc = 0x1f8da0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x572140u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572140u, _value); } while (0);
label_1f8da4:
    // 0x1f8da4: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x1F8DA4u;
    {
        const bool branch_taken_0x1f8da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8da4) {
            ctx->pc = 0x1F8F4Cu;
            goto label_1f8f4c;
        }
    }
    ctx->pc = 0x1F8DACu;
label_1f8dac:
    // 0x1f8dac: 0xc07d1cc  jal         func_1F4730
    ctx->pc = 0x1F8DACu;
    SET_GPR_U32(ctx, 31, 0x1F8DB4u);
    ctx->pc = 0x1F4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4730u, 0x1F8DACu, 0x1F8DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8DB4u;
label_1f8db4:
    // 0x1f8db4: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1F8DB4u;
    {
        const bool branch_taken_0x1f8db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8db4) {
            ctx->pc = 0x1F8D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8d80;
        }
    }
    ctx->pc = 0x1F8DBCu;
    // 0x1f8dbc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1F8DBCu;
    {
        const bool branch_taken_0x1f8dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8DBCu;
        // 0x1f8dc0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8dbc) {
            ctx->pc = 0x1F8D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8d80;
        }
    }
    ctx->pc = 0x1F8DC4u;
label_1f8dc4:
    // 0x1f8dc4: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x1f8dc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1f8dc8: 0xc7a30060  lwc1        $f3, 0x60($sp)
    ctx->pc = 0x1f8dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f8dcc: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1f8dccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1f8dd0: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x1f8dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f8dd4: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1f8dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1f8dd8: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1f8dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f8ddc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f8ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f8de0: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x1f8de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f8de4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f8de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f8de8: 0x27b40070  addiu       $s4, $sp, 0x70
    ctx->pc = 0x1f8de8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1f8dec: 0x27b30074  addiu       $s3, $sp, 0x74
    ctx->pc = 0x1f8decu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1f8df0: 0x27b20078  addiu       $s2, $sp, 0x78
    ctx->pc = 0x1f8df0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1f8df4: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1f8df4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1f8df8: 0xe4a32a30  swc1        $f3, 0x2A30($a1)
    ctx->pc = 0x1f8df8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A30u, _value); } while (0); }
    // 0x1f8dfc: 0xe4822a34  swc1        $f2, 0x2A34($a0)
    ctx->pc = 0x1f8dfcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A34u, _value); } while (0); }
    // 0x1f8e00: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1f8e00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e04: 0xe4612a38  swc1        $f1, 0x2A38($v1)
    ctx->pc = 0x1f8e04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A38u, _value); } while (0); }
    // 0x1f8e08: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1f8e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1f8e0c: 0xe4402a3c  swc1        $f0, 0x2A3C($v0)
    ctx->pc = 0x1f8e0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A3Cu, _value); } while (0); }
    // 0x1f8e10: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f8e10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e14: 0xc6830000  lwc1        $f3, 0x0($s4)
    ctx->pc = 0x1f8e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f8e18: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f8e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e1c: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x1f8e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f8e20: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x1f8e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f8e24: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1f8e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f8e28: 0xe4c32a40  swc1        $f3, 0x2A40($a2)
    ctx->pc = 0x1f8e28u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A40u, _value); } while (0); }
    // 0x1f8e2c: 0xe4402a4c  swc1        $f0, 0x2A4C($v0)
    ctx->pc = 0x1f8e2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A4Cu, _value); } while (0); }
    // 0x1f8e30: 0xe4a22a44  swc1        $f2, 0x2A44($a1)
    ctx->pc = 0x1f8e30u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A44u, _value); } while (0); }
    // 0x1f8e34: 0xc07d230  jal         func_1F48C0
    ctx->pc = 0x1F8E34u;
    SET_GPR_U32(ctx, 31, 0x1F8E3Cu);
    ctx->pc = 0x1F8E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E34u;
    // 0x1f8e38: 0xe4612a48  swc1        $f1, 0x2A48($v1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 10824), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F48C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F48C0u, 0x1F8E34u, 0x1F8E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E3Cu;
label_1f8e3c:
    // 0x1f8e3c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1f8e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e40: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f8e40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e44: 0xc4822a44  lwc1        $f2, 0x2A44($a0)
    ctx->pc = 0x1f8e44u;
    { uint32_t bits = FAST_READ32(0x512A44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f8e48: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x1f8e48u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e4c: 0xc6640000  lwc1        $f4, 0x0($s3)
    ctx->pc = 0x1f8e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f8e50: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1f8e50u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e54: 0xc4662a40  lwc1        $f6, 0x2A40($v1)
    ctx->pc = 0x1f8e54u;
    { uint32_t bits = FAST_READ32(0x512A40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1f8e58: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x1f8e58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e5c: 0xc6880000  lwc1        $f8, 0x0($s4)
    ctx->pc = 0x1f8e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1f8e60: 0x3c0e0051  lui         $t6, 0x51
    ctx->pc = 0x1f8e60u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e64: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1f8e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f8e68: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1f8e68u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e6c: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x1f8e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f8e70: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x1f8e70u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e74: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1f8e74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e78: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1f8e78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e7c: 0xc4802a48  lwc1        $f0, 0x2A48($a0)
    ctx->pc = 0x1f8e7cu;
    { uint32_t bits = FAST_READ32(0x512A48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f8e80: 0x3c0f0051  lui         $t7, 0x51
    ctx->pc = 0x1f8e80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e84: 0x46022241  sub.s       $f9, $f4, $f2
    ctx->pc = 0x1f8e84u;
    ctx->f[9] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x1f8e88: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f8e88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e8c: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x1f8e8cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e90: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x1f8e90u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e94: 0x3c120051  lui         $s2, 0x51
    ctx->pc = 0x1f8e94u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e98: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1f8e98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1f8e9c: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x1f8e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x1f8ea0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1f8ea0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8ea4: 0x46064281  sub.s       $f10, $f8, $f6
    ctx->pc = 0x1f8ea4u;
    ctx->f[10] = FPU_SUB_S(ctx->f[8], ctx->f[6]);
    // 0x1f8ea8: 0xaf809cc4  sw          $zero, -0x633C($gp)
    ctx->pc = 0x1f8ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941892), GPR_U32(ctx, 0));
    // 0x1f8eac: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f8eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f8eb0: 0x909415e4  lbu         $s4, 0x15E4($a0)
    ctx->pc = 0x1f8eb0u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x1f8eb4: 0xc6250000  lwc1        $f5, 0x0($s1)
    ctx->pc = 0x1f8eb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f8eb8: 0x46000a01  sub.s       $f8, $f1, $f0
    ctx->pc = 0x1f8eb8u;
    ctx->f[8] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1f8ebc: 0x14a042  srl         $s4, $s4, 1
    ctx->pc = 0x1f8ebcu;
    SET_GPR_S32(ctx, 20, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
    // 0x1f8ec0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f8ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f8ec4: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x1f8ec4u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8ec8: 0xa480214a  sh          $zero, 0x214A($a0)
    ctx->pc = 0x1f8ec8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57214Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x57214Au, _value); } while (0);
    // 0x1f8ecc: 0xc5c42a34  lwc1        $f4, 0x2A34($t6)
    ctx->pc = 0x1f8eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 10804)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f8ed0: 0x3c110051  lui         $s1, 0x51
    ctx->pc = 0x1f8ed0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)81 << 16));
    // 0x1f8ed4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f8ed4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f8ed8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f8ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f8edc: 0xa0932140  sb          $s3, 0x2140($a0)
    ctx->pc = 0x1f8edcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x572140u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572140u, _value); } while (0);
    // 0x1f8ee0: 0x46015003  div.s       $f0, $f10, $f1
    ctx->pc = 0x1f8ee0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[10], ctx->f[1]); }
    // 0x1f8ee4: 0xe5402a20  swc1        $f0, 0x2A20($t2)
    ctx->pc = 0x1f8ee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 10784), bits); }
    // 0x1f8ee8: 0x46014803  div.s       $f0, $f9, $f1
    ctx->pc = 0x1f8ee8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[9], ctx->f[1]); }
    // 0x1f8eec: 0xe5202a24  swc1        $f0, 0x2A24($t1)
    ctx->pc = 0x1f8eecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 10788), bits); }
    // 0x1f8ef0: 0x46014003  div.s       $f0, $f8, $f1
    ctx->pc = 0x1f8ef0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[8], ctx->f[1]); }
    // 0x1f8ef4: 0xc7a70060  lwc1        $f7, 0x60($sp)
    ctx->pc = 0x1f8ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1f8ef8: 0xc6062a30  lwc1        $f6, 0x2A30($s0)
    ctx->pc = 0x1f8ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 10800)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1f8efc: 0xe5002a28  swc1        $f0, 0x2A28($t0)
    ctx->pc = 0x1f8efcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 10792), bits); }
    // 0x1f8f00: 0x46042901  sub.s       $f4, $f5, $f4
    ctx->pc = 0x1f8f00u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x1f8f04: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x1f8f04u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x1f8f08: 0x46013003  div.s       $f0, $f6, $f1
    ctx->pc = 0x1f8f08u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[6], ctx->f[1]); }
    // 0x1f8f0c: 0xe4e02a10  swc1        $f0, 0x2A10($a3)
    ctx->pc = 0x1f8f0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 10768), bits); }
    // 0x1f8f10: 0x46012003  div.s       $f0, $f4, $f1
    ctx->pc = 0x1f8f10u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[4], ctx->f[1]); }
    // 0x1f8f14: 0xc5822a38  lwc1        $f2, 0x2A38($t4)
    ctx->pc = 0x1f8f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 10808)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f8f18: 0xe4c02a14  swc1        $f0, 0x2A14($a2)
    ctx->pc = 0x1f8f18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 10772), bits); }
    // 0x1f8f1c: 0xe46a2a40  swc1        $f10, 0x2A40($v1)
    ctx->pc = 0x1f8f1cu;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 10816), bits); }
    // 0x1f8f20: 0xe6492a44  swc1        $f9, 0x2A44($s2)
    ctx->pc = 0x1f8f20u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 10820), bits); }
    // 0x1f8f24: 0xe6282a48  swc1        $f8, 0x2A48($s1)
    ctx->pc = 0x1f8f24u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A48u, _value); } while (0); }
    // 0x1f8f28: 0xe5e62a30  swc1        $f6, 0x2A30($t7)
    ctx->pc = 0x1f8f28u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 10800), bits); }
    // 0x1f8f2c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1f8f2cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1f8f30: 0x46011003  div.s       $f0, $f2, $f1
    ctx->pc = 0x1f8f30u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1f8f34: 0xe5a42a34  swc1        $f4, 0x2A34($t5)
    ctx->pc = 0x1f8f34u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 10804), bits); }
    // 0x1f8f38: 0xe5622a38  swc1        $f2, 0x2A38($t3)
    ctx->pc = 0x1f8f38u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 10808), bits); }
    // 0x1f8f3c: 0x0  nop
    ctx->pc = 0x1f8f3cu;
    // NOP
    // 0x1f8f40: 0x0  nop
    ctx->pc = 0x1f8f40u;
    // NOP
    // 0x1f8f44: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x1F8F44u;
    {
        const bool branch_taken_0x1f8f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8F44u;
        // 0x1f8f48: 0xe4a02a18  swc1        $f0, 0x2A18($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 10776), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8f44) {
            ctx->pc = 0x1F8DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8da4;
        }
    }
    ctx->pc = 0x1F8F4Cu;
label_1f8f4c:
    // 0x1f8f4c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1f8f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1f8f50:
    // 0x1f8f50: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f8f50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f8f54: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f8f54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f8f58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f8f58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f8f5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f8f5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8f60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f8f60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f8f64: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8F64u;
        // 0x1f8f68: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8F6Cu;
    // 0x1f8f6c: 0x0  nop
    ctx->pc = 0x1f8f6cu;
    // NOP
    ctx->pc = 0x1f8f70u;
}
