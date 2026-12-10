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

// Function: sub_002B68F0
// Address: 0x2b68f0 - 0x2b6ac0
void sub_002B68F0_0x2b68f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B68F0_0x2b68f0");
#endif

    switch (ctx->pc) {
        case 0x2b6998u: goto label_2b6998;
        case 0x2b69c8u: goto label_2b69c8;
        case 0x2b69f0u: goto label_2b69f0;
        case 0x2b6a10u: goto label_2b6a10;
        case 0x2b6a28u: goto label_2b6a28;
        case 0x2b6a44u: goto label_2b6a44;
        case 0x2b6a4cu: goto label_2b6a4c;
        case 0x2b6a54u: goto label_2b6a54;
        case 0x2b6a70u: goto label_2b6a70;
        case 0x2b6a8cu: goto label_2b6a8c;
        default: break;
    }

    ctx->pc = 0x2b68f0u;

    // 0x2b68f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2b68f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2b68f4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2b68f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2b68f8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2b68f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2b68fc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2b68fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2b6900: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x2b6900u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6904: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b6904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b6908: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b6908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b690c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b690cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6910: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b6910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b6914: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2b6914u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6918: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b6918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b691c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b691cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b6920: 0x12e0005a  beqz        $s7, . + 4 + (0x5A << 2)
    ctx->pc = 0x2B6920u;
    {
        const bool branch_taken_0x2b6920 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6920u;
        // 0x2b6924: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6920) {
            ctx->pc = 0x2B6A8Cu;
            goto label_2b6a8c;
        }
    }
    ctx->pc = 0x2B6928u;
    // 0x2b6928: 0x12a00058  beqz        $s5, . + 4 + (0x58 << 2)
    ctx->pc = 0x2B6928u;
    {
        const bool branch_taken_0x2b6928 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6928) {
            ctx->pc = 0x2B6A8Cu;
            goto label_2b6a8c;
        }
    }
    ctx->pc = 0x2B6930u;
    // 0x2b6930: 0x12800056  beqz        $s4, . + 4 + (0x56 << 2)
    ctx->pc = 0x2B6930u;
    {
        const bool branch_taken_0x2b6930 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6930) {
            ctx->pc = 0x2B6A8Cu;
            goto label_2b6a8c;
        }
    }
    ctx->pc = 0x2B6938u;
    // 0x2b6938: 0x92f60000  lbu         $s6, 0x0($s7)
    ctx->pc = 0x2b6938u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2b693c: 0x2ac1000b  slti        $at, $s6, 0xB
    ctx->pc = 0x2b693cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b6940: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x2B6940u;
    {
        const bool branch_taken_0x2b6940 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6940u;
        // 0x2b6944: 0x26a40014  addiu       $a0, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6940) {
            ctx->pc = 0x2B6A8Cu;
            goto label_2b6a8c;
        }
    }
    ctx->pc = 0x2B6948u;
    // 0x2b6948: 0x92900011  lbu         $s0, 0x11($s4)
    ctx->pc = 0x2b6948u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2b694c: 0x1200004f  beqz        $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x2B694Cu;
    {
        const bool branch_taken_0x2b694c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b694c) {
            ctx->pc = 0x2B6A8Cu;
            goto label_2b6a8c;
        }
    }
    ctx->pc = 0x2B6954u;
    // 0x2b6954: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b6954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b6958: 0x12030033  beq         $s0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x2B6958u;
    {
        const bool branch_taken_0x2b6958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6958) {
            ctx->pc = 0x2B6A28u;
            goto label_2b6a28;
        }
    }
    ctx->pc = 0x2B6960u;
    // 0x2b6960: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2b6960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b6964: 0x1203002a  beq         $s0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2B6964u;
    {
        const bool branch_taken_0x2b6964 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6964) {
            ctx->pc = 0x2B6A10u;
            goto label_2b6a10;
        }
    }
    ctx->pc = 0x2B696Cu;
    // 0x2b696c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b696cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b6970: 0x1203001f  beq         $s0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2B6970u;
    {
        const bool branch_taken_0x2b6970 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6970) {
            ctx->pc = 0x2B69F0u;
            goto label_2b69f0;
        }
    }
    ctx->pc = 0x2B6978u;
    // 0x2b6978: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2b6978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b697c: 0x12030012  beq         $s0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B697Cu;
    {
        const bool branch_taken_0x2b697c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b697c) {
            ctx->pc = 0x2B69C8u;
            goto label_2b69c8;
        }
    }
    ctx->pc = 0x2B6984u;
    // 0x2b6984: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2b6984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b6988: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B6988u;
    {
        const bool branch_taken_0x2b6988 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6988) {
            ctx->pc = 0x2B6998u;
            goto label_2b6998;
        }
    }
    ctx->pc = 0x2B6990u;
    // 0x2b6990: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2B6990u;
    {
        const bool branch_taken_0x2b6990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6990u;
        // 0x2b6994: 0x10182a  slt         $v1, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6990) {
            ctx->pc = 0x2B6A38u;
            goto label_2b6a38;
        }
    }
    ctx->pc = 0x2B6998u;
label_2b6998:
    // 0x2b6998: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x2b6998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2b699c: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x2b699cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2b69a0: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b69a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b69a4: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x2b69a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2b69a8: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b69a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b69ac: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x2b69acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2b69b0: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x2b69b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b69b4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2b69b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2b69b8: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x2b69b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b69bc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x2b69bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2b69c0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2B69C0u;
    {
        const bool branch_taken_0x2b69c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B69C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B69C0u;
        // 0x2b69c4: 0xa0830004  sb          $v1, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b69c0) {
            ctx->pc = 0x2B6A34u;
            goto label_2b6a34;
        }
    }
    ctx->pc = 0x2B69C8u;
label_2b69c8:
    // 0x2b69c8: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x2b69c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2b69cc: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x2b69ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2b69d0: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b69d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b69d4: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x2b69d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2b69d8: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b69d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b69dc: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2b69dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2b69e0: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x2b69e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b69e4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x2b69e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2b69e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2B69E8u;
    {
        const bool branch_taken_0x2b69e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B69ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B69E8u;
        // 0x2b69ec: 0xa0830003  sb          $v1, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b69e8) {
            ctx->pc = 0x2B6A34u;
            goto label_2b6a34;
        }
    }
    ctx->pc = 0x2B69F0u;
label_2b69f0:
    // 0x2b69f0: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x2b69f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2b69f4: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x2b69f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2b69f8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b69f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b69fc: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x2b69fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2b6a00: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b6a00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6a04: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2b6a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2b6a08: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B6A08u;
    {
        const bool branch_taken_0x2b6a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6A08u;
        // 0x2b6a0c: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6a08) {
            ctx->pc = 0x2B6A34u;
            goto label_2b6a34;
        }
    }
    ctx->pc = 0x2B6A10u;
label_2b6a10:
    // 0x2b6a10: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x2b6a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2b6a14: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x2b6a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2b6a18: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b6a18u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6a1c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2b6a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2b6a20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B6A20u;
    {
        const bool branch_taken_0x2b6a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6A20u;
        // 0x2b6a24: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6a20) {
            ctx->pc = 0x2B6A34u;
            goto label_2b6a34;
        }
    }
    ctx->pc = 0x2B6A28u;
label_2b6a28:
    // 0x2b6a28: 0x961821  addu        $v1, $a0, $s6
    ctx->pc = 0x2b6a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2b6a2c: 0x92840003  lbu         $a0, 0x3($s4)
    ctx->pc = 0x2b6a2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x2b6a30: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2b6a30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_2b6a34:
    // 0x2b6a34: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x2b6a34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2b6a38:
    // 0x2b6a38: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B6A38u;
    {
        const bool branch_taken_0x2b6a38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6A38u;
        // 0x2b6a3c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6a38) {
            ctx->pc = 0x2B6A4Cu;
            goto label_2b6a4c;
        }
    }
    ctx->pc = 0x2B6A40u;
    // 0x2b6a40: 0x2d01821  addu        $v1, $s6, $s0
    ctx->pc = 0x2b6a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_2b6a44:
    // 0x2b6a44: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2B6A44u;
    {
        const bool branch_taken_0x2b6a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6A44u;
        // 0x2b6a48: 0xa2e30000  sb          $v1, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6a44) {
            ctx->pc = 0x2B6A8Cu;
            goto label_2b6a8c;
        }
    }
    ctx->pc = 0x2B6A4Cu;
label_2b6a4c:
    // 0x2b6a4c: 0x2b69021  addu        $s2, $s5, $s6
    ctx->pc = 0x2b6a4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x2b6a50: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x2b6a50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2b6a54:
    // 0x2b6a54: 0xa240001f  sb          $zero, 0x1F($s2)
    ctx->pc = 0x2b6a54u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6a58: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b6a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b6a5c: 0xa242002a  sb          $v0, 0x2A($s2)
    ctx->pc = 0x2b6a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 42), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b6a60: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x2b6a60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b6a64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b6a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6a68: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x2B6A68u;
    SET_GPR_U32(ctx, 31, 0x2B6A70u);
    ctx->pc = 0x2B6A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6A68u;
    // 0x2b6a6c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x2B6A68u, 0x2B6A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6A70u;
label_2b6a70:
    // 0x2b6a70: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2b6a70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2b6a74: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2b6a74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b6a78: 0x270182a  slt         $v1, $s3, $s0
    ctx->pc = 0x2b6a78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2b6a7c: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2B6A7Cu;
    {
        const bool branch_taken_0x2b6a7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6A7Cu;
        // 0x2b6a80: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6a7c) {
            ctx->pc = 0x2B6A54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6a54;
        }
    }
    ctx->pc = 0x2B6A84u;
    // 0x2b6a84: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2B6A84u;
    {
        const bool branch_taken_0x2b6a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6A84u;
        // 0x2b6a88: 0x2d01821  addu        $v1, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6a84) {
            ctx->pc = 0x2B6A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6a44;
        }
    }
    ctx->pc = 0x2B6A8Cu;
label_2b6a8c:
    // 0x2b6a8c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2b6a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b6a90: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2b6a90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b6a94: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2b6a94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b6a98: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b6a98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b6a9c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b6a9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b6aa0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b6aa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b6aa4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b6aa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b6aa8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b6aa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b6aac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b6aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6AB0u;
        // 0x2b6ab4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6AB8u;
    // 0x2b6ab8: 0x0  nop
    ctx->pc = 0x2b6ab8u;
    // NOP
    // 0x2b6abc: 0x0  nop
    ctx->pc = 0x2b6abcu;
    // NOP
    ctx->pc = 0x2b6ac0u;
}
