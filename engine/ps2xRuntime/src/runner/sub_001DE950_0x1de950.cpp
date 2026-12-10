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

// Function: sub_001DE950
// Address: 0x1de950 - 0x1dec50
void sub_001DE950_0x1de950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE950_0x1de950");
#endif

    switch (ctx->pc) {
        case 0x1de9c4u: goto label_1de9c4;
        case 0x1de9ccu: goto label_1de9cc;
        case 0x1de9d8u: goto label_1de9d8;
        case 0x1de9f8u: goto label_1de9f8;
        case 0x1dea04u: goto label_1dea04;
        case 0x1dea18u: goto label_1dea18;
        case 0x1dea20u: goto label_1dea20;
        case 0x1deaa4u: goto label_1deaa4;
        case 0x1deac0u: goto label_1deac0;
        case 0x1deadcu: goto label_1deadc;
        case 0x1deaf4u: goto label_1deaf4;
        case 0x1deb14u: goto label_1deb14;
        case 0x1deb18u: goto label_1deb18;
        case 0x1deb34u: goto label_1deb34;
        case 0x1deb4cu: goto label_1deb4c;
        case 0x1deb58u: goto label_1deb58;
        case 0x1deb70u: goto label_1deb70;
        case 0x1deb78u: goto label_1deb78;
        case 0x1deb84u: goto label_1deb84;
        case 0x1deb8cu: goto label_1deb8c;
        case 0x1deb9cu: goto label_1deb9c;
        case 0x1deba4u: goto label_1deba4;
        case 0x1debb0u: goto label_1debb0;
        case 0x1debd4u: goto label_1debd4;
        case 0x1debecu: goto label_1debec;
        case 0x1dec0cu: goto label_1dec0c;
        case 0x1dec14u: goto label_1dec14;
        case 0x1dec1cu: goto label_1dec1c;
        default: break;
    }

    ctx->pc = 0x1de950u;

    // 0x1de950: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1de950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1de954: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1de954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1de958: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1de958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1de95c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1de95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1de960: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x1de960u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de964: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1de964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1de968: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1de968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1de96c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1de96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1de970: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1de970u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de974: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1de974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1de978: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1de978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1de97c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1de97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1de980: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de984: 0xafa400fc  sw          $a0, 0xFC($sp)
    ctx->pc = 0x1de984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 4));
    // 0x1de988: 0xafa500f8  sw          $a1, 0xF8($sp)
    ctx->pc = 0x1de988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 5));
    // 0x1de98c: 0x13c0000d  beqz        $fp, . + 4 + (0xD << 2)
    ctx->pc = 0x1DE98Cu;
    {
        const bool branch_taken_0x1de98c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE98Cu;
        // 0x1de990: 0xafa800f4  sw          $t0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de98c) {
            ctx->pc = 0x1DE9C4u;
            goto label_1de9c4;
        }
    }
    ctx->pc = 0x1DE994u;
    // 0x1de994: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1de994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1de998: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1de998u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de99c: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1DE99Cu;
    {
        const bool branch_taken_0x1de99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1de99c) {
            ctx->pc = 0x1DE9CCu;
            goto label_1de9cc;
        }
    }
    ctx->pc = 0x1DE9A4u;
    // 0x1de9a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1de9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1de9a8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DE9A8u;
    {
        const bool branch_taken_0x1de9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1de9a8) {
            ctx->pc = 0x1DE9CCu;
            goto label_1de9cc;
        }
    }
    ctx->pc = 0x1DE9B0u;
    // 0x1de9b0: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x1de9b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de9b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE9B4u;
    {
        const bool branch_taken_0x1de9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de9b4) {
            ctx->pc = 0x1DE9CCu;
            goto label_1de9cc;
        }
    }
    ctx->pc = 0x1DE9BCu;
    // 0x1de9bc: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x1DE9BCu;
    {
        const bool branch_taken_0x1de9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9BCu;
        // 0x1de9c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de9bc) {
            ctx->pc = 0x1DEC1Cu;
            goto label_1dec1c;
        }
    }
    ctx->pc = 0x1DE9C4u;
label_1de9c4:
    // 0x1de9c4: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x1DE9C4u;
    {
        const bool branch_taken_0x1de9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9C4u;
        // 0x1de9c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de9c4) {
            ctx->pc = 0x1DEC1Cu;
            goto label_1dec1c;
        }
    }
    ctx->pc = 0x1DE9CCu;
label_1de9cc:
    // 0x1de9cc: 0x86a20004  lh          $v0, 0x4($s5)
    ctx->pc = 0x1de9ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1de9d0: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DE9D0u;
    {
        const bool branch_taken_0x1de9d0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1DE9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9D0u;
        // 0x1de9d4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de9d0) {
            ctx->pc = 0x1DE9F0u;
            goto label_1de9f0;
        }
    }
    ctx->pc = 0x1DE9D8u;
label_1de9d8:
    // 0x1de9d8: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1de9d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1de9dc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1DE9DCu;
    {
        const bool branch_taken_0x1de9dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de9dc) {
            ctx->pc = 0x1DEA18u;
            goto label_1dea18;
        }
    }
    ctx->pc = 0x1DE9E4u;
    // 0x1de9e4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1DE9E4u;
    {
        const bool branch_taken_0x1de9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9E4u;
        // 0x1de9e8: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de9e4) {
            ctx->pc = 0x1DE9D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de9d8;
        }
    }
    ctx->pc = 0x1DE9ECu;
    // 0x1de9ec: 0x0  nop
    ctx->pc = 0x1de9ecu;
    // NOP
label_1de9f0:
    // 0x1de9f0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1de9f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de9f4: 0x86a40006  lh          $a0, 0x6($s5)
    ctx->pc = 0x1de9f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
label_1de9f8:
    // 0x1de9f8: 0xa7a300b0  sh          $v1, 0xB0($sp)
    ctx->pc = 0x1de9f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 3));
    // 0x1de9fc: 0x4800008  bltz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DE9FCu;
    {
        const bool branch_taken_0x1de9fc = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1DEA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9FCu;
        // 0x1dea00: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de9fc) {
            ctx->pc = 0x1DEA20u;
            goto label_1dea20;
        }
    }
    ctx->pc = 0x1DEA04u;
label_1dea04:
    // 0x1dea04: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x1dea04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1dea08: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DEA08u;
    {
        const bool branch_taken_0x1dea08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dea08) {
            ctx->pc = 0x1DEA24u;
            goto label_1dea24;
        }
    }
    ctx->pc = 0x1DEA10u;
    // 0x1dea10: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1DEA10u;
    {
        const bool branch_taken_0x1dea10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEA10u;
        // 0x1dea14: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dea10) {
            ctx->pc = 0x1DEA04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dea04;
        }
    }
    ctx->pc = 0x1DEA18u;
label_1dea18:
    // 0x1dea18: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DEA18u;
    {
        const bool branch_taken_0x1dea18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEA18u;
        // 0x1dea1c: 0x86a40006  lh          $a0, 0x6($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dea18) {
            ctx->pc = 0x1DE9F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de9f8;
        }
    }
    ctx->pc = 0x1DEA20u;
label_1dea20:
    // 0x1dea20: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1dea20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dea24:
    // 0x1dea24: 0xa7a300c0  sh          $v1, 0xC0($sp)
    ctx->pc = 0x1dea24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dea28: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x1dea28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dea2c: 0x87a300b0  lh          $v1, 0xB0($sp)
    ctx->pc = 0x1dea2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1dea30: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1dea30u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1dea34: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1dea34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dea38: 0x10a70003  beq         $a1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEA38u;
    {
        const bool branch_taken_0x1dea38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x1DEA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEA38u;
        // 0x1dea3c: 0xa3a000d0  sb          $zero, 0xD0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dea38) {
            ctx->pc = 0x1DEA48u;
            goto label_1dea48;
        }
    }
    ctx->pc = 0x1DEA40u;
    // 0x1dea40: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x1dea40u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x1dea44: 0xa3a300d0  sb          $v1, 0xD0($sp)
    ctx->pc = 0x1dea44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 3));
label_1dea48:
    // 0x1dea48: 0x87a300c0  lh          $v1, 0xC0($sp)
    ctx->pc = 0x1dea48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1dea4c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1dea4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1dea50: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1dea50u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1dea54: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1dea54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dea58: 0x10c40003  beq         $a2, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEA58u;
    {
        const bool branch_taken_0x1dea58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1dea58) {
            ctx->pc = 0x1DEA68u;
            goto label_1dea68;
        }
    }
    ctx->pc = 0x1DEA60u;
    // 0x1dea60: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x1dea60u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x1dea64: 0xa3a300d0  sb          $v1, 0xD0($sp)
    ctx->pc = 0x1dea64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 3));
label_1dea68:
    // 0x1dea68: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x1dea68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1dea6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1dea6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dea70: 0x10640020  beq         $v1, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1DEA70u;
    {
        const bool branch_taken_0x1dea70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1dea70) {
            ctx->pc = 0x1DEAF4u;
            goto label_1deaf4;
        }
    }
    ctx->pc = 0x1DEA78u;
    // 0x1dea78: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1dea78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dea7c: 0x10650017  beq         $v1, $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DEA7Cu;
    {
        const bool branch_taken_0x1dea7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1dea7c) {
            ctx->pc = 0x1DEADCu;
            goto label_1deadc;
        }
    }
    ctx->pc = 0x1DEA84u;
    // 0x1dea84: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1dea84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dea88: 0x1064000d  beq         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DEA88u;
    {
        const bool branch_taken_0x1dea88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1dea88) {
            ctx->pc = 0x1DEAC0u;
            goto label_1deac0;
        }
    }
    ctx->pc = 0x1DEA90u;
    // 0x1dea90: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1dea90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dea94: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEA94u;
    {
        const bool branch_taken_0x1dea94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1dea94) {
            ctx->pc = 0x1DEAA4u;
            goto label_1deaa4;
        }
    }
    ctx->pc = 0x1DEA9Cu;
    // 0x1dea9c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1DEA9Cu;
    {
        const bool branch_taken_0x1dea9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEA9Cu;
        // 0x1deaa0: 0x93a200d0  lbu         $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dea9c) {
            ctx->pc = 0x1DEB08u;
            goto label_1deb08;
        }
    }
    ctx->pc = 0x1DEAA4u;
label_1deaa4:
    // 0x1deaa4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1deaa4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deaa8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1deaa8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deaac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1deaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1deab0: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1deab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1deab4: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x1deab4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1deab8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1DEAB8u;
    {
        const bool branch_taken_0x1deab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEAB8u;
        // 0x1deabc: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deab8) {
            ctx->pc = 0x1DEB04u;
            goto label_1deb04;
        }
    }
    ctx->pc = 0x1DEAC0u;
label_1deac0:
    // 0x1deac0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1deac0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deac4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1deac4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deac8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1deac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1deacc: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1deaccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1dead0: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x1dead0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1dead4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1DEAD4u;
    {
        const bool branch_taken_0x1dead4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEAD4u;
        // 0x1dead8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dead4) {
            ctx->pc = 0x1DEB04u;
            goto label_1deb04;
        }
    }
    ctx->pc = 0x1DEADCu;
label_1deadc:
    // 0x1deadc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1deadcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deae0: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x1deae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
    // 0x1deae4: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x1deae4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1deae8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1deae8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deaec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEAECu;
    {
        const bool branch_taken_0x1deaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEAECu;
        // 0x1deaf0: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deaec) {
            ctx->pc = 0x1DEB04u;
            goto label_1deb04;
        }
    }
    ctx->pc = 0x1DEAF4u;
label_1deaf4:
    // 0x1deaf4: 0x7b043  sra         $s6, $a3, 1
    ctx->pc = 0x1deaf4u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 7), 1));
    // 0x1deaf8: 0x5b843  sra         $s7, $a1, 1
    ctx->pc = 0x1deaf8u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 5), 1));
    // 0x1deafc: 0xafa400e0  sw          $a0, 0xE0($sp)
    ctx->pc = 0x1deafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 4));
    // 0x1deb00: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1deb00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1deb04:
    // 0x1deb04: 0x93a200d0  lbu         $v0, 0xD0($sp)
    ctx->pc = 0x1deb04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
label_1deb08:
    // 0x1deb08: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1DEB08u;
    {
        const bool branch_taken_0x1deb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1deb08) {
            ctx->pc = 0x1DEBA4u;
            goto label_1deba4;
        }
    }
    ctx->pc = 0x1DEB10u;
    // 0x1deb10: 0x3c0982d  daddu       $s3, $fp, $zero
    ctx->pc = 0x1deb10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1deb14:
    // 0x1deb14: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x1deb14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1deb18:
    // 0x1deb18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1deb18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deb1c: 0x8fa500fc  lw          $a1, 0xFC($sp)
    ctx->pc = 0x1deb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1deb20: 0x8fa600f8  lw          $a2, 0xF8($sp)
    ctx->pc = 0x1deb20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1deb24: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1deb24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deb28: 0x87a200c0  lh          $v0, 0xC0($sp)
    ctx->pc = 0x1deb28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1deb2c: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1DEB2Cu;
    SET_GPR_U32(ctx, 31, 0x1DEB34u);
    ctx->pc = 0x1DEB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEB2Cu;
    // 0x1deb30: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1DEB2Cu, 0x1DEB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEB34u;
label_1deb34:
    // 0x1deb34: 0x8fa400f8  lw          $a0, 0xF8($sp)
    ctx->pc = 0x1deb34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1deb38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1deb38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deb3c: 0x87a500b0  lh          $a1, 0xB0($sp)
    ctx->pc = 0x1deb3cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1deb40: 0x87a600c0  lh          $a2, 0xC0($sp)
    ctx->pc = 0x1deb40u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1deb44: 0xc0785b4  jal         func_1E16D0
    ctx->pc = 0x1DEB44u;
    SET_GPR_U32(ctx, 31, 0x1DEB4Cu);
    ctx->pc = 0x1DEB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEB44u;
    // 0x1deb48: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E16D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E16D0u, 0x1DEB44u, 0x1DEB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEB4Cu;
label_1deb4c:
    // 0x1deb4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1deb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deb50: 0xc053140  jal         func_14C500
    ctx->pc = 0x1DEB50u;
    SET_GPR_U32(ctx, 31, 0x1DEB58u);
    ctx->pc = 0x1DEB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEB50u;
    // 0x1deb54: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x1DEB50u, 0x1DEB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEB58u;
label_1deb58:
    // 0x1deb58: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1deb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1deb5c: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DEB5Cu;
    {
        const bool branch_taken_0x1deb5c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1deb5c) {
            ctx->pc = 0x1DEB84u;
            goto label_1deb84;
        }
    }
    ctx->pc = 0x1DEB64u;
    // 0x1deb64: 0x8fa500f4  lw          $a1, 0xF4($sp)
    ctx->pc = 0x1deb64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1deb68: 0xc0530fc  jal         func_14C3F0
    ctx->pc = 0x1DEB68u;
    SET_GPR_U32(ctx, 31, 0x1DEB70u);
    ctx->pc = 0x1DEB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEB68u;
    // 0x1deb6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C3F0u, 0x1DEB68u, 0x1DEB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEB70u;
label_1deb70:
    // 0x1deb70: 0xc050230  jal         func_1408C0
    ctx->pc = 0x1DEB70u;
    SET_GPR_U32(ctx, 31, 0x1DEB78u);
    ctx->pc = 0x1DEB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEB70u;
    // 0x1deb74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x1DEB70u, 0x1DEB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEB78u;
label_1deb78:
    // 0x1deb78: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x1deb78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1deb7c: 0xc078560  jal         func_1E1580
    ctx->pc = 0x1DEB7Cu;
    SET_GPR_U32(ctx, 31, 0x1DEB84u);
    ctx->pc = 0x1DEB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEB7Cu;
    // 0x1deb80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1580u, 0x1DEB7Cu, 0x1DEB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEB84u;
label_1deb84:
    // 0x1deb84: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1DEB84u;
    SET_GPR_U32(ctx, 31, 0x1DEB8Cu);
    ctx->pc = 0x1DEB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEB84u;
    // 0x1deb88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1DEB84u, 0x1DEB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEB8Cu;
label_1deb8c:
    // 0x1deb8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1deb8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deb90: 0x93a200d0  lbu         $v0, 0xD0($sp)
    ctx->pc = 0x1deb90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1deb94: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1DEB94u;
    {
        const bool branch_taken_0x1deb94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1deb94) {
            ctx->pc = 0x1DEC0Cu;
            goto label_1dec0c;
        }
    }
    ctx->pc = 0x1DEB9Cu;
label_1deb9c:
    // 0x1deb9c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1DEB9Cu;
    {
        const bool branch_taken_0x1deb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEB9Cu;
        // 0x1deba0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deb9c) {
            ctx->pc = 0x1DEC1Cu;
            goto label_1dec1c;
        }
    }
    ctx->pc = 0x1DEBA4u;
label_1deba4:
    // 0x1deba4: 0x2e62018  mult        $a0, $s7, $a2
    ctx->pc = 0x1deba4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1deba8: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1DEBA8u;
    SET_GPR_U32(ctx, 31, 0x1DEBB0u);
    ctx->pc = 0x1DEBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEBA8u;
    // 0x1debac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1DEBA8u, 0x1DEBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEBB0u;
label_1debb0:
    // 0x1debb0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1debb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1debb4: 0x86a20006  lh          $v0, 0x6($s5)
    ctx->pc = 0x1debb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x1debb8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1debb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1debbc: 0x1020ffd5  beqz        $at, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1DEBBCu;
    {
        const bool branch_taken_0x1debbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEBBCu;
        // 0x1debc0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1debbc) {
            ctx->pc = 0x1DEB14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1deb14;
        }
    }
    ctx->pc = 0x1DEBC4u;
    // 0x1debc4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1debc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1debc8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1debc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1debcc: 0x2d21018  mult        $v0, $s6, $s2
    ctx->pc = 0x1debccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1debd0: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1debd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
label_1debd4:
    // 0x1debd4: 0x2501018  mult        $v0, $s2, $s0
    ctx->pc = 0x1debd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1debd8: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x1debd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1debdc: 0x72511018  mult1       $v0, $s2, $s1
    ctx->pc = 0x1debdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1debe0: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x1debe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1debe4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1DEBE4u;
    SET_GPR_U32(ctx, 31, 0x1DEBECu);
    ctx->pc = 0x1DEBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEBE4u;
    // 0x1debe8: 0x3c22821  addu        $a1, $fp, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1DEBE4u, 0x1DEBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEBECu;
label_1debec:
    // 0x1debec: 0x86a20006  lh          $v0, 0x6($s5)
    ctx->pc = 0x1debecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x1debf0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1debf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1debf4: 0x2368821  addu        $s1, $s1, $s6
    ctx->pc = 0x1debf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
    // 0x1debf8: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1debf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1debfc: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1DEBFCu;
    {
        const bool branch_taken_0x1debfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DEC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEBFCu;
        // 0x1dec00: 0x2178021  addu        $s0, $s0, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1debfc) {
            ctx->pc = 0x1DEBD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1debd4;
        }
    }
    ctx->pc = 0x1DEC04u;
    // 0x1dec04: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x1DEC04u;
    {
        const bool branch_taken_0x1dec04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEC04u;
        // 0x1dec08: 0x87a200b0  lh          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dec04) {
            ctx->pc = 0x1DEB18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1deb18;
        }
    }
    ctx->pc = 0x1DEC0Cu;
label_1dec0c:
    // 0x1dec0c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DEC0Cu;
    SET_GPR_U32(ctx, 31, 0x1DEC14u);
    ctx->pc = 0x1DEC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEC0Cu;
    // 0x1dec10: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DEC0Cu, 0x1DEC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEC14u;
label_1dec14:
    // 0x1dec14: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1DEC14u;
    {
        const bool branch_taken_0x1dec14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dec14) {
            ctx->pc = 0x1DEB9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1deb9c;
        }
    }
    ctx->pc = 0x1DEC1Cu;
label_1dec1c:
    // 0x1dec1c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1dec1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dec20: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1dec20u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dec24: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1dec24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dec28: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1dec28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dec2c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1dec2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dec30: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1dec30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dec34: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dec34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dec38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dec38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dec3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dec3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dec40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dec40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dec44: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DEC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEC44u;
        // 0x1dec48: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEC44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEC4Cu;
    // 0x1dec4c: 0x0  nop
    ctx->pc = 0x1dec4cu;
    // NOP
    ctx->pc = 0x1dec50u;
}
