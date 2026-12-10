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

// Function: sub_001DB6C0
// Address: 0x1db6c0 - 0x1db890
void sub_001DB6C0_0x1db6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB6C0_0x1db6c0");
#endif

    switch (ctx->pc) {
        case 0x1db6e8u: goto label_1db6e8;
        case 0x1db728u: goto label_1db728;
        case 0x1db75cu: goto label_1db75c;
        case 0x1db7f4u: goto label_1db7f4;
        case 0x1db820u: goto label_1db820;
        case 0x1db838u: goto label_1db838;
        case 0x1db86cu: goto label_1db86c;
        default: break;
    }

    ctx->pc = 0x1db6c0u;

    // 0x1db6c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1db6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1db6c4: 0x240500b0  addiu       $a1, $zero, 0xB0
    ctx->pc = 0x1db6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x1db6c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1db6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1db6cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1db6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1db6d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1db6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1db6d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1db6d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db6d8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1db6d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db6dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1db6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db6e0: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1DB6E0u;
    SET_GPR_U32(ctx, 31, 0x1DB6E8u);
    ctx->pc = 0x1DB6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB6E0u;
    // 0x1db6e4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1DB6E0u, 0x1DB6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB6E8u;
label_1db6e8:
    // 0x1db6e8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db6ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db6ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db6f0: 0x8c64a878  lw          $a0, -0x5788($v1)
    ctx->pc = 0x1db6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A878u));
    // 0x1db6f4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db6f8: 0xac4400a0  sw          $a0, 0xA0($v0)
    ctx->pc = 0x1db6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 160), GPR_U32(ctx, 4));
    // 0x1db6fc: 0x9062a87e  lbu         $v0, -0x5782($v1)
    ctx->pc = 0x1db6fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A87Eu));
    // 0x1db700: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x1DB700u;
    {
        const bool branch_taken_0x1db700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db700) {
            ctx->pc = 0x1DB838u;
            goto label_1db838;
        }
    }
    ctx->pc = 0x1DB708u;
    // 0x1db708: 0x92450048  lbu         $a1, 0x48($s2)
    ctx->pc = 0x1db708u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x1db70c: 0x92440049  lbu         $a0, 0x49($s2)
    ctx->pc = 0x1db70cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 73)));
    // 0x1db710: 0x9243004a  lbu         $v1, 0x4A($s2)
    ctx->pc = 0x1db710u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 74)));
    // 0x1db714: 0x9242004b  lbu         $v0, 0x4B($s2)
    ctx->pc = 0x1db714u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 75)));
    // 0x1db718: 0xa3a5004c  sb          $a1, 0x4C($sp)
    ctx->pc = 0x1db718u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 5));
    // 0x1db71c: 0xa3a4004d  sb          $a0, 0x4D($sp)
    ctx->pc = 0x1db71cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 4));
    // 0x1db720: 0xa3a3004e  sb          $v1, 0x4E($sp)
    ctx->pc = 0x1db720u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db724: 0xa3a2004f  sb          $v0, 0x4F($sp)
    ctx->pc = 0x1db724u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
label_1db728:
    // 0x1db728: 0x920200a4  lbu         $v0, 0xA4($s0)
    ctx->pc = 0x1db728u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x1db72c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1db72cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1db730: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1DB730u;
    {
        const bool branch_taken_0x1db730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db730) {
            ctx->pc = 0x1DB734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB730u;
            // 0x1db734: 0x93a5004c  lbu         $a1, 0x4C($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB75Cu;
            goto label_1db75c;
        }
    }
    ctx->pc = 0x1DB738u;
    // 0x1db738: 0x938580b4  lbu         $a1, -0x7F4C($gp)
    ctx->pc = 0x1db738u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934708)));
    // 0x1db73c: 0x938480b5  lbu         $a0, -0x7F4B($gp)
    ctx->pc = 0x1db73cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934709)));
    // 0x1db740: 0x938380b6  lbu         $v1, -0x7F4A($gp)
    ctx->pc = 0x1db740u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934710)));
    // 0x1db744: 0x93a2004f  lbu         $v0, 0x4F($sp)
    ctx->pc = 0x1db744u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1db748: 0xa2050090  sb          $a1, 0x90($s0)
    ctx->pc = 0x1db748u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 144), (uint8_t)GPR_U32(ctx, 5));
    // 0x1db74c: 0xa2040091  sb          $a0, 0x91($s0)
    ctx->pc = 0x1db74cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 145), (uint8_t)GPR_U32(ctx, 4));
    // 0x1db750: 0xa2030092  sb          $v1, 0x92($s0)
    ctx->pc = 0x1db750u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 146), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db754: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB754u;
    {
        const bool branch_taken_0x1db754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB754u;
        // 0x1db758: 0xa2020093  sb          $v0, 0x93($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 147), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db754) {
            ctx->pc = 0x1DB778u;
            goto label_1db778;
        }
    }
    ctx->pc = 0x1DB75Cu;
label_1db75c:
    // 0x1db75c: 0x93a4004d  lbu         $a0, 0x4D($sp)
    ctx->pc = 0x1db75cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 77)));
    // 0x1db760: 0x93a3004e  lbu         $v1, 0x4E($sp)
    ctx->pc = 0x1db760u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x1db764: 0x93a2004f  lbu         $v0, 0x4F($sp)
    ctx->pc = 0x1db764u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1db768: 0xa2050090  sb          $a1, 0x90($s0)
    ctx->pc = 0x1db768u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 144), (uint8_t)GPR_U32(ctx, 5));
    // 0x1db76c: 0xa2040091  sb          $a0, 0x91($s0)
    ctx->pc = 0x1db76cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 145), (uint8_t)GPR_U32(ctx, 4));
    // 0x1db770: 0xa2030092  sb          $v1, 0x92($s0)
    ctx->pc = 0x1db770u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 146), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db774: 0xa2020093  sb          $v0, 0x93($s0)
    ctx->pc = 0x1db774u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 147), (uint8_t)GPR_U32(ctx, 2));
label_1db778:
    // 0x1db778: 0x92030090  lbu         $v1, 0x90($s0)
    ctx->pc = 0x1db778u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x1db77c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1db77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1db780: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DB780u;
    {
        const bool branch_taken_0x1db780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1db780) {
            ctx->pc = 0x1DB784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB780u;
            // 0x1db784: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB78Cu;
            goto label_1db78c;
        }
    }
    ctx->pc = 0x1DB788u;
    // 0x1db788: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1db788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1db78c:
    // 0x1db78c: 0xa2020098  sb          $v0, 0x98($s0)
    ctx->pc = 0x1db78cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 152), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db790: 0x92030091  lbu         $v1, 0x91($s0)
    ctx->pc = 0x1db790u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 145)));
    // 0x1db794: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1db794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1db798: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DB798u;
    {
        const bool branch_taken_0x1db798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1db798) {
            ctx->pc = 0x1DB79Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB798u;
            // 0x1db79c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB7A4u;
            goto label_1db7a4;
        }
    }
    ctx->pc = 0x1DB7A0u;
    // 0x1db7a0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1db7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1db7a4:
    // 0x1db7a4: 0xa2020099  sb          $v0, 0x99($s0)
    ctx->pc = 0x1db7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 153), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db7a8: 0x92030092  lbu         $v1, 0x92($s0)
    ctx->pc = 0x1db7a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 146)));
    // 0x1db7ac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1db7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1db7b0: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DB7B0u;
    {
        const bool branch_taken_0x1db7b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1db7b0) {
            ctx->pc = 0x1DB7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB7B0u;
            // 0x1db7b4: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB7BCu;
            goto label_1db7bc;
        }
    }
    ctx->pc = 0x1DB7B8u;
    // 0x1db7b8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1db7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1db7bc:
    // 0x1db7bc: 0xa202009a  sb          $v0, 0x9A($s0)
    ctx->pc = 0x1db7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 154), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db7c0: 0x92030093  lbu         $v1, 0x93($s0)
    ctx->pc = 0x1db7c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 147)));
    // 0x1db7c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1db7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1db7c8: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DB7C8u;
    {
        const bool branch_taken_0x1db7c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1db7c8) {
            ctx->pc = 0x1DB7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB7C8u;
            // 0x1db7cc: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB7D4u;
            goto label_1db7d4;
        }
    }
    ctx->pc = 0x1DB7D0u;
    // 0x1db7d0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1db7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1db7d4:
    // 0x1db7d4: 0xa202009b  sb          $v0, 0x9B($s0)
    ctx->pc = 0x1db7d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 155), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db7d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1db7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db7dc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1db7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1db7e0: 0xae02009c  sw          $v0, 0x9C($s0)
    ctx->pc = 0x1db7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 2));
    // 0x1db7e4: 0x8e0500a0  lw          $a1, 0xA0($s0)
    ctx->pc = 0x1db7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x1db7e8: 0x9246007a  lbu         $a2, 0x7A($s2)
    ctx->pc = 0x1db7e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 122)));
    // 0x1db7ec: 0xc075994  jal         func_1D6650
    ctx->pc = 0x1DB7ECu;
    SET_GPR_U32(ctx, 31, 0x1DB7F4u);
    ctx->pc = 0x1DB7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB7ECu;
    // 0x1db7f0: 0x26470060  addiu       $a3, $s2, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6650u, 0x1DB7ECu, 0x1DB7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB7F4u;
label_1db7f4:
    // 0x1db7f4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1db7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1db7f8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1db7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1db7fc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB7FCu;
    {
        const bool branch_taken_0x1db7fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db7fc) {
            ctx->pc = 0x1DB800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB7FCu;
            // 0x1db800: 0xae500008  sw          $s0, 0x8($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB80Cu;
            goto label_1db80c;
        }
    }
    ctx->pc = 0x1DB804u;
    // 0x1db804: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1db804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1db808: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1db808u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_1db80c:
    // 0x1db80c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1db80cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1db810: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x1db810u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
    // 0x1db814: 0x8e0500a0  lw          $a1, 0xA0($s0)
    ctx->pc = 0x1db814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x1db818: 0xc07ad54  jal         func_1EB550
    ctx->pc = 0x1DB818u;
    SET_GPR_U32(ctx, 31, 0x1DB820u);
    ctx->pc = 0x1DB81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB818u;
    // 0x1db81c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB550u, 0x1DB818u, 0x1DB820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB820u;
label_1db820:
    // 0x1db820: 0xa20200a4  sb          $v0, 0xA4($s0)
    ctx->pc = 0x1db820u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 164), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db824: 0x96430044  lhu         $v1, 0x44($s2)
    ctx->pc = 0x1db824u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1db828: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1db828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db82c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1db82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1db830: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1DB830u;
    {
        const bool branch_taken_0x1db830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB830u;
        // 0x1db834: 0xa6430044  sh          $v1, 0x44($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db830) {
            ctx->pc = 0x1DB86Cu;
            goto label_1db86c;
        }
    }
    ctx->pc = 0x1DB838u;
label_1db838:
    // 0x1db838: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db83c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db840: 0x9065a887  lbu         $a1, -0x5779($v1)
    ctx->pc = 0x1db840u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x50A887u));
    // 0x1db844: 0x9044a888  lbu         $a0, -0x5778($v0)
    ctx->pc = 0x1db844u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A888u));
    // 0x1db848: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db84c: 0xa3a5004c  sb          $a1, 0x4C($sp)
    ctx->pc = 0x1db84cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 5));
    // 0x1db850: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db854: 0x9063a889  lbu         $v1, -0x5777($v1)
    ctx->pc = 0x1db854u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A889u));
    // 0x1db858: 0x9042a88a  lbu         $v0, -0x5776($v0)
    ctx->pc = 0x1db858u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A88Au));
    // 0x1db85c: 0xa3a4004d  sb          $a0, 0x4D($sp)
    ctx->pc = 0x1db85cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 4));
    // 0x1db860: 0xa3a3004e  sb          $v1, 0x4E($sp)
    ctx->pc = 0x1db860u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db864: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x1DB864u;
    {
        const bool branch_taken_0x1db864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB864u;
        // 0x1db868: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db864) {
            ctx->pc = 0x1DB728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db728;
        }
    }
    ctx->pc = 0x1DB86Cu;
label_1db86c:
    // 0x1db86c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1db86cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db870: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1db870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1db874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db878: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1db878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db87c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB87Cu;
        // 0x1db880: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB884u;
    // 0x1db884: 0x0  nop
    ctx->pc = 0x1db884u;
    // NOP
    // 0x1db888: 0x0  nop
    ctx->pc = 0x1db888u;
    // NOP
    // 0x1db88c: 0x0  nop
    ctx->pc = 0x1db88cu;
    // NOP
    ctx->pc = 0x1db890u;
}
