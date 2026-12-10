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

// Function: sub_0025DB90
// Address: 0x25db90 - 0x25ddb0
void sub_0025DB90_0x25db90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025DB90_0x25db90");
#endif

    switch (ctx->pc) {
        case 0x25dbd0u: goto label_25dbd0;
        case 0x25dbdcu: goto label_25dbdc;
        case 0x25dbfcu: goto label_25dbfc;
        case 0x25dc08u: goto label_25dc08;
        case 0x25dc50u: goto label_25dc50;
        case 0x25dd20u: goto label_25dd20;
        default: break;
    }

    ctx->pc = 0x25db90u;

    // 0x25db90: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x25db90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x25db94: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x25db94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x25db98: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x25db98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x25db9c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x25db9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x25dba0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x25dba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x25dba4: 0x3c170057  lui         $s7, 0x57
    ctx->pc = 0x25dba4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)87 << 16));
    // 0x25dba8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x25dba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x25dbac: 0x26f7d080  addiu       $s7, $s7, -0x2F80
    ctx->pc = 0x25dbacu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294955136));
    // 0x25dbb0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25dbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25dbb4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25dbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25dbb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25dbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25dbbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25dbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25dbc0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25dbc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dbc4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25dbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25dbc8: 0x27b100b0  addiu       $s1, $sp, 0xB0
    ctx->pc = 0x25dbc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x25dbcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25dbccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25dbd0:
    // 0x25dbd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25dbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dbd4: 0xc0b8944  jal         func_2E2510
    ctx->pc = 0x25DBD4u;
    SET_GPR_U32(ctx, 31, 0x25DBDCu);
    ctx->pc = 0x25DBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DBD4u;
    // 0x25dbd8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2510u, 0x25DBD4u, 0x25DBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DBDCu;
label_25dbdc:
    // 0x25dbdc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x25dbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x25dbe0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x25dbe0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25dbe4: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x25dbe4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x25dbe8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x25DBE8u;
    {
        const bool branch_taken_0x25dbe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DBE8u;
        // 0x25dbec: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dbe8) {
            ctx->pc = 0x25DBD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25dbd0;
        }
    }
    ctx->pc = 0x25DBF0u;
    // 0x25dbf0: 0x27be00a0  addiu       $fp, $sp, 0xA0
    ctx->pc = 0x25dbf0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x25dbf4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25dbf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dbf8: 0x3c0902d  daddu       $s2, $fp, $zero
    ctx->pc = 0x25dbf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25dbfc:
    // 0x25dbfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25dbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dc00: 0xc0b893c  jal         func_2E24F0
    ctx->pc = 0x25DC00u;
    SET_GPR_U32(ctx, 31, 0x25DC08u);
    ctx->pc = 0x25DC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DC00u;
    // 0x25dc04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E24F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E24F0u, 0x25DC00u, 0x25DC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DC08u;
label_25dc08:
    // 0x25dc08: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25dc08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25dc0c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x25dc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x25dc10: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x25dc10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x25dc14: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x25DC14u;
    {
        const bool branch_taken_0x25dc14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC14u;
        // 0x25dc18: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc14) {
            ctx->pc = 0x25DBFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25dbfc;
        }
    }
    ctx->pc = 0x25DC1Cu;
    // 0x25dc1c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x25dc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x25dc20: 0x8fb200b4  lw          $s2, 0xB4($sp)
    ctx->pc = 0x25dc20u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x25dc24: 0xc460a1b8  lwc1        $f0, -0x5E48($v1)
    ctx->pc = 0x25dc24u;
    { uint32_t bits = FAST_READ32(0x3BA1B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25dc28: 0x8fb000b8  lw          $s0, 0xB8($sp)
    ctx->pc = 0x25dc28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x25dc2c: 0x8fb800bc  lw          $t8, 0xBC($sp)
    ctx->pc = 0x25dc2cu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x25dc30: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x25dc30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dc34: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x25dc34u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dc38: 0xe7a000cc  swc1        $f0, 0xCC($sp)
    ctx->pc = 0x25dc38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 204), bits); }
    // 0x25dc3c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x25dc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x25dc40: 0x93a700cc  lbu         $a3, 0xCC($sp)
    ctx->pc = 0x25dc40u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x25dc44: 0x93a600cd  lbu         $a2, 0xCD($sp)
    ctx->pc = 0x25dc44u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 205)));
    // 0x25dc48: 0x93a500ce  lbu         $a1, 0xCE($sp)
    ctx->pc = 0x25dc48u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 206)));
    // 0x25dc4c: 0x93a400cf  lbu         $a0, 0xCF($sp)
    ctx->pc = 0x25dc4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
label_25dc50:
    // 0x25dc50: 0x2ec4021  addu        $t0, $s7, $t4
    ctx->pc = 0x25dc50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 12)));
    // 0x25dc54: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x25dc54u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dc58: 0xa1070028  sb          $a3, 0x28($t0)
    ctx->pc = 0x25dc58u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 40), (uint8_t)GPR_U32(ctx, 7));
    // 0x25dc5c: 0x25ad0006  addiu       $t5, $t5, 0x6
    ctx->pc = 0x25dc5cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 6));
    // 0x25dc60: 0xa1060029  sb          $a2, 0x29($t0)
    ctx->pc = 0x25dc60u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 41), (uint8_t)GPR_U32(ctx, 6));
    // 0x25dc64: 0xd5100  sll         $t2, $t5, 4
    ctx->pc = 0x25dc64u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x25dc68: 0xa105002a  sb          $a1, 0x2A($t0)
    ctx->pc = 0x25dc68u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 42), (uint8_t)GPR_U32(ctx, 5));
    // 0x25dc6c: 0x6c9821  addu        $s3, $v1, $t4
    ctx->pc = 0x25dc6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x25dc70: 0xa104002b  sb          $a0, 0x2B($t0)
    ctx->pc = 0x25dc70u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 43), (uint8_t)GPR_U32(ctx, 4));
    // 0x25dc74: 0x24c8821  addu        $s1, $s2, $t4
    ctx->pc = 0x25dc74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 12)));
    // 0x25dc78: 0xa1070038  sb          $a3, 0x38($t0)
    ctx->pc = 0x25dc78u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 56), (uint8_t)GPR_U32(ctx, 7));
    // 0x25dc7c: 0x20cc821  addu        $t9, $s0, $t4
    ctx->pc = 0x25dc7cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
    // 0x25dc80: 0xa1060039  sb          $a2, 0x39($t0)
    ctx->pc = 0x25dc80u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 57), (uint8_t)GPR_U32(ctx, 6));
    // 0x25dc84: 0x30c7821  addu        $t7, $t8, $t4
    ctx->pc = 0x25dc84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 12)));
    // 0x25dc88: 0xa105003a  sb          $a1, 0x3A($t0)
    ctx->pc = 0x25dc88u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 58), (uint8_t)GPR_U32(ctx, 5));
    // 0x25dc8c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x25dc8cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dc90: 0xa104003b  sb          $a0, 0x3B($t0)
    ctx->pc = 0x25dc90u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 59), (uint8_t)GPR_U32(ctx, 4));
    // 0x25dc94: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x25dc94u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dc98: 0x92760008  lbu         $s6, 0x8($s3)
    ctx->pc = 0x25dc98u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x25dc9c: 0x10a5021  addu        $t2, $t0, $t2
    ctx->pc = 0x25dc9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x25dca0: 0x92750009  lbu         $s5, 0x9($s3)
    ctx->pc = 0x25dca0u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
    // 0x25dca4: 0x9274000a  lbu         $s4, 0xA($s3)
    ctx->pc = 0x25dca4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x25dca8: 0x9273000b  lbu         $s3, 0xB($s3)
    ctx->pc = 0x25dca8u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 11)));
    // 0x25dcac: 0xa1160048  sb          $s6, 0x48($t0)
    ctx->pc = 0x25dcacu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 72), (uint8_t)GPR_U32(ctx, 22));
    // 0x25dcb0: 0xa1150049  sb          $s5, 0x49($t0)
    ctx->pc = 0x25dcb0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 73), (uint8_t)GPR_U32(ctx, 21));
    // 0x25dcb4: 0xa114004a  sb          $s4, 0x4A($t0)
    ctx->pc = 0x25dcb4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 74), (uint8_t)GPR_U32(ctx, 20));
    // 0x25dcb8: 0xa113004b  sb          $s3, 0x4B($t0)
    ctx->pc = 0x25dcb8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 75), (uint8_t)GPR_U32(ctx, 19));
    // 0x25dcbc: 0x92350008  lbu         $s5, 0x8($s1)
    ctx->pc = 0x25dcbcu;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x25dcc0: 0x92340009  lbu         $s4, 0x9($s1)
    ctx->pc = 0x25dcc0u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x25dcc4: 0x9233000a  lbu         $s3, 0xA($s1)
    ctx->pc = 0x25dcc4u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x25dcc8: 0x9231000b  lbu         $s1, 0xB($s1)
    ctx->pc = 0x25dcc8u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x25dccc: 0xa1150058  sb          $s5, 0x58($t0)
    ctx->pc = 0x25dcccu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 88), (uint8_t)GPR_U32(ctx, 21));
    // 0x25dcd0: 0xa1140059  sb          $s4, 0x59($t0)
    ctx->pc = 0x25dcd0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 89), (uint8_t)GPR_U32(ctx, 20));
    // 0x25dcd4: 0xa113005a  sb          $s3, 0x5A($t0)
    ctx->pc = 0x25dcd4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 90), (uint8_t)GPR_U32(ctx, 19));
    // 0x25dcd8: 0xa111005b  sb          $s1, 0x5B($t0)
    ctx->pc = 0x25dcd8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 91), (uint8_t)GPR_U32(ctx, 17));
    // 0x25dcdc: 0x93340008  lbu         $s4, 0x8($t9)
    ctx->pc = 0x25dcdcu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 8)));
    // 0x25dce0: 0x93330009  lbu         $s3, 0x9($t9)
    ctx->pc = 0x25dce0u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 9)));
    // 0x25dce4: 0x9331000a  lbu         $s1, 0xA($t9)
    ctx->pc = 0x25dce4u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 10)));
    // 0x25dce8: 0x9335000b  lbu         $s5, 0xB($t9)
    ctx->pc = 0x25dce8u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 11)));
    // 0x25dcec: 0xa1140068  sb          $s4, 0x68($t0)
    ctx->pc = 0x25dcecu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 104), (uint8_t)GPR_U32(ctx, 20));
    // 0x25dcf0: 0xa1130069  sb          $s3, 0x69($t0)
    ctx->pc = 0x25dcf0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 105), (uint8_t)GPR_U32(ctx, 19));
    // 0x25dcf4: 0xa111006a  sb          $s1, 0x6A($t0)
    ctx->pc = 0x25dcf4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 106), (uint8_t)GPR_U32(ctx, 17));
    // 0x25dcf8: 0xa115006b  sb          $s5, 0x6B($t0)
    ctx->pc = 0x25dcf8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 107), (uint8_t)GPR_U32(ctx, 21));
    // 0x25dcfc: 0x91f40008  lbu         $s4, 0x8($t7)
    ctx->pc = 0x25dcfcu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x25dd00: 0x91f30009  lbu         $s3, 0x9($t7)
    ctx->pc = 0x25dd00u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 9)));
    // 0x25dd04: 0x91f1000a  lbu         $s1, 0xA($t7)
    ctx->pc = 0x25dd04u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 10)));
    // 0x25dd08: 0x91ef000b  lbu         $t7, 0xB($t7)
    ctx->pc = 0x25dd08u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 11)));
    // 0x25dd0c: 0xa1140078  sb          $s4, 0x78($t0)
    ctx->pc = 0x25dd0cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 120), (uint8_t)GPR_U32(ctx, 20));
    // 0x25dd10: 0xa1130079  sb          $s3, 0x79($t0)
    ctx->pc = 0x25dd10u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 121), (uint8_t)GPR_U32(ctx, 19));
    // 0x25dd14: 0xa111007a  sb          $s1, 0x7A($t0)
    ctx->pc = 0x25dd14u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 122), (uint8_t)GPR_U32(ctx, 17));
    // 0x25dd18: 0xa10f007b  sb          $t7, 0x7B($t0)
    ctx->pc = 0x25dd18u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 123), (uint8_t)GPR_U32(ctx, 15));
    // 0x25dd1c: 0x0  nop
    ctx->pc = 0x25dd1cu;
    // NOP
label_25dd20:
    // 0x25dd20: 0x8d680000  lw          $t0, 0x0($t3)
    ctx->pc = 0x25dd20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x25dd24: 0x1100000a  beqz        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x25DD24u;
    {
        const bool branch_taken_0x25dd24 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x25dd24) {
            ctx->pc = 0x25DD50u;
            goto label_25dd50;
        }
    }
    ctx->pc = 0x25DD2Cu;
    // 0x25dd2c: 0x1884021  addu        $t0, $t4, $t0
    ctx->pc = 0x25dd2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x25dd30: 0x91130020  lbu         $s3, 0x20($t0)
    ctx->pc = 0x25dd30u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x25dd34: 0x91110021  lbu         $s1, 0x21($t0)
    ctx->pc = 0x25dd34u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 33)));
    // 0x25dd38: 0x910f0022  lbu         $t7, 0x22($t0)
    ctx->pc = 0x25dd38u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 34)));
    // 0x25dd3c: 0x91080023  lbu         $t0, 0x23($t0)
    ctx->pc = 0x25dd3cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 35)));
    // 0x25dd40: 0xa1530028  sb          $s3, 0x28($t2)
    ctx->pc = 0x25dd40u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 40), (uint8_t)GPR_U32(ctx, 19));
    // 0x25dd44: 0xa1510029  sb          $s1, 0x29($t2)
    ctx->pc = 0x25dd44u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 41), (uint8_t)GPR_U32(ctx, 17));
    // 0x25dd48: 0xa14f002a  sb          $t7, 0x2A($t2)
    ctx->pc = 0x25dd48u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 42), (uint8_t)GPR_U32(ctx, 15));
    // 0x25dd4c: 0xa148002b  sb          $t0, 0x2B($t2)
    ctx->pc = 0x25dd4cu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 43), (uint8_t)GPR_U32(ctx, 8));
label_25dd50:
    // 0x25dd50: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x25dd50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x25dd54: 0x29c80004  slti        $t0, $t6, 0x4
    ctx->pc = 0x25dd54u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x25dd58: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x25dd58u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x25dd5c: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x25dd5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x25dd60: 0x1500ffef  bnez        $t0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x25DD60u;
    {
        const bool branch_taken_0x25dd60 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD60u;
        // 0x25dd64: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dd60) {
            ctx->pc = 0x25DD20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25dd20;
        }
    }
    ctx->pc = 0x25DD68u;
    // 0x25dd68: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x25dd68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x25dd6c: 0x29280004  slti        $t0, $t1, 0x4
    ctx->pc = 0x25dd6cu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x25dd70: 0x1500ffb7  bnez        $t0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x25DD70u;
    {
        const bool branch_taken_0x25dd70 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD70u;
        // 0x25dd74: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dd70) {
            ctx->pc = 0x25DC50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25dc50;
        }
    }
    ctx->pc = 0x25DD78u;
    // 0x25dd78: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x25dd78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x25dd7c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x25dd7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25dd80: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x25dd80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25dd84: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x25dd84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25dd88: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25dd88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25dd8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25dd8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25dd90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25dd90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25dd94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25dd94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25dd98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25dd98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25dd9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25dd9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25dda0: 0x3e00008  jr          $ra
    ctx->pc = 0x25DDA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DDA0u;
        // 0x25dda4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DDA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DDA8u;
    // 0x25dda8: 0x0  nop
    ctx->pc = 0x25dda8u;
    // NOP
    // 0x25ddac: 0x0  nop
    ctx->pc = 0x25ddacu;
    // NOP
    ctx->pc = 0x25ddb0u;
}
