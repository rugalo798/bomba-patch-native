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

// Function: sub_00238C50
// Address: 0x238c50 - 0x238f50
void sub_00238C50_0x238c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238C50_0x238c50");
#endif

    switch (ctx->pc) {
        case 0x238c8cu: goto label_238c8c;
        case 0x238cd0u: goto label_238cd0;
        case 0x238e6cu: goto label_238e6c;
        case 0x238e80u: goto label_238e80;
        case 0x238eb8u: goto label_238eb8;
        case 0x238ed8u: goto label_238ed8;
        case 0x238f10u: goto label_238f10;
        case 0x238f28u: goto label_238f28;
        default: break;
    }

    ctx->pc = 0x238c50u;

    // 0x238c50: 0x27bdfd20  addiu       $sp, $sp, -0x2E0
    ctx->pc = 0x238c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966560));
    // 0x238c54: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x238c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x238c58: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x238c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x238c5c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x238c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x238c60: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x238c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x238c64: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x238c64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238c68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x238c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x238c6c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x238c6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238c70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x238c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x238c74: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x238c74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238c78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x238c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x238c7c: 0x27b101b0  addiu       $s1, $sp, 0x1B0
    ctx->pc = 0x238c7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x238c80: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x238c80u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x238c84: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x238c84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x238c88: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x238c88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_238c8c:
    // 0x238c8c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x238c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x238c90: 0x262001a  div         $zero, $s3, $v0
    ctx->pc = 0x238c90u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 19);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x238c94: 0x1010  mfhi        $v0
    ctx->pc = 0x238c94u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x238c98: 0x14400074  bnez        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x238C98u;
    {
        const bool branch_taken_0x238c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x238c98) {
            ctx->pc = 0x238E6Cu;
            goto label_238e6c;
        }
    }
    ctx->pc = 0x238CA0u;
    // 0x238ca0: 0x12600072  beqz        $s3, . + 4 + (0x72 << 2)
    ctx->pc = 0x238CA0u;
    {
        const bool branch_taken_0x238ca0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x238ca0) {
            ctx->pc = 0x238E6Cu;
            goto label_238e6c;
        }
    }
    ctx->pc = 0x238CA8u;
    // 0x238ca8: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x238ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x238cac: 0x1262006f  beq         $s3, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x238CACu;
    {
        const bool branch_taken_0x238cac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238cac) {
            ctx->pc = 0x238E6Cu;
            goto label_238e6c;
        }
    }
    ctx->pc = 0x238CB4u;
    // 0x238cb4: 0x2a620019  slti        $v0, $s3, 0x19
    ctx->pc = 0x238cb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x238cb8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x238CB8u;
    {
        const bool branch_taken_0x238cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x238cb8) {
            ctx->pc = 0x238CD0u;
            goto label_238cd0;
        }
    }
    ctx->pc = 0x238CC0u;
    // 0x238cc0: 0x2a610042  slti        $at, $s3, 0x42
    ctx->pc = 0x238cc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x238cc4: 0x14200069  bnez        $at, . + 4 + (0x69 << 2)
    ctx->pc = 0x238CC4u;
    {
        const bool branch_taken_0x238cc4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238cc4) {
            ctx->pc = 0x238E6Cu;
            goto label_238e6c;
        }
    }
    ctx->pc = 0x238CCCu;
    // 0x238ccc: 0x0  nop
    ctx->pc = 0x238cccu;
    // NOP
label_238cd0:
    // 0x238cd0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x238cd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x238cd4: 0x2a620049  slti        $v0, $s3, 0x49
    ctx->pc = 0x238cd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)73) ? 1 : 0);
    // 0x238cd8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x238cd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x238cdc: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x238CDCu;
    {
        const bool branch_taken_0x238cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x238CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238CDCu;
        // 0x238ce0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238cdc) {
            ctx->pc = 0x238C8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238c8c;
        }
    }
    ctx->pc = 0x238CE4u;
    // 0x238ce4: 0x1240008e  beqz        $s2, . + 4 + (0x8E << 2)
    ctx->pc = 0x238CE4u;
    {
        const bool branch_taken_0x238ce4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x238ce4) {
            ctx->pc = 0x238F20u;
            goto label_238f20;
        }
    }
    ctx->pc = 0x238CECu;
    // 0x238cec: 0x2a410005  slti        $at, $s2, 0x5
    ctx->pc = 0x238cecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x238cf0: 0x5420008e  bnel        $at, $zero, . + 4 + (0x8E << 2)
    ctx->pc = 0x238CF0u;
    {
        const bool branch_taken_0x238cf0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238cf0) {
            ctx->pc = 0x238CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238CF0u;
            // 0x238cf4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238CF8u;
    // 0x238cf8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x238cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x238cfc: 0x1242008a  beq         $s2, $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x238CFCu;
    {
        const bool branch_taken_0x238cfc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x238cfc) {
            ctx->pc = 0x238F28u;
            goto label_238f28;
        }
    }
    ctx->pc = 0x238D04u;
    // 0x238d04: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x238d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x238d08: 0x12420087  beq         $s2, $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x238D08u;
    {
        const bool branch_taken_0x238d08 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x238d08) {
            ctx->pc = 0x238F28u;
            goto label_238f28;
        }
    }
    ctx->pc = 0x238D10u;
    // 0x238d10: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x238d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x238d14: 0x12420084  beq         $s2, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x238D14u;
    {
        const bool branch_taken_0x238d14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x238d14) {
            ctx->pc = 0x238F28u;
            goto label_238f28;
        }
    }
    ctx->pc = 0x238D1Cu;
    // 0x238d1c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x238d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x238d20: 0x12420081  beq         $s2, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x238D20u;
    {
        const bool branch_taken_0x238d20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x238d20) {
            ctx->pc = 0x238F28u;
            goto label_238f28;
        }
    }
    ctx->pc = 0x238D28u;
    // 0x238d28: 0x2a410008  slti        $at, $s2, 0x8
    ctx->pc = 0x238d28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x238d2c: 0x5420007f  bnel        $at, $zero, . + 4 + (0x7F << 2)
    ctx->pc = 0x238D2Cu;
    {
        const bool branch_taken_0x238d2c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238d2c) {
            ctx->pc = 0x238D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238D2Cu;
            // 0x238d30: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238D34u;
    // 0x238d34: 0x2a41000a  slti        $at, $s2, 0xA
    ctx->pc = 0x238d34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x238d38: 0x5420007c  bnel        $at, $zero, . + 4 + (0x7C << 2)
    ctx->pc = 0x238D38u;
    {
        const bool branch_taken_0x238d38 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238d38) {
            ctx->pc = 0x238D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238D38u;
            // 0x238d3c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238D40u;
    // 0x238d40: 0x2a41000d  slti        $at, $s2, 0xD
    ctx->pc = 0x238d40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x238d44: 0x54200079  bnel        $at, $zero, . + 4 + (0x79 << 2)
    ctx->pc = 0x238D44u;
    {
        const bool branch_taken_0x238d44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238d44) {
            ctx->pc = 0x238D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238D44u;
            // 0x238d48: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238D4Cu;
    // 0x238d4c: 0x2a41000f  slti        $at, $s2, 0xF
    ctx->pc = 0x238d4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x238d50: 0x54200076  bnel        $at, $zero, . + 4 + (0x76 << 2)
    ctx->pc = 0x238D50u;
    {
        const bool branch_taken_0x238d50 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238d50) {
            ctx->pc = 0x238D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238D50u;
            // 0x238d54: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238D58u;
    // 0x238d58: 0x2a410012  slti        $at, $s2, 0x12
    ctx->pc = 0x238d58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x238d5c: 0x54200073  bnel        $at, $zero, . + 4 + (0x73 << 2)
    ctx->pc = 0x238D5Cu;
    {
        const bool branch_taken_0x238d5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238d5c) {
            ctx->pc = 0x238D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238D5Cu;
            // 0x238d60: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238D64u;
    // 0x238d64: 0x2a410014  slti        $at, $s2, 0x14
    ctx->pc = 0x238d64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x238d68: 0x54200070  bnel        $at, $zero, . + 4 + (0x70 << 2)
    ctx->pc = 0x238D68u;
    {
        const bool branch_taken_0x238d68 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238d68) {
            ctx->pc = 0x238D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238D68u;
            // 0x238d6c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238D70u;
    // 0x238d70: 0x2a410017  slti        $at, $s2, 0x17
    ctx->pc = 0x238d70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x238d74: 0x5420006d  bnel        $at, $zero, . + 4 + (0x6D << 2)
    ctx->pc = 0x238D74u;
    {
        const bool branch_taken_0x238d74 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238d74) {
            ctx->pc = 0x238D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238D74u;
            // 0x238d78: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238D7Cu;
    // 0x238d7c: 0x2a410019  slti        $at, $s2, 0x19
    ctx->pc = 0x238d7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x238d80: 0x5420006a  bnel        $at, $zero, . + 4 + (0x6A << 2)
    ctx->pc = 0x238D80u;
    {
        const bool branch_taken_0x238d80 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238d80) {
            ctx->pc = 0x238D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238D80u;
            // 0x238d84: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238D88u;
    // 0x238d88: 0x2a41001c  slti        $at, $s2, 0x1C
    ctx->pc = 0x238d88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x238d8c: 0x54200067  bnel        $at, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x238D8Cu;
    {
        const bool branch_taken_0x238d8c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238d8c) {
            ctx->pc = 0x238D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238D8Cu;
            // 0x238d90: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238D94u;
    // 0x238d94: 0x2a41001e  slti        $at, $s2, 0x1E
    ctx->pc = 0x238d94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x238d98: 0x54200064  bnel        $at, $zero, . + 4 + (0x64 << 2)
    ctx->pc = 0x238D98u;
    {
        const bool branch_taken_0x238d98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238d98) {
            ctx->pc = 0x238D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238D98u;
            // 0x238d9c: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238DA0u;
    // 0x238da0: 0x2a410021  slti        $at, $s2, 0x21
    ctx->pc = 0x238da0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x238da4: 0x54200061  bnel        $at, $zero, . + 4 + (0x61 << 2)
    ctx->pc = 0x238DA4u;
    {
        const bool branch_taken_0x238da4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238da4) {
            ctx->pc = 0x238DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238DA4u;
            // 0x238da8: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238DACu;
    // 0x238dac: 0x2a410023  slti        $at, $s2, 0x23
    ctx->pc = 0x238dacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x238db0: 0x5420005e  bnel        $at, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x238DB0u;
    {
        const bool branch_taken_0x238db0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238db0) {
            ctx->pc = 0x238DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238DB0u;
            // 0x238db4: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238DB8u;
    // 0x238db8: 0x2a410026  slti        $at, $s2, 0x26
    ctx->pc = 0x238db8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)38) ? 1 : 0);
    // 0x238dbc: 0x5420005b  bnel        $at, $zero, . + 4 + (0x5B << 2)
    ctx->pc = 0x238DBCu;
    {
        const bool branch_taken_0x238dbc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238dbc) {
            ctx->pc = 0x238DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238DBCu;
            // 0x238dc0: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238DC4u;
    // 0x238dc4: 0x2a410028  slti        $at, $s2, 0x28
    ctx->pc = 0x238dc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x238dc8: 0x54200058  bnel        $at, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x238DC8u;
    {
        const bool branch_taken_0x238dc8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238dc8) {
            ctx->pc = 0x238DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238DC8u;
            // 0x238dcc: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238DD0u;
    // 0x238dd0: 0x2a41002b  slti        $at, $s2, 0x2B
    ctx->pc = 0x238dd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)43) ? 1 : 0);
    // 0x238dd4: 0x54200055  bnel        $at, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x238DD4u;
    {
        const bool branch_taken_0x238dd4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238dd4) {
            ctx->pc = 0x238DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238DD4u;
            // 0x238dd8: 0x24020029  addiu       $v0, $zero, 0x29 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238DDCu;
    // 0x238ddc: 0x2a41002d  slti        $at, $s2, 0x2D
    ctx->pc = 0x238ddcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x238de0: 0x54200052  bnel        $at, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x238DE0u;
    {
        const bool branch_taken_0x238de0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238de0) {
            ctx->pc = 0x238DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238DE0u;
            // 0x238de4: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238DE8u;
    // 0x238de8: 0x2a410030  slti        $at, $s2, 0x30
    ctx->pc = 0x238de8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x238dec: 0x5420004f  bnel        $at, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x238DECu;
    {
        const bool branch_taken_0x238dec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238dec) {
            ctx->pc = 0x238DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238DECu;
            // 0x238df0: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238DF4u;
    // 0x238df4: 0x2a410032  slti        $at, $s2, 0x32
    ctx->pc = 0x238df4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x238df8: 0x5420004c  bnel        $at, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x238DF8u;
    {
        const bool branch_taken_0x238df8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238df8) {
            ctx->pc = 0x238DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238DF8u;
            // 0x238dfc: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238E00u;
    // 0x238e00: 0x2a410035  slti        $at, $s2, 0x35
    ctx->pc = 0x238e00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)53) ? 1 : 0);
    // 0x238e04: 0x54200049  bnel        $at, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x238E04u;
    {
        const bool branch_taken_0x238e04 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238e04) {
            ctx->pc = 0x238E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238E04u;
            // 0x238e08: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238E0Cu;
    // 0x238e0c: 0x2a410037  slti        $at, $s2, 0x37
    ctx->pc = 0x238e0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x238e10: 0x54200046  bnel        $at, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x238E10u;
    {
        const bool branch_taken_0x238e10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238e10) {
            ctx->pc = 0x238E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238E10u;
            // 0x238e14: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238E18u;
    // 0x238e18: 0x2a41003a  slti        $at, $s2, 0x3A
    ctx->pc = 0x238e18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x238e1c: 0x54200043  bnel        $at, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x238E1Cu;
    {
        const bool branch_taken_0x238e1c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238e1c) {
            ctx->pc = 0x238E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238E1Cu;
            // 0x238e20: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238E24u;
    // 0x238e24: 0x2a41003c  slti        $at, $s2, 0x3C
    ctx->pc = 0x238e24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x238e28: 0x54200040  bnel        $at, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x238E28u;
    {
        const bool branch_taken_0x238e28 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238e28) {
            ctx->pc = 0x238E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238E28u;
            // 0x238e2c: 0x2402003a  addiu       $v0, $zero, 0x3A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238E30u;
    // 0x238e30: 0x2a41003f  slti        $at, $s2, 0x3F
    ctx->pc = 0x238e30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)63) ? 1 : 0);
    // 0x238e34: 0x5420003d  bnel        $at, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x238E34u;
    {
        const bool branch_taken_0x238e34 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238e34) {
            ctx->pc = 0x238E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238E34u;
            // 0x238e38: 0x2402003d  addiu       $v0, $zero, 0x3D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238E3Cu;
    // 0x238e3c: 0x2a410041  slti        $at, $s2, 0x41
    ctx->pc = 0x238e3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x238e40: 0x5420003a  bnel        $at, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x238E40u;
    {
        const bool branch_taken_0x238e40 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238e40) {
            ctx->pc = 0x238E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238E40u;
            // 0x238e44: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238E48u;
    // 0x238e48: 0x2a410044  slti        $at, $s2, 0x44
    ctx->pc = 0x238e48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)68) ? 1 : 0);
    // 0x238e4c: 0x54200037  bnel        $at, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x238E4Cu;
    {
        const bool branch_taken_0x238e4c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x238e4c) {
            ctx->pc = 0x238E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238E4Cu;
            // 0x238e50: 0x24020042  addiu       $v0, $zero, 0x42 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238E54u;
    // 0x238e54: 0x2a410046  slti        $at, $s2, 0x46
    ctx->pc = 0x238e54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x238e58: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x238E58u;
    {
        const bool branch_taken_0x238e58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x238e58) {
            ctx->pc = 0x238E64u;
            goto label_238e64;
        }
    }
    ctx->pc = 0x238E60u;
    // 0x238e60: 0x24120043  addiu       $s2, $zero, 0x43
    ctx->pc = 0x238e60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
label_238e64:
    // 0x238e64: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x238E64u;
    {
        const bool branch_taken_0x238e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E64u;
        // 0x238e68: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238e64) {
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238E6Cu;
label_238e6c:
    // 0x238e6c: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x238e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x238e70: 0x27a501b0  addiu       $a1, $sp, 0x1B0
    ctx->pc = 0x238e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x238e74: 0x24c6c6d0  addiu       $a2, $a2, -0x3930
    ctx->pc = 0x238e74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952656));
    // 0x238e78: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x238e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x238e7c: 0x0  nop
    ctx->pc = 0x238e7cu;
    // NOP
label_238e80:
    // 0x238e80: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x238e80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x238e84: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x238e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x238e88: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x238e88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x238e8c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x238e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x238e90: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x238e90u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x238e94: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x238e94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x238e98: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x238E98u;
    {
        const bool branch_taken_0x238e98 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x238E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E98u;
        // 0x238e9c: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238e98) {
            ctx->pc = 0x238E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238e80;
        }
    }
    ctx->pc = 0x238EA0u;
    // 0x238ea0: 0x9a250000  lwr         $a1, 0x0($s1)
    ctx->pc = 0x238ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x238ea4: 0x14203c  dsll32      $a0, $s4, 0
    ctx->pc = 0x238ea4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 0));
    // 0x238ea8: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x238ea8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x238eac: 0x8a250003  lwl         $a1, 0x3($s1)
    ctx->pc = 0x238eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x238eb0: 0xc08e660  jal         func_239980
    ctx->pc = 0x238EB0u;
    SET_GPR_U32(ctx, 31, 0x238EB8u);
    ctx->pc = 0x238EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238EB0u;
    // 0x238eb4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x238EB0u, 0x238EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238EB8u;
label_238eb8:
    // 0x238eb8: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x238eb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x238ebc: 0x4501ff84  bc1t        . + 4 + (-0x7C << 2)
    ctx->pc = 0x238EBCu;
    {
        const bool branch_taken_0x238ebc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x238ebc) {
            ctx->pc = 0x238CD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238cd0;
        }
    }
    ctx->pc = 0x238EC4u;
    // 0x238ec4: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x238ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x238ec8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x238ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x238ecc: 0x24c6c6d0  addiu       $a2, $a2, -0x3930
    ctx->pc = 0x238eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952656));
    // 0x238ed0: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x238ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x238ed4: 0x0  nop
    ctx->pc = 0x238ed4u;
    // NOP
label_238ed8:
    // 0x238ed8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x238ed8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x238edc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x238edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x238ee0: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x238ee0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x238ee4: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x238ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x238ee8: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x238ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x238eec: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x238eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x238ef0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x238EF0u;
    {
        const bool branch_taken_0x238ef0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x238EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238EF0u;
        // 0x238ef4: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238ef0) {
            ctx->pc = 0x238ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238ed8;
        }
    }
    ctx->pc = 0x238EF8u;
    // 0x238ef8: 0x9a050000  lwr         $a1, 0x0($s0)
    ctx->pc = 0x238ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x238efc: 0x14203c  dsll32      $a0, $s4, 0
    ctx->pc = 0x238efcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 0));
    // 0x238f00: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x238f00u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x238f04: 0x8a050003  lwl         $a1, 0x3($s0)
    ctx->pc = 0x238f04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x238f08: 0xc08e660  jal         func_239980
    ctx->pc = 0x238F08u;
    SET_GPR_U32(ctx, 31, 0x238F10u);
    ctx->pc = 0x238F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238F08u;
    // 0x238f0c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x238F08u, 0x238F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238F10u;
label_238f10:
    // 0x238f10: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x238f10u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x238f14: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x238F14u;
    {
        const bool branch_taken_0x238f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F14u;
        // 0x238f18: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238f14) {
            ctx->pc = 0x238CD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238cd0;
        }
    }
    ctx->pc = 0x238F1Cu;
    // 0x238f1c: 0x0  nop
    ctx->pc = 0x238f1cu;
    // NOP
label_238f20:
    // 0x238f20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x238F20u;
    {
        const bool branch_taken_0x238f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F20u;
        // 0x238f24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238f20) {
            ctx->pc = 0x238F2Cu;
            goto label_238f2c;
        }
    }
    ctx->pc = 0x238F28u;
label_238f28:
    // 0x238f28: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x238f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_238f2c:
    // 0x238f2c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x238f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x238f30: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x238f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x238f34: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x238f34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x238f38: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x238f38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x238f3c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x238f3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238f40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x238f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238f44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x238f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238f48: 0x3e00008  jr          $ra
    ctx->pc = 0x238F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F48u;
        // 0x238f4c: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238F50u;
}
