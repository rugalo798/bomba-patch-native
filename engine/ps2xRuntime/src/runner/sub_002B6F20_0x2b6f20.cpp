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

// Function: sub_002B6F20
// Address: 0x2b6f20 - 0x2b7220
void sub_002B6F20_0x2b6f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6F20_0x2b6f20");
#endif

    switch (ctx->pc) {
        case 0x2b6fd0u: goto label_2b6fd0;
        case 0x2b6ff8u: goto label_2b6ff8;
        case 0x2b70ccu: goto label_2b70cc;
        case 0x2b7104u: goto label_2b7104;
        case 0x2b712cu: goto label_2b712c;
        case 0x2b714cu: goto label_2b714c;
        case 0x2b7164u: goto label_2b7164;
        case 0x2b7180u: goto label_2b7180;
        case 0x2b718cu: goto label_2b718c;
        case 0x2b719cu: goto label_2b719c;
        case 0x2b71c4u: goto label_2b71c4;
        case 0x2b71f0u: goto label_2b71f0;
        default: break;
    }

    ctx->pc = 0x2b6f20u;

    // 0x2b6f20: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2b6f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2b6f24: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2b6f24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6f28: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2b6f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2b6f2c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2b6f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2b6f30: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2b6f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2b6f34: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2b6f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2b6f38: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b6f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b6f3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b6f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b6f40: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b6f40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6f44: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b6f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b6f48: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2b6f48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6f4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b6f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b6f50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b6f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b6f54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b6f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b6f58: 0x106000a5  beqz        $v1, . + 4 + (0xA5 << 2)
    ctx->pc = 0x2B6F58u;
    {
        const bool branch_taken_0x2b6f58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6F58u;
        // 0x2b6f5c: 0xafa500ac  sw          $a1, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6f58) {
            ctx->pc = 0x2B71F0u;
            goto label_2b71f0;
        }
    }
    ctx->pc = 0x2B6F60u;
    // 0x2b6f60: 0x12a000a3  beqz        $s5, . + 4 + (0xA3 << 2)
    ctx->pc = 0x2B6F60u;
    {
        const bool branch_taken_0x2b6f60 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6f60) {
            ctx->pc = 0x2B71F0u;
            goto label_2b71f0;
        }
    }
    ctx->pc = 0x2B6F68u;
    // 0x2b6f68: 0x128000a1  beqz        $s4, . + 4 + (0xA1 << 2)
    ctx->pc = 0x2B6F68u;
    {
        const bool branch_taken_0x2b6f68 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6f68) {
            ctx->pc = 0x2B71F0u;
            goto label_2b71f0;
        }
    }
    ctx->pc = 0x2B6F70u;
    // 0x2b6f70: 0x90720000  lbu         $s2, 0x0($v1)
    ctx->pc = 0x2b6f70u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b6f74: 0x2a41000b  slti        $at, $s2, 0xB
    ctx->pc = 0x2b6f74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b6f78: 0x1020009d  beqz        $at, . + 4 + (0x9D << 2)
    ctx->pc = 0x2B6F78u;
    {
        const bool branch_taken_0x2b6f78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6F78u;
        // 0x2b6f7c: 0x26b10014  addiu       $s1, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6f78) {
            ctx->pc = 0x2B71F0u;
            goto label_2b71f0;
        }
    }
    ctx->pc = 0x2B6F80u;
    // 0x2b6f80: 0x9293000d  lbu         $s3, 0xD($s4)
    ctx->pc = 0x2b6f80u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
    // 0x2b6f84: 0x1260009a  beqz        $s3, . + 4 + (0x9A << 2)
    ctx->pc = 0x2B6F84u;
    {
        const bool branch_taken_0x2b6f84 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6f84) {
            ctx->pc = 0x2B71F0u;
            goto label_2b71f0;
        }
    }
    ctx->pc = 0x2B6F8Cu;
    // 0x2b6f8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b6f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b6f90: 0x12630074  beq         $s3, $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x2B6F90u;
    {
        const bool branch_taken_0x2b6f90 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6f90) {
            ctx->pc = 0x2B7164u;
            goto label_2b7164;
        }
    }
    ctx->pc = 0x2B6F98u;
    // 0x2b6f98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2b6f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b6f9c: 0x1263006b  beq         $s3, $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x2B6F9Cu;
    {
        const bool branch_taken_0x2b6f9c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6f9c) {
            ctx->pc = 0x2B714Cu;
            goto label_2b714c;
        }
    }
    ctx->pc = 0x2B6FA4u;
    // 0x2b6fa4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b6fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b6fa8: 0x12630060  beq         $s3, $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x2B6FA8u;
    {
        const bool branch_taken_0x2b6fa8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6fa8) {
            ctx->pc = 0x2B712Cu;
            goto label_2b712c;
        }
    }
    ctx->pc = 0x2B6FB0u;
    // 0x2b6fb0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2b6fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b6fb4: 0x12630053  beq         $s3, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x2B6FB4u;
    {
        const bool branch_taken_0x2b6fb4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6fb4) {
            ctx->pc = 0x2B7104u;
            goto label_2b7104;
        }
    }
    ctx->pc = 0x2B6FBCu;
    // 0x2b6fbc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2b6fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b6fc0: 0x12630003  beq         $s3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B6FC0u;
    {
        const bool branch_taken_0x2b6fc0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6fc0) {
            ctx->pc = 0x2B6FD0u;
            goto label_2b6fd0;
        }
    }
    ctx->pc = 0x2B6FC8u;
    // 0x2b6fc8: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x2B6FC8u;
    {
        const bool branch_taken_0x2b6fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6FC8u;
        // 0x2b6fcc: 0x13182a  slt         $v1, $zero, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6fc8) {
            ctx->pc = 0x2B7174u;
            goto label_2b7174;
        }
    }
    ctx->pc = 0x2B6FD0u;
label_2b6fd0:
    // 0x2b6fd0: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x2b6fd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2b6fd4: 0x10200066  beqz        $at, . + 4 + (0x66 << 2)
    ctx->pc = 0x2B6FD4u;
    {
        const bool branch_taken_0x2b6fd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6FD4u;
        // 0x2b6fd8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6fd4) {
            ctx->pc = 0x2B7170u;
            goto label_2b7170;
        }
    }
    ctx->pc = 0x2B6FDCu;
    // 0x2b6fdc: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2b6fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2b6fe0: 0x2c610009  sltiu       $at, $v1, 0x9
    ctx->pc = 0x2b6fe0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2b6fe4: 0x14200032  bnez        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x2B6FE4u;
    {
        const bool branch_taken_0x2b6fe4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6FE4u;
        // 0x2b6fe8: 0x2670fff8  addiu       $s0, $s3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6fe4) {
            ctx->pc = 0x2B70B0u;
            goto label_2b70b0;
        }
    }
    ctx->pc = 0x2B6FECu;
    // 0x2b6fec: 0x3c0e0039  lui         $t6, 0x39
    ctx->pc = 0x2b6fecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)57 << 16));
    // 0x2b6ff0: 0x2327821  addu        $t7, $s1, $s2
    ctx->pc = 0x2b6ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x2b6ff4: 0x25cef090  addiu       $t6, $t6, -0xF70
    ctx->pc = 0x2b6ff4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294963344));
label_2b6ff8:
    // 0x2b6ff8: 0x32c500ff  andi        $a1, $s6, 0xFF
    ctx->pc = 0x2b6ff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x2b6ffc: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x2b6ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x2b7000: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2b7000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b7004: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2b7004u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2b7008: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2b7008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2b700c: 0x1e34821  addu        $t1, $t7, $v1
    ctx->pc = 0x2b700cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x2b7010: 0x1c46821  addu        $t5, $t6, $a0
    ctx->pc = 0x2b7010u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x2b7014: 0x26c30002  addiu       $v1, $s6, 0x2
    ctx->pc = 0x2b7014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 2));
    // 0x2b7018: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2b7018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b701c: 0x91ac0000  lbu         $t4, 0x0($t5)
    ctx->pc = 0x2b701cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2b7020: 0x1e33021  addu        $a2, $t7, $v1
    ctx->pc = 0x2b7020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x2b7024: 0x91aa0003  lbu         $t2, 0x3($t5)
    ctx->pc = 0x2b7024u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 3)));
    // 0x2b7028: 0x1e55821  addu        $t3, $t7, $a1
    ctx->pc = 0x2b7028u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x2b702c: 0x26c30003  addiu       $v1, $s6, 0x3
    ctx->pc = 0x2b702cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 3));
    // 0x2b7030: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2b7030u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b7034: 0x91a80006  lbu         $t0, 0x6($t5)
    ctx->pc = 0x2b7034u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x2b7038: 0x91a50009  lbu         $a1, 0x9($t5)
    ctx->pc = 0x2b7038u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 9)));
    // 0x2b703c: 0x26d70004  addiu       $s7, $s6, 0x4
    ctx->pc = 0x2b703cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x2b7040: 0x91a3000c  lbu         $v1, 0xC($t5)
    ctx->pc = 0x2b7040u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x2b7044: 0x1e42021  addu        $a0, $t7, $a0
    ctx->pc = 0x2b7044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x2b7048: 0xa16c0000  sb          $t4, 0x0($t3)
    ctx->pc = 0x2b7048u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x2b704c: 0xa12a0000  sb          $t2, 0x0($t1)
    ctx->pc = 0x2b704cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x2b7050: 0x32eb00ff  andi        $t3, $s7, 0xFF
    ctx->pc = 0x2b7050u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x2b7054: 0x1eb4821  addu        $t1, $t7, $t3
    ctx->pc = 0x2b7054u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x2b7058: 0x91aa0012  lbu         $t2, 0x12($t5)
    ctx->pc = 0x2b7058u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 18)));
    // 0x2b705c: 0xa0c80000  sb          $t0, 0x0($a2)
    ctx->pc = 0x2b705cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b7060: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x2b7060u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2b7064: 0x26c60005  addiu       $a2, $s6, 0x5
    ctx->pc = 0x2b7064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 5));
    // 0x2b7068: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x2b7068u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2b706c: 0xa1230000  sb          $v1, 0x0($t1)
    ctx->pc = 0x2b706cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7070: 0x1e41821  addu        $v1, $t7, $a0
    ctx->pc = 0x2b7070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x2b7074: 0x26c50006  addiu       $a1, $s6, 0x6
    ctx->pc = 0x2b7074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
    // 0x2b7078: 0x91a4000f  lbu         $a0, 0xF($t5)
    ctx->pc = 0x2b7078u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 15)));
    // 0x2b707c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2b707cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b7080: 0x91a80015  lbu         $t0, 0x15($t5)
    ctx->pc = 0x2b7080u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 21)));
    // 0x2b7084: 0x1e54821  addu        $t1, $t7, $a1
    ctx->pc = 0x2b7084u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x2b7088: 0x26c60007  addiu       $a2, $s6, 0x7
    ctx->pc = 0x2b7088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 7));
    // 0x2b708c: 0x26c50008  addiu       $a1, $s6, 0x8
    ctx->pc = 0x2b708cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x2b7090: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x2b7090u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2b7094: 0x30b600ff  andi        $s6, $a1, 0xFF
    ctx->pc = 0x2b7094u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b7098: 0x1e63021  addu        $a2, $t7, $a2
    ctx->pc = 0x2b7098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x2b709c: 0x2d0282a  slt         $a1, $s6, $s0
    ctx->pc = 0x2b709cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2b70a0: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2b70a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2b70a4: 0xa12a0000  sb          $t2, 0x0($t1)
    ctx->pc = 0x2b70a4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x2b70a8: 0x14a0ffd3  bnez        $a1, . + 4 + (-0x2D << 2)
    ctx->pc = 0x2B70A8u;
    {
        const bool branch_taken_0x2b70a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B70ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B70A8u;
        // 0x2b70ac: 0xa0c80000  sb          $t0, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b70a8) {
            ctx->pc = 0x2B6FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6ff8;
        }
    }
    ctx->pc = 0x2B70B0u;
label_2b70b0:
    // 0x2b70b0: 0x32ca00ff  andi        $t2, $s6, 0xFF
    ctx->pc = 0x2b70b0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x2b70b4: 0x153082a  slt         $at, $t2, $s3
    ctx->pc = 0x2b70b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2b70b8: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x2B70B8u;
    {
        const bool branch_taken_0x2b70b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b70b8) {
            ctx->pc = 0x2B7170u;
            goto label_2b7170;
        }
    }
    ctx->pc = 0x2B70C0u;
    // 0x2b70c0: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2b70c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2b70c4: 0x2324821  addu        $t1, $s1, $s2
    ctx->pc = 0x2b70c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x2b70c8: 0x24c6f090  addiu       $a2, $a2, -0xF70
    ctx->pc = 0x2b70c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963344));
label_2b70cc:
    // 0x2b70cc: 0x32c800ff  andi        $t0, $s6, 0xFF
    ctx->pc = 0x2b70ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x2b70d0: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x2b70d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x2b70d4: 0x82840  sll         $a1, $t0, 1
    ctx->pc = 0x2b70d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x2b70d8: 0x307600ff  andi        $s6, $v1, 0xFF
    ctx->pc = 0x2b70d8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b70dc: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x2b70dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x2b70e0: 0x12a2021  addu        $a0, $t1, $t2
    ctx->pc = 0x2b70e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2b70e4: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x2b70e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2b70e8: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x2b70e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b70ec: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x2b70ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b70f0: 0x2d3182a  slt         $v1, $s6, $s3
    ctx->pc = 0x2b70f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2b70f4: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2B70F4u;
    {
        const bool branch_taken_0x2b70f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B70F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B70F4u;
        // 0x2b70f8: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b70f4) {
            ctx->pc = 0x2B70CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b70cc;
        }
    }
    ctx->pc = 0x2B70FCu;
    // 0x2b70fc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2B70FCu;
    {
        const bool branch_taken_0x2b70fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b70fc) {
            ctx->pc = 0x2B7170u;
            goto label_2b7170;
        }
    }
    ctx->pc = 0x2B7104u;
label_2b7104:
    // 0x2b7104: 0x2322021  addu        $a0, $s1, $s2
    ctx->pc = 0x2b7104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x2b7108: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2b7108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2b710c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b710cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7110: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x2b7110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2b7114: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b7114u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7118: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x2b7118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2b711c: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x2b711cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7120: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2b7120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2b7124: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2B7124u;
    {
        const bool branch_taken_0x2b7124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7124u;
        // 0x2b7128: 0xa0830003  sb          $v1, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7124) {
            ctx->pc = 0x2B7170u;
            goto label_2b7170;
        }
    }
    ctx->pc = 0x2B712Cu;
label_2b712c:
    // 0x2b712c: 0x2322021  addu        $a0, $s1, $s2
    ctx->pc = 0x2b712cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x2b7130: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x2b7130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2b7134: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b7134u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7138: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2b7138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2b713c: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b713cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7140: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x2b7140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2b7144: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B7144u;
    {
        const bool branch_taken_0x2b7144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7144u;
        // 0x2b7148: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7144) {
            ctx->pc = 0x2B7170u;
            goto label_2b7170;
        }
    }
    ctx->pc = 0x2B714Cu;
label_2b714c:
    // 0x2b714c: 0x2322021  addu        $a0, $s1, $s2
    ctx->pc = 0x2b714cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x2b7150: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x2b7150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2b7154: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b7154u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7158: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x2b7158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2b715c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B715Cu;
    {
        const bool branch_taken_0x2b715c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B715Cu;
        // 0x2b7160: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b715c) {
            ctx->pc = 0x2B7170u;
            goto label_2b7170;
        }
    }
    ctx->pc = 0x2B7164u;
label_2b7164:
    // 0x2b7164: 0x2321821  addu        $v1, $s1, $s2
    ctx->pc = 0x2b7164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x2b7168: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x2b7168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2b716c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2b716cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_2b7170:
    // 0x2b7170: 0x13182a  slt         $v1, $zero, $s3
    ctx->pc = 0x2b7170u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2b7174:
    // 0x2b7174: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B7174u;
    {
        const bool branch_taken_0x2b7174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7174u;
        // 0x2b7178: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7174) {
            ctx->pc = 0x2B718Cu;
            goto label_2b718c;
        }
    }
    ctx->pc = 0x2B717Cu;
    // 0x2b717c: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x2b717cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_2b7180:
    // 0x2b7180: 0x2532021  addu        $a0, $s2, $s3
    ctx->pc = 0x2b7180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x2b7184: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2B7184u;
    {
        const bool branch_taken_0x2b7184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7184u;
        // 0x2b7188: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7184) {
            ctx->pc = 0x2B71F0u;
            goto label_2b71f0;
        }
    }
    ctx->pc = 0x2B718Cu;
label_2b718c:
    // 0x2b718c: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x2b718cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2b7190: 0x30f700ff  andi        $s7, $a3, 0xFF
    ctx->pc = 0x2b7190u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2b7194: 0x2b2b021  addu        $s6, $s5, $s2
    ctx->pc = 0x2b7194u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x2b7198: 0x2a2f021  addu        $fp, $s5, $v0
    ctx->pc = 0x2b7198u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_2b719c:
    // 0x2b719c: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x2b719cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b71a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b71a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b71a4: 0x2d02021  addu        $a0, $s6, $s0
    ctx->pc = 0x2b71a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x2b71a8: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x2b71a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x2b71ac: 0xa080001f  sb          $zero, 0x1F($a0)
    ctx->pc = 0x2b71acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b71b0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2b71b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b71b4: 0xa083002a  sb          $v1, 0x2A($a0)
    ctx->pc = 0x2b71b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 42), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b71b8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2b71b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b71bc: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x2B71BCu;
    SET_GPR_U32(ctx, 31, 0x2B71C4u);
    ctx->pc = 0x2B71C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B71BCu;
    // 0x2b71c0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x2B71BCu, 0x2B71C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B71C4u;
label_2b71c4:
    // 0x2b71c4: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2b71c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2b71c8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x2b71c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2b71cc: 0x3c42821  addu        $a1, $fp, $a0
    ctx->pc = 0x2b71ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x2b71d0: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x2b71d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b71d4: 0x90a4ffff  lbu         $a0, -0x1($a1)
    ctx->pc = 0x2b71d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294967295)));
    // 0x2b71d8: 0x233182a  slt         $v1, $s1, $s3
    ctx->pc = 0x2b71d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2b71dc: 0x972021  addu        $a0, $a0, $s7
    ctx->pc = 0x2b71dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x2b71e0: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2B71E0u;
    {
        const bool branch_taken_0x2b71e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B71E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B71E0u;
        // 0x2b71e4: 0xa0a4ffff  sb          $a0, -0x1($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 4294967295), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b71e0) {
            ctx->pc = 0x2B719Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b719c;
        }
    }
    ctx->pc = 0x2B71E8u;
    // 0x2b71e8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2B71E8u;
    {
        const bool branch_taken_0x2b71e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B71ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B71E8u;
        // 0x2b71ec: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b71e8) {
            ctx->pc = 0x2B7180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b7180;
        }
    }
    ctx->pc = 0x2B71F0u;
label_2b71f0:
    // 0x2b71f0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2b71f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b71f4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2b71f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b71f8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2b71f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b71fc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2b71fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b7200: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b7200u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b7204: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b7204u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b7208: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b7208u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b720c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b720cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b7210: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b7210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b7214: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b7214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b7218: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7218u;
        // 0x2b721c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7220u;
}
