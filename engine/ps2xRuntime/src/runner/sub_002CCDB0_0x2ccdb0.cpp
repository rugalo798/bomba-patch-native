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

// Function: sub_002CCDB0
// Address: 0x2ccdb0 - 0x2cd210
void sub_002CCDB0_0x2ccdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CCDB0_0x2ccdb0");
#endif

    switch (ctx->pc) {
        case 0x2ccdccu: goto label_2ccdcc;
        case 0x2ccdf4u: goto label_2ccdf4;
        case 0x2ccec0u: goto label_2ccec0;
        case 0x2ccec8u: goto label_2ccec8;
        case 0x2ccfbcu: goto label_2ccfbc;
        case 0x2ccfc8u: goto label_2ccfc8;
        case 0x2ccfd4u: goto label_2ccfd4;
        case 0x2ccfe0u: goto label_2ccfe0;
        case 0x2ccfecu: goto label_2ccfec;
        case 0x2ccff4u: goto label_2ccff4;
        case 0x2cd088u: goto label_2cd088;
        case 0x2cd0c8u: goto label_2cd0c8;
        case 0x2cd0d0u: goto label_2cd0d0;
        case 0x2cd0f8u: goto label_2cd0f8;
        case 0x2cd100u: goto label_2cd100;
        case 0x2cd128u: goto label_2cd128;
        case 0x2cd130u: goto label_2cd130;
        case 0x2cd184u: goto label_2cd184;
        case 0x2cd194u: goto label_2cd194;
        case 0x2cd19cu: goto label_2cd19c;
        case 0x2cd1acu: goto label_2cd1ac;
        case 0x2cd1c4u: goto label_2cd1c4;
        case 0x2cd1d8u: goto label_2cd1d8;
        default: break;
    }

    ctx->pc = 0x2ccdb0u;

    // 0x2ccdb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ccdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2ccdb4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2ccdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2ccdb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ccdb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ccdbc: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x2ccdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2ccdc0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ccdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ccdc4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CCDC4u;
    {
        const bool branch_taken_0x2ccdc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCDC4u;
        // 0x2ccdc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccdc4) {
            ctx->pc = 0x2CCDE8u;
            goto label_2ccde8;
        }
    }
    ctx->pc = 0x2CCDCCu;
label_2ccdcc:
    // 0x2ccdcc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2ccdccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2ccdd0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ccdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2ccdd4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ccdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2ccdd8: 0x0  nop
    ctx->pc = 0x2ccdd8u;
    // NOP
    // 0x2ccddc: 0x0  nop
    ctx->pc = 0x2ccddcu;
    // NOP
    // 0x2ccde0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2CCDE0u;
    {
        const bool branch_taken_0x2ccde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ccde0) {
            ctx->pc = 0x2CCDCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ccdcc;
        }
    }
    ctx->pc = 0x2CCDE8u;
label_2ccde8:
    // 0x2ccde8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ccde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ccdec: 0x10c20081  beq         $a2, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x2CCDECu;
    {
        const bool branch_taken_0x2ccdec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ccdec) {
            ctx->pc = 0x2CCFF4u;
            goto label_2ccff4;
        }
    }
    ctx->pc = 0x2CCDF4u;
label_2ccdf4:
    // 0x2ccdf4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ccdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ccdf8: 0x14c20033  bne         $a2, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2CCDF8u;
    {
        const bool branch_taken_0x2ccdf8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ccdf8) {
            ctx->pc = 0x2CCEC8u;
            goto label_2ccec8;
        }
    }
    ctx->pc = 0x2CCE00u;
    // 0x2cce00: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cce00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cce04: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2cce04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2cce08: 0x24425648  addiu       $v0, $v0, 0x5648
    ctx->pc = 0x2cce08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22088));
    // 0x2cce0c: 0x435021  addu        $t2, $v0, $v1
    ctx->pc = 0x2cce0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cce10: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cce10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cce14: 0x81480000  lb          $t0, 0x0($t2)
    ctx->pc = 0x2cce14u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2cce18: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2cce18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2cce1c: 0x24425460  addiu       $v0, $v0, 0x5460
    ctx->pc = 0x2cce1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21600));
    // 0x2cce20: 0x434821  addu        $t1, $v0, $v1
    ctx->pc = 0x2cce20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cce24: 0x81460001  lb          $a2, 0x1($t2)
    ctx->pc = 0x2cce24u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x2cce28: 0x81440002  lb          $a0, 0x2($t2)
    ctx->pc = 0x2cce28u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x2cce2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cce2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cce30: 0x81430003  lb          $v1, 0x3($t2)
    ctx->pc = 0x2cce30u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x2cce34: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2cce34u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2cce38: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x2cce38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2cce3c: 0x850b0000  lh          $t3, 0x0($t0)
    ctx->pc = 0x2cce3cu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2cce40: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2cce40u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2cce44: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2cce44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2cce48: 0x1263021  addu        $a2, $t1, $a2
    ctx->pc = 0x2cce48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x2cce4c: 0x850a0002  lh          $t2, 0x2($t0)
    ctx->pc = 0x2cce4cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x2cce50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2cce50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2cce54: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x2cce54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2cce58: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x2cce58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x2cce5c: 0x84c90000  lh          $t1, 0x0($a2)
    ctx->pc = 0x2cce5cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2cce60: 0xa7ab0040  sh          $t3, 0x40($sp)
    ctx->pc = 0x2cce60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 11));
    // 0x2cce64: 0x84c80002  lh          $t0, 0x2($a2)
    ctx->pc = 0x2cce64u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x2cce68: 0xa7aa0042  sh          $t2, 0x42($sp)
    ctx->pc = 0x2cce68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 10));
    // 0x2cce6c: 0xa7a90044  sh          $t1, 0x44($sp)
    ctx->pc = 0x2cce6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 9));
    // 0x2cce70: 0x84860000  lh          $a2, 0x0($a0)
    ctx->pc = 0x2cce70u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cce74: 0xa7a80046  sh          $t0, 0x46($sp)
    ctx->pc = 0x2cce74u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 70), (uint16_t)GPR_U32(ctx, 8));
    // 0x2cce78: 0x84840002  lh          $a0, 0x2($a0)
    ctx->pc = 0x2cce78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2cce7c: 0xa7a60048  sh          $a2, 0x48($sp)
    ctx->pc = 0x2cce7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 6));
    // 0x2cce80: 0xa7a4004a  sh          $a0, 0x4A($sp)
    ctx->pc = 0x2cce80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 4));
    // 0x2cce84: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x2cce84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cce88: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x2cce88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2cce8c: 0xa7a4004c  sh          $a0, 0x4C($sp)
    ctx->pc = 0x2cce8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 4));
    // 0x2cce90: 0x14e2004a  bne         $a3, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x2CCE90u;
    {
        const bool branch_taken_0x2cce90 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CCE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCE90u;
        // 0x2cce94: 0xa7a3004e  sh          $v1, 0x4E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 78), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cce90) {
            ctx->pc = 0x2CCFBCu;
            goto label_2ccfbc;
        }
    }
    ctx->pc = 0x2CCE98u;
    // 0x2cce98: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cce98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cce9c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2cce9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2ccea0: 0x24425384  addiu       $v0, $v0, 0x5384
    ctx->pc = 0x2ccea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21380));
    // 0x2ccea4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ccea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccea8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ccea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cceac: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2cceacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2cceb0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2cceb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cceb4: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x2cceb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x2cceb8: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2CCEB8u;
    SET_GPR_U32(ctx, 31, 0x2CCEC0u);
    ctx->pc = 0x2CCEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCEB8u;
    // 0x2ccebc: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2CCEB8u, 0x2CCEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCEC0u;
label_2ccec0:
    // 0x2ccec0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2CCEC0u;
    {
        const bool branch_taken_0x2ccec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCEC0u;
        // 0x2ccec4: 0x24044e20  addiu       $a0, $zero, 0x4E20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccec0) {
            ctx->pc = 0x2CCFC0u;
            goto label_2ccfc0;
        }
    }
    ctx->pc = 0x2CCEC8u;
label_2ccec8:
    // 0x2ccec8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ccec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ccecc: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2cceccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2cced0: 0x24425620  addiu       $v0, $v0, 0x5620
    ctx->pc = 0x2cced0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22048));
    // 0x2cced4: 0x435021  addu        $t2, $v0, $v1
    ctx->pc = 0x2cced4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cced8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cced8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ccedc: 0x81480000  lb          $t0, 0x0($t2)
    ctx->pc = 0x2ccedcu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2ccee0: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2ccee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2ccee4: 0x24425460  addiu       $v0, $v0, 0x5460
    ctx->pc = 0x2ccee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21600));
    // 0x2ccee8: 0x434821  addu        $t1, $v0, $v1
    ctx->pc = 0x2ccee8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cceec: 0x81460001  lb          $a2, 0x1($t2)
    ctx->pc = 0x2cceecu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x2ccef0: 0x81440002  lb          $a0, 0x2($t2)
    ctx->pc = 0x2ccef0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x2ccef4: 0x28e20004  slti        $v0, $a3, 0x4
    ctx->pc = 0x2ccef4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2ccef8: 0x81430003  lb          $v1, 0x3($t2)
    ctx->pc = 0x2ccef8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x2ccefc: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2ccefcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2ccf00: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x2ccf00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2ccf04: 0x850b0000  lh          $t3, 0x0($t0)
    ctx->pc = 0x2ccf04u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2ccf08: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2ccf08u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2ccf0c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2ccf0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ccf10: 0x1263021  addu        $a2, $t1, $a2
    ctx->pc = 0x2ccf10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x2ccf14: 0x850a0002  lh          $t2, 0x2($t0)
    ctx->pc = 0x2ccf14u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x2ccf18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ccf18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ccf1c: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x2ccf1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2ccf20: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x2ccf20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x2ccf24: 0x84c90000  lh          $t1, 0x0($a2)
    ctx->pc = 0x2ccf24u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2ccf28: 0xa7ab0040  sh          $t3, 0x40($sp)
    ctx->pc = 0x2ccf28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 11));
    // 0x2ccf2c: 0x84c80002  lh          $t0, 0x2($a2)
    ctx->pc = 0x2ccf2cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x2ccf30: 0xa7aa0042  sh          $t2, 0x42($sp)
    ctx->pc = 0x2ccf30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 10));
    // 0x2ccf34: 0xa7a90044  sh          $t1, 0x44($sp)
    ctx->pc = 0x2ccf34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 9));
    // 0x2ccf38: 0x84860000  lh          $a2, 0x0($a0)
    ctx->pc = 0x2ccf38u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ccf3c: 0xa7a80046  sh          $t0, 0x46($sp)
    ctx->pc = 0x2ccf3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 70), (uint16_t)GPR_U32(ctx, 8));
    // 0x2ccf40: 0x84840002  lh          $a0, 0x2($a0)
    ctx->pc = 0x2ccf40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2ccf44: 0xa7a60048  sh          $a2, 0x48($sp)
    ctx->pc = 0x2ccf44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 6));
    // 0x2ccf48: 0xa7a4004a  sh          $a0, 0x4A($sp)
    ctx->pc = 0x2ccf48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 4));
    // 0x2ccf4c: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x2ccf4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ccf50: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x2ccf50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2ccf54: 0xa7a4004c  sh          $a0, 0x4C($sp)
    ctx->pc = 0x2ccf54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 4));
    // 0x2ccf58: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x2CCF58u;
    {
        const bool branch_taken_0x2ccf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CCF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCF58u;
        // 0x2ccf5c: 0xa7a3004e  sh          $v1, 0x4E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 78), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccf58) {
            ctx->pc = 0x2CD088u;
            goto label_2cd088;
        }
    }
    ctx->pc = 0x2CCF60u;
    // 0x2ccf60: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2ccf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ccf64: 0x10e2005a  beq         $a3, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x2CCF64u;
    {
        const bool branch_taken_0x2ccf64 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ccf64) {
            ctx->pc = 0x2CD0D0u;
            goto label_2cd0d0;
        }
    }
    ctx->pc = 0x2CCF6Cu;
    // 0x2ccf6c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2ccf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ccf70: 0x10e20063  beq         $a3, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x2CCF70u;
    {
        const bool branch_taken_0x2ccf70 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ccf70) {
            ctx->pc = 0x2CD100u;
            goto label_2cd100;
        }
    }
    ctx->pc = 0x2CCF78u;
    // 0x2ccf78: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2ccf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2ccf7c: 0x14e2000f  bne         $a3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2CCF7Cu;
    {
        const bool branch_taken_0x2ccf7c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ccf7c) {
            ctx->pc = 0x2CCFBCu;
            goto label_2ccfbc;
        }
    }
    ctx->pc = 0x2CCF84u;
    // 0x2ccf84: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ccf84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ccf88: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2ccf88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2ccf8c: 0x24425380  addiu       $v0, $v0, 0x5380
    ctx->pc = 0x2ccf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21376));
    // 0x2ccf90: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2ccf90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2ccf94: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2ccf94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ccf98: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ccf98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ccf9c: 0x24425384  addiu       $v0, $v0, 0x5384
    ctx->pc = 0x2ccf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21380));
    // 0x2ccfa0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ccfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ccfa4: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x2ccfa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ccfa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ccfa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccfac: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2ccfacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ccfb0: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x2ccfb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x2ccfb4: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2CCFB4u;
    SET_GPR_U32(ctx, 31, 0x2CCFBCu);
    ctx->pc = 0x2CCFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCFB4u;
    // 0x2ccfb8: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2CCFB4u, 0x2CCFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCFBCu;
label_2ccfbc:
    // 0x2ccfbc: 0x24044e20  addiu       $a0, $zero, 0x4E20
    ctx->pc = 0x2ccfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_2ccfc0:
    // 0x2ccfc0: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2CCFC0u;
    SET_GPR_U32(ctx, 31, 0x2CCFC8u);
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2CCFC0u, 0x2CCFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCFC8u;
label_2ccfc8:
    // 0x2ccfc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2ccfc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccfcc: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2CCFCCu;
    SET_GPR_U32(ctx, 31, 0x2CCFD4u);
    ctx->pc = 0x2CCFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCFCCu;
    // 0x2ccfd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2CCFCCu, 0x2CCFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCFD4u;
label_2ccfd4:
    // 0x2ccfd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ccfd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccfd8: 0xc07935c  jal         func_1E4D70
    ctx->pc = 0x2CCFD8u;
    SET_GPR_U32(ctx, 31, 0x2CCFE0u);
    ctx->pc = 0x2CCFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCFD8u;
    // 0x2ccfdc: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4D70u, 0x2CCFD8u, 0x2CCFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCFE0u;
label_2ccfe0:
    // 0x2ccfe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ccfe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccfe4: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CCFE4u;
    SET_GPR_U32(ctx, 31, 0x2CCFECu);
    ctx->pc = 0x2CCFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCFE4u;
    // 0x2ccfe8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CCFE4u, 0x2CCFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCFECu;
label_2ccfec:
    // 0x2ccfec: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2CCFECu;
    {
        const bool branch_taken_0x2ccfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCFECu;
        // 0x2ccff0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccfec) {
            ctx->pc = 0x2CD130u;
            goto label_2cd130;
        }
    }
    ctx->pc = 0x2CCFF4u;
label_2ccff4:
    // 0x2ccff4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ccff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ccff8: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2ccff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2ccffc: 0x24425620  addiu       $v0, $v0, 0x5620
    ctx->pc = 0x2ccffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22048));
    // 0x2cd000: 0x435021  addu        $t2, $v0, $v1
    ctx->pc = 0x2cd000u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cd004: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cd004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cd008: 0x81480000  lb          $t0, 0x0($t2)
    ctx->pc = 0x2cd008u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2cd00c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2cd00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2cd010: 0x24425460  addiu       $v0, $v0, 0x5460
    ctx->pc = 0x2cd010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21600));
    // 0x2cd014: 0x434821  addu        $t1, $v0, $v1
    ctx->pc = 0x2cd014u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cd018: 0x81440001  lb          $a0, 0x1($t2)
    ctx->pc = 0x2cd018u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x2cd01c: 0x81430002  lb          $v1, 0x2($t2)
    ctx->pc = 0x2cd01cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x2cd020: 0x81420003  lb          $v0, 0x3($t2)
    ctx->pc = 0x2cd020u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x2cd024: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2cd024u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2cd028: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x2cd028u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2cd02c: 0x850b0000  lh          $t3, 0x0($t0)
    ctx->pc = 0x2cd02cu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2cd030: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2cd030u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2cd034: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2cd034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2cd038: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x2cd038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2cd03c: 0x850a0002  lh          $t2, 0x2($t0)
    ctx->pc = 0x2cd03cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x2cd040: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2cd040u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cd044: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x2cd044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x2cd048: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x2cd048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x2cd04c: 0x84890000  lh          $t1, 0x0($a0)
    ctx->pc = 0x2cd04cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cd050: 0xa7ab0040  sh          $t3, 0x40($sp)
    ctx->pc = 0x2cd050u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 11));
    // 0x2cd054: 0x84880002  lh          $t0, 0x2($a0)
    ctx->pc = 0x2cd054u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2cd058: 0xa7aa0042  sh          $t2, 0x42($sp)
    ctx->pc = 0x2cd058u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 10));
    // 0x2cd05c: 0xa7a90044  sh          $t1, 0x44($sp)
    ctx->pc = 0x2cd05cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 9));
    // 0x2cd060: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x2cd060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cd064: 0xa7a80046  sh          $t0, 0x46($sp)
    ctx->pc = 0x2cd064u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 70), (uint16_t)GPR_U32(ctx, 8));
    // 0x2cd068: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x2cd068u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2cd06c: 0xa7a40048  sh          $a0, 0x48($sp)
    ctx->pc = 0x2cd06cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x2cd070: 0xa7a3004a  sh          $v1, 0x4A($sp)
    ctx->pc = 0x2cd070u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 3));
    // 0x2cd074: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x2cd074u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2cd078: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x2cd078u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2cd07c: 0xa7a3004c  sh          $v1, 0x4C($sp)
    ctx->pc = 0x2cd07cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 3));
    // 0x2cd080: 0x1000ff5c  b           . + 4 + (-0xA4 << 2)
    ctx->pc = 0x2CD080u;
    {
        const bool branch_taken_0x2cd080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD080u;
        // 0x2cd084: 0xa7a2004e  sh          $v0, 0x4E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 78), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd080) {
            ctx->pc = 0x2CCDF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ccdf4;
        }
    }
    ctx->pc = 0x2CD088u;
label_2cd088:
    // 0x2cd088: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cd088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cd08c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2cd08cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2cd090: 0x24425380  addiu       $v0, $v0, 0x5380
    ctx->pc = 0x2cd090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21376));
    // 0x2cd094: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2cd094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2cd098: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2cd098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2cd09c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2cd09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2cd0a0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cd0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cd0a4: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2cd0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2cd0a8: 0x24425384  addiu       $v0, $v0, 0x5384
    ctx->pc = 0x2cd0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21380));
    // 0x2cd0ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2cd0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2cd0b0: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x2cd0b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cd0b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cd0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd0b8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2cd0b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cd0bc: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x2cd0bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2cd0c0: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2CD0C0u;
    SET_GPR_U32(ctx, 31, 0x2CD0C8u);
    ctx->pc = 0x2CD0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD0C0u;
    // 0x2cd0c4: 0xe7a0002c  swc1        $f0, 0x2C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2CD0C0u, 0x2CD0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD0C8u;
label_2cd0c8:
    // 0x2cd0c8: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x2CD0C8u;
    {
        const bool branch_taken_0x2cd0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd0c8) {
            ctx->pc = 0x2CCFBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ccfbc;
        }
    }
    ctx->pc = 0x2CD0D0u;
label_2cd0d0:
    // 0x2cd0d0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cd0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cd0d4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2cd0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2cd0d8: 0x24425380  addiu       $v0, $v0, 0x5380
    ctx->pc = 0x2cd0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21376));
    // 0x2cd0dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cd0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd0e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cd0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cd0e4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2cd0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2cd0e8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2cd0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cd0ec: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x2cd0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x2cd0f0: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2CD0F0u;
    SET_GPR_U32(ctx, 31, 0x2CD0F8u);
    ctx->pc = 0x2CD0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD0F0u;
    // 0x2cd0f4: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2CD0F0u, 0x2CD0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD0F8u;
label_2cd0f8:
    // 0x2cd0f8: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x2CD0F8u;
    {
        const bool branch_taken_0x2cd0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd0f8) {
            ctx->pc = 0x2CCFBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ccfbc;
        }
    }
    ctx->pc = 0x2CD100u;
label_2cd100:
    // 0x2cd100: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cd100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cd104: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2cd104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2cd108: 0x24425384  addiu       $v0, $v0, 0x5384
    ctx->pc = 0x2cd108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21380));
    // 0x2cd10c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cd10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd110: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cd110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cd114: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2cd114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2cd118: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2cd118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cd11c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x2cd11cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x2cd120: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2CD120u;
    SET_GPR_U32(ctx, 31, 0x2CD128u);
    ctx->pc = 0x2CD124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD120u;
    // 0x2cd124: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2CD120u, 0x2CD128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD128u;
label_2cd128:
    // 0x2cd128: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x2CD128u;
    {
        const bool branch_taken_0x2cd128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd128) {
            ctx->pc = 0x2CCFBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ccfbc;
        }
    }
    ctx->pc = 0x2CD130u;
label_2cd130:
    // 0x2cd130: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cd130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cd134: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD134u;
        // 0x2cd138: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD13Cu;
    // 0x2cd13c: 0x0  nop
    ctx->pc = 0x2cd13cu;
    // NOP
    // 0x2cd140: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2cd140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2cd144: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2cd144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2cd148: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2cd148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2cd14c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cd14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cd150: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2cd150u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd154: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cd154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cd158: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2cd158u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd15c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cd15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cd160: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2cd160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd164: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cd164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cd168: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2cd168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd16c: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x2CD16Cu;
    {
        const bool branch_taken_0x2cd16c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD16Cu;
        // 0x2cd170: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd16c) {
            ctx->pc = 0x2CD194u;
            goto label_2cd194;
        }
    }
    ctx->pc = 0x2CD174u;
    // 0x2cd174: 0x3246ffff  andi        $a2, $s2, 0xFFFF
    ctx->pc = 0x2cd174u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2cd178: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd17c: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2CD17Cu;
    SET_GPR_U32(ctx, 31, 0x2CD184u);
    ctx->pc = 0x2CD180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD17Cu;
    // 0x2cd180: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2CD17Cu, 0x2CD184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD184u;
label_2cd184:
    // 0x2cd184: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CD184u;
    {
        const bool branch_taken_0x2cd184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cd184) {
            ctx->pc = 0x2CD188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD184u;
            // 0x2cd188: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD19Cu;
            goto label_2cd19c;
        }
    }
    ctx->pc = 0x2CD18Cu;
    // 0x2cd18c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2CD18Cu;
    {
        const bool branch_taken_0x2cd18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD18Cu;
        // 0x2cd190: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd18c) {
            ctx->pc = 0x2CD1DCu;
            goto label_2cd1dc;
        }
    }
    ctx->pc = 0x2CD194u;
label_2cd194:
    // 0x2cd194: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2CD194u;
    {
        const bool branch_taken_0x2cd194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD194u;
        // 0x2cd198: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd194) {
            ctx->pc = 0x2CD1DCu;
            goto label_2cd1dc;
        }
    }
    ctx->pc = 0x2CD19Cu;
label_2cd19c:
    // 0x2cd19c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2cd19cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd1a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2cd1a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd1a4: 0xc0b3648  jal         func_2CD920
    ctx->pc = 0x2CD1A4u;
    SET_GPR_U32(ctx, 31, 0x2CD1ACu);
    ctx->pc = 0x2CD1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD1A4u;
    // 0x2cd1a8: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD920u, 0x2CD1A4u, 0x2CD1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD1ACu;
label_2cd1ac:
    // 0x2cd1ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cd1acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd1b0: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2CD1B0u;
    {
        const bool branch_taken_0x2cd1b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd1b0) {
            ctx->pc = 0x2CD1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD1B0u;
            // 0x2cd1b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD1DCu;
            goto label_2cd1dc;
        }
    }
    ctx->pc = 0x2CD1B8u;
    // 0x2cd1b8: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x2cd1b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2cd1bc: 0xc073780  jal         func_1CDE00
    ctx->pc = 0x2CD1BCu;
    SET_GPR_U32(ctx, 31, 0x2CD1C4u);
    ctx->pc = 0x2CD1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD1BCu;
    // 0x2cd1c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE00u, 0x2CD1BCu, 0x2CD1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD1C4u;
label_2cd1c4:
    // 0x2cd1c4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CD1C4u;
    {
        const bool branch_taken_0x2cd1c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd1c4) {
            ctx->pc = 0x2CD1D8u;
            goto label_2cd1d8;
        }
    }
    ctx->pc = 0x2CD1CCu;
    // 0x2cd1cc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2cd1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cd1d0: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x2CD1D0u;
    SET_GPR_U32(ctx, 31, 0x2CD1D8u);
    ctx->pc = 0x2CD1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD1D0u;
    // 0x2cd1d4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x2CD1D0u, 0x2CD1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD1D8u;
label_2cd1d8:
    // 0x2cd1d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2cd1d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2cd1dc:
    // 0x2cd1dc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2cd1dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cd1e0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2cd1e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cd1e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cd1e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cd1e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cd1e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cd1ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cd1ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cd1f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cd1f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cd1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD1F4u;
        // 0x2cd1f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD1FCu;
    // 0x2cd1fc: 0x0  nop
    ctx->pc = 0x2cd1fcu;
    // NOP
    // 0x2cd200: 0x8078fbc  j           func_1E3EF0
    ctx->pc = 0x2CD200u;
    ctx->pc = 0x2CD204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD200u;
    // 0x2cd204: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    sub_001E3EF0_0x1e3ef0(rdram, ctx, runtime); return;
    ctx->pc = 0x2CD208u;
    // 0x2cd208: 0x0  nop
    ctx->pc = 0x2cd208u;
    // NOP
    // 0x2cd20c: 0x0  nop
    ctx->pc = 0x2cd20cu;
    // NOP
    ctx->pc = 0x2cd210u;
}
