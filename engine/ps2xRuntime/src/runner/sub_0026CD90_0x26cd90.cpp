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

// Function: sub_0026CD90
// Address: 0x26cd90 - 0x26d050
void sub_0026CD90_0x26cd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CD90_0x26cd90");
#endif

    switch (ctx->pc) {
        case 0x26cdacu: goto label_26cdac;
        case 0x26cdd4u: goto label_26cdd4;
        case 0x26ce20u: goto label_26ce20;
        case 0x26ce48u: goto label_26ce48;
        case 0x26ce80u: goto label_26ce80;
        case 0x26cfc0u: goto label_26cfc0;
        case 0x26d014u: goto label_26d014;
        default: break;
    }

    ctx->pc = 0x26cd90u;

    // 0x26cd90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26cd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x26cd94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x26cd94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x26cd98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26cd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26cd9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26cd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26cda0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26cda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26cda4: 0xc0a1df8  jal         func_2877E0
    ctx->pc = 0x26CDA4u;
    SET_GPR_U32(ctx, 31, 0x26CDACu);
    ctx->pc = 0x26CDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CDA4u;
    // 0x26cda8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2877E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2877E0u, 0x26CDA4u, 0x26CDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CDACu;
label_26cdac:
    // 0x26cdac: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x26cdacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26cdb0: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x26cdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x26cdb4: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x26cdb4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x26cdb8: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x26cdb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x26cdbc: 0xc32824  and         $a1, $a2, $v1
    ctx->pc = 0x26cdbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x26cdc0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x26cdc0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cdc4: 0x25081490  addiu       $t0, $t0, 0x1490
    ctx->pc = 0x26cdc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5264));
    // 0x26cdc8: 0x24e72380  addiu       $a3, $a3, 0x2380
    ctx->pc = 0x26cdc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9088));
    // 0x26cdcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26cdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26cdd0: 0x24c4fff8  addiu       $a0, $a2, -0x8
    ctx->pc = 0x26cdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
label_26cdd4:
    // 0x26cdd4: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x26cdd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x26cdd8: 0x10200087  beqz        $at, . + 4 + (0x87 << 2)
    ctx->pc = 0x26CDD8u;
    {
        const bool branch_taken_0x26cdd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CDD8u;
        // 0x26cddc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cdd8) {
            ctx->pc = 0x26CFF8u;
            goto label_26cff8;
        }
    }
    ctx->pc = 0x26CDE0u;
    // 0x26cde0: 0x28c10009  slti        $at, $a2, 0x9
    ctx->pc = 0x26cde0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x26cde4: 0x14200072  bnez        $at, . + 4 + (0x72 << 2)
    ctx->pc = 0x26CDE4u;
    {
        const bool branch_taken_0x26cde4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x26cde4) {
            ctx->pc = 0x26CFB0u;
            goto label_26cfb0;
        }
    }
    ctx->pc = 0x26CDECu;
    // 0x26cdec: 0xc0082a  slt         $at, $a2, $zero
    ctx->pc = 0x26cdecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x26cdf0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x26cdf0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cdf4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x26cdf4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cdf8: 0x14200086  bnez        $at, . + 4 + (0x86 << 2)
    ctx->pc = 0x26CDF8u;
    {
        const bool branch_taken_0x26cdf8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CDF8u;
        // 0x26cdfc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cdf8) {
            ctx->pc = 0x26D014u;
            goto label_26d014;
        }
    }
    ctx->pc = 0x26CE00u;
    // 0x26ce00: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x26ce00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x26ce04: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x26ce04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x26ce08: 0xc1082a  slt         $at, $a2, $at
    ctx->pc = 0x26ce08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x26ce0c: 0x10200081  beqz        $at, . + 4 + (0x81 << 2)
    ctx->pc = 0x26CE0Cu;
    {
        const bool branch_taken_0x26ce0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ce0c) {
            ctx->pc = 0x26D014u;
            goto label_26d014;
        }
    }
    ctx->pc = 0x26CE14u;
    // 0x26ce14: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x26CE14u;
    {
        const bool branch_taken_0x26ce14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CE14u;
        // 0x26ce18: 0x60582d  daddu       $t3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ce14) {
            ctx->pc = 0x26D014u;
            goto label_26d014;
        }
    }
    ctx->pc = 0x26CE1Cu;
    // 0x26ce1c: 0x0  nop
    ctx->pc = 0x26ce1cu;
    // NOP
label_26ce20:
    // 0x26ce20: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x26CE20u;
    {
        const bool branch_taken_0x26ce20 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CE20u;
        // 0x26ce24: 0x60582d  daddu       $t3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ce20) {
            ctx->pc = 0x26CE38u;
            goto label_26ce38;
        }
    }
    ctx->pc = 0x26CE28u;
    // 0x26ce28: 0x10a50003  beq         $a1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26CE28u;
    {
        const bool branch_taken_0x26ce28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 5));
        if (branch_taken_0x26ce28) {
            ctx->pc = 0x26CE38u;
            goto label_26ce38;
        }
    }
    ctx->pc = 0x26CE30u;
    // 0x26ce30: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x26ce30u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ce34: 0x0  nop
    ctx->pc = 0x26ce34u;
    // NOP
label_26ce38:
    // 0x26ce38: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x26CE38u;
    {
        const bool branch_taken_0x26ce38 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ce38) {
            ctx->pc = 0x26CE48u;
            goto label_26ce48;
        }
    }
    ctx->pc = 0x26CE40u;
    // 0x26ce40: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x26ce40u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ce44: 0x0  nop
    ctx->pc = 0x26ce44u;
    // NOP
label_26ce48:
    // 0x26ce48: 0x1180000b  beqz        $t4, . + 4 + (0xB << 2)
    ctx->pc = 0x26CE48u;
    {
        const bool branch_taken_0x26ce48 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ce48) {
            ctx->pc = 0x26CE78u;
            goto label_26ce78;
        }
    }
    ctx->pc = 0x26CE50u;
    // 0x26ce50: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x26CE50u;
    {
        const bool branch_taken_0x26ce50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CE50u;
        // 0x26ce54: 0x60582d  daddu       $t3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ce50) {
            ctx->pc = 0x26CE68u;
            goto label_26ce68;
        }
    }
    ctx->pc = 0x26CE58u;
    // 0x26ce58: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26CE58u;
    {
        const bool branch_taken_0x26ce58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ce58) {
            ctx->pc = 0x26CE68u;
            goto label_26ce68;
        }
    }
    ctx->pc = 0x26CE60u;
    // 0x26ce60: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x26ce60u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ce64: 0x0  nop
    ctx->pc = 0x26ce64u;
    // NOP
label_26ce68:
    // 0x26ce68: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x26CE68u;
    {
        const bool branch_taken_0x26ce68 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ce68) {
            ctx->pc = 0x26CE78u;
            goto label_26ce78;
        }
    }
    ctx->pc = 0x26CE70u;
    // 0x26ce70: 0x60682d  daddu       $t5, $v1, $zero
    ctx->pc = 0x26ce70u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ce74: 0x0  nop
    ctx->pc = 0x26ce74u;
    // NOP
label_26ce78:
    // 0x26ce78: 0x11a0004d  beqz        $t5, . + 4 + (0x4D << 2)
    ctx->pc = 0x26CE78u;
    {
        const bool branch_taken_0x26ce78 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ce78) {
            ctx->pc = 0x26CFB0u;
            goto label_26cfb0;
        }
    }
    ctx->pc = 0x26CE80u;
label_26ce80:
    // 0x26ce80: 0x1099021  addu        $s2, $t0, $t1
    ctx->pc = 0x26ce80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x26ce84: 0x924d0007  lbu         $t5, 0x7($s2)
    ctx->pc = 0x26ce84u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x26ce88: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x26ce88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x26ce8c: 0x92590008  lbu         $t9, 0x8($s2)
    ctx->pc = 0x26ce8cu;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x26ce90: 0x124582a  slt         $t3, $t1, $a0
    ctx->pc = 0x26ce90u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x26ce94: 0x92510009  lbu         $s1, 0x9($s2)
    ctx->pc = 0x26ce94u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x26ce98: 0x9250000a  lbu         $s0, 0xA($s2)
    ctx->pc = 0x26ce98u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x26ce9c: 0x9258000b  lbu         $t8, 0xB($s2)
    ctx->pc = 0x26ce9cu;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 11)));
    // 0x26cea0: 0x924f000c  lbu         $t7, 0xC($s2)
    ctx->pc = 0x26cea0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x26cea4: 0xd6100  sll         $t4, $t5, 4
    ctx->pc = 0x26cea4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x26cea8: 0x924e000d  lbu         $t6, 0xD($s2)
    ctx->pc = 0x26cea8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
    // 0x26ceac: 0x18d9823  subu        $s3, $t4, $t5
    ctx->pc = 0x26ceacu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x26ceb0: 0x924d000e  lbu         $t5, 0xE($s2)
    ctx->pc = 0x26ceb0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x26ceb4: 0x196100  sll         $t4, $t9, 4
    ctx->pc = 0x26ceb4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 25), 4));
    // 0x26ceb8: 0x199c823  subu        $t9, $t4, $t9
    ctx->pc = 0x26ceb8u;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 25)));
    // 0x26cebc: 0x1960c0  sll         $t4, $t9, 3
    ctx->pc = 0x26cebcu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 25), 3));
    // 0x26cec0: 0x1996023  subu        $t4, $t4, $t9
    ctx->pc = 0x26cec0u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 25)));
    // 0x26cec4: 0xc60c0  sll         $t4, $t4, 3
    ctx->pc = 0x26cec4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x26cec8: 0x1390c0  sll         $s2, $s3, 3
    ctx->pc = 0x26cec8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x26cecc: 0x2539023  subu        $s2, $s2, $s3
    ctx->pc = 0x26ceccu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x26ced0: 0x1290c0  sll         $s2, $s2, 3
    ctx->pc = 0x26ced0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x26ced4: 0xf2c821  addu        $t9, $a3, $s2
    ctx->pc = 0x26ced4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x26ced8: 0xa32000f8  sb          $zero, 0xF8($t9)
    ctx->pc = 0x26ced8u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 248), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cedc: 0xa32000f9  sb          $zero, 0xF9($t9)
    ctx->pc = 0x26cedcu;
    WRITE8(ADD32(GPR_U32(ctx, 25), 249), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cee0: 0xecc821  addu        $t9, $a3, $t4
    ctx->pc = 0x26cee0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x26cee4: 0x116100  sll         $t4, $s1, 4
    ctx->pc = 0x26cee4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x26cee8: 0xa32000f8  sb          $zero, 0xF8($t9)
    ctx->pc = 0x26cee8u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 248), (uint8_t)GPR_U32(ctx, 0));
    // 0x26ceec: 0x1918823  subu        $s1, $t4, $s1
    ctx->pc = 0x26ceecu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 17)));
    // 0x26cef0: 0xa32000f9  sb          $zero, 0xF9($t9)
    ctx->pc = 0x26cef0u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 249), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cef4: 0x106100  sll         $t4, $s0, 4
    ctx->pc = 0x26cef4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x26cef8: 0x11c8c0  sll         $t9, $s1, 3
    ctx->pc = 0x26cef8u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x26cefc: 0x1908023  subu        $s0, $t4, $s0
    ctx->pc = 0x26cefcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
    // 0x26cf00: 0x331c823  subu        $t9, $t9, $s1
    ctx->pc = 0x26cf00u;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 17)));
    // 0x26cf04: 0x1060c0  sll         $t4, $s0, 3
    ctx->pc = 0x26cf04u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x26cf08: 0x19c8c0  sll         $t9, $t9, 3
    ctx->pc = 0x26cf08u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 25), 3));
    // 0x26cf0c: 0x1906023  subu        $t4, $t4, $s0
    ctx->pc = 0x26cf0cu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
    // 0x26cf10: 0xf98021  addu        $s0, $a3, $t9
    ctx->pc = 0x26cf10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 25)));
    // 0x26cf14: 0xc60c0  sll         $t4, $t4, 3
    ctx->pc = 0x26cf14u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x26cf18: 0xa20000f8  sb          $zero, 0xF8($s0)
    ctx->pc = 0x26cf18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 248), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cf1c: 0xa20000f9  sb          $zero, 0xF9($s0)
    ctx->pc = 0x26cf1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 249), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cf20: 0xec8021  addu        $s0, $a3, $t4
    ctx->pc = 0x26cf20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x26cf24: 0x186100  sll         $t4, $t8, 4
    ctx->pc = 0x26cf24u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 24), 4));
    // 0x26cf28: 0xa20000f8  sb          $zero, 0xF8($s0)
    ctx->pc = 0x26cf28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 248), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cf2c: 0x198c823  subu        $t9, $t4, $t8
    ctx->pc = 0x26cf2cu;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 24)));
    // 0x26cf30: 0xa20000f9  sb          $zero, 0xF9($s0)
    ctx->pc = 0x26cf30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 249), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cf34: 0xf6100  sll         $t4, $t7, 4
    ctx->pc = 0x26cf34u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x26cf38: 0x19c0c0  sll         $t8, $t9, 3
    ctx->pc = 0x26cf38u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 25), 3));
    // 0x26cf3c: 0x18f7823  subu        $t7, $t4, $t7
    ctx->pc = 0x26cf3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x26cf40: 0x319c023  subu        $t8, $t8, $t9
    ctx->pc = 0x26cf40u;
    SET_GPR_S32(ctx, 24, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x26cf44: 0xf60c0  sll         $t4, $t7, 3
    ctx->pc = 0x26cf44u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x26cf48: 0x18c0c0  sll         $t8, $t8, 3
    ctx->pc = 0x26cf48u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), 3));
    // 0x26cf4c: 0x18f6023  subu        $t4, $t4, $t7
    ctx->pc = 0x26cf4cu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x26cf50: 0xf87821  addu        $t7, $a3, $t8
    ctx->pc = 0x26cf50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 24)));
    // 0x26cf54: 0xc60c0  sll         $t4, $t4, 3
    ctx->pc = 0x26cf54u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x26cf58: 0xa1e000f8  sb          $zero, 0xF8($t7)
    ctx->pc = 0x26cf58u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 248), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cf5c: 0xecc021  addu        $t8, $a3, $t4
    ctx->pc = 0x26cf5cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x26cf60: 0xa1e000f9  sb          $zero, 0xF9($t7)
    ctx->pc = 0x26cf60u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 249), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cf64: 0xe6100  sll         $t4, $t6, 4
    ctx->pc = 0x26cf64u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x26cf68: 0x18e7823  subu        $t7, $t4, $t6
    ctx->pc = 0x26cf68u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x26cf6c: 0xa30000f8  sb          $zero, 0xF8($t8)
    ctx->pc = 0x26cf6cu;
    WRITE8(ADD32(GPR_U32(ctx, 24), 248), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cf70: 0xd6100  sll         $t4, $t5, 4
    ctx->pc = 0x26cf70u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x26cf74: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x26cf74u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x26cf78: 0x18d6823  subu        $t5, $t4, $t5
    ctx->pc = 0x26cf78u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x26cf7c: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x26cf7cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x26cf80: 0xd60c0  sll         $t4, $t5, 3
    ctx->pc = 0x26cf80u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x26cf84: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x26cf84u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x26cf88: 0x18d6023  subu        $t4, $t4, $t5
    ctx->pc = 0x26cf88u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x26cf8c: 0xa30000f9  sb          $zero, 0xF9($t8)
    ctx->pc = 0x26cf8cu;
    WRITE8(ADD32(GPR_U32(ctx, 24), 249), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cf90: 0xee6821  addu        $t5, $a3, $t6
    ctx->pc = 0x26cf90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 14)));
    // 0x26cf94: 0xc60c0  sll         $t4, $t4, 3
    ctx->pc = 0x26cf94u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x26cf98: 0xa1a000f8  sb          $zero, 0xF8($t5)
    ctx->pc = 0x26cf98u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 248), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cf9c: 0xec6021  addu        $t4, $a3, $t4
    ctx->pc = 0x26cf9cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x26cfa0: 0xa1a000f9  sb          $zero, 0xF9($t5)
    ctx->pc = 0x26cfa0u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 249), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cfa4: 0xa18000f8  sb          $zero, 0xF8($t4)
    ctx->pc = 0x26cfa4u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 248), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cfa8: 0x1560ffb5  bnez        $t3, . + 4 + (-0x4B << 2)
    ctx->pc = 0x26CFA8u;
    {
        const bool branch_taken_0x26cfa8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CFA8u;
        // 0x26cfac: 0xa18000f9  sb          $zero, 0xF9($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 249), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cfa8) {
            ctx->pc = 0x26CE80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ce80;
        }
    }
    ctx->pc = 0x26CFB0u;
label_26cfb0:
    // 0x26cfb0: 0x126082a  slt         $at, $t1, $a2
    ctx->pc = 0x26cfb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x26cfb4: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x26CFB4u;
    {
        const bool branch_taken_0x26cfb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26cfb4) {
            ctx->pc = 0x26CFF8u;
            goto label_26cff8;
        }
    }
    ctx->pc = 0x26CFBCu;
    // 0x26cfbc: 0x0  nop
    ctx->pc = 0x26cfbcu;
    // NOP
label_26cfc0:
    // 0x26cfc0: 0x1095821  addu        $t3, $t0, $t1
    ctx->pc = 0x26cfc0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x26cfc4: 0x916d0007  lbu         $t5, 0x7($t3)
    ctx->pc = 0x26cfc4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 7)));
    // 0x26cfc8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x26cfc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x26cfcc: 0xd6100  sll         $t4, $t5, 4
    ctx->pc = 0x26cfccu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x26cfd0: 0x126582a  slt         $t3, $t1, $a2
    ctx->pc = 0x26cfd0u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x26cfd4: 0x18d6823  subu        $t5, $t4, $t5
    ctx->pc = 0x26cfd4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x26cfd8: 0xd60c0  sll         $t4, $t5, 3
    ctx->pc = 0x26cfd8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x26cfdc: 0x18d6023  subu        $t4, $t4, $t5
    ctx->pc = 0x26cfdcu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x26cfe0: 0xc60c0  sll         $t4, $t4, 3
    ctx->pc = 0x26cfe0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x26cfe4: 0xec6021  addu        $t4, $a3, $t4
    ctx->pc = 0x26cfe4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x26cfe8: 0xa18000f8  sb          $zero, 0xF8($t4)
    ctx->pc = 0x26cfe8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 248), (uint8_t)GPR_U32(ctx, 0));
    // 0x26cfec: 0x1560fff4  bnez        $t3, . + 4 + (-0xC << 2)
    ctx->pc = 0x26CFECu;
    {
        const bool branch_taken_0x26cfec = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CFECu;
        // 0x26cff0: 0xa18000f9  sb          $zero, 0xF9($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 249), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cfec) {
            ctx->pc = 0x26CFC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26cfc0;
        }
    }
    ctx->pc = 0x26CFF4u;
    // 0x26cff4: 0x0  nop
    ctx->pc = 0x26cff4u;
    // NOP
label_26cff8:
    // 0x26cff8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x26cff8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x26cffc: 0x29490002  slti        $t1, $t2, 0x2
    ctx->pc = 0x26cffcu;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x26d000: 0x2508008b  addiu       $t0, $t0, 0x8B
    ctx->pc = 0x26d000u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 139));
    // 0x26d004: 0x1520ff73  bnez        $t1, . + 4 + (-0x8D << 2)
    ctx->pc = 0x26D004u;
    {
        const bool branch_taken_0x26d004 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x26D008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D004u;
        // 0x26d008: 0x24e76900  addiu       $a3, $a3, 0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d004) {
            ctx->pc = 0x26CDD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26cdd4;
        }
    }
    ctx->pc = 0x26D00Cu;
    // 0x26d00c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x26D00Cu;
    {
        const bool branch_taken_0x26d00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d00c) {
            ctx->pc = 0x26D028u;
            goto label_26d028;
        }
    }
    ctx->pc = 0x26D014u;
label_26d014:
    // 0x26d014: 0x1160ff8c  beqz        $t3, . + 4 + (-0x74 << 2)
    ctx->pc = 0x26D014u;
    {
        const bool branch_taken_0x26d014 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d014) {
            ctx->pc = 0x26CE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ce48;
        }
    }
    ctx->pc = 0x26D01Cu;
    // 0x26d01c: 0x1000ff80  b           . + 4 + (-0x80 << 2)
    ctx->pc = 0x26D01Cu;
    {
        const bool branch_taken_0x26d01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d01c) {
            ctx->pc = 0x26CE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ce20;
        }
    }
    ctx->pc = 0x26D024u;
    // 0x26d024: 0x0  nop
    ctx->pc = 0x26d024u;
    // NOP
label_26d028:
    // 0x26d028: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x26d028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26d02c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26d02cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26d030: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26d030u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26d034: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26d034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d038: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26d038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d03c: 0x3e00008  jr          $ra
    ctx->pc = 0x26D03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D03Cu;
        // 0x26d040: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D044u;
    // 0x26d044: 0x0  nop
    ctx->pc = 0x26d044u;
    // NOP
    // 0x26d048: 0x0  nop
    ctx->pc = 0x26d048u;
    // NOP
    // 0x26d04c: 0x0  nop
    ctx->pc = 0x26d04cu;
    // NOP
    ctx->pc = 0x26d050u;
}
