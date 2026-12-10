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

// Function: sub_001CB080
// Address: 0x1cb080 - 0x1cb1f0
void sub_001CB080_0x1cb080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB080_0x1cb080");
#endif

    switch (ctx->pc) {
        case 0x1cb0c4u: goto label_1cb0c4;
        case 0x1cb1c8u: goto label_1cb1c8;
        case 0x1cb1d0u: goto label_1cb1d0;
        case 0x1cb1d8u: goto label_1cb1d8;
        default: break;
    }

    ctx->pc = 0x1cb080u;

    // 0x1cb080: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1cb080u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1cb084: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1cb084u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb088: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1cb088u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb08c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1cb08cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb090: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x1cb090u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb094: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1cb094u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb098: 0x10200039  beqz        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x1CB098u;
    {
        const bool branch_taken_0x1cb098 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB098u;
        // 0x1cb09c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb098) {
            ctx->pc = 0x1CB180u;
            goto label_1cb180;
        }
    }
    ctx->pc = 0x1CB0A0u;
    // 0x1cb0a0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1cb0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1cb0a4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1cb0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1cb0a8: 0x8c6aa5d0  lw          $t2, -0x5A30($v1)
    ctx->pc = 0x1cb0a8u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x50A5D0u));
    // 0x1cb0ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cb0acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb0b0: 0x8c49a5d4  lw          $t1, -0x5A2C($v0)
    ctx->pc = 0x1cb0b0u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x50A5D4u));
    // 0x1cb0b4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1cb0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1cb0b8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1cb0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1cb0bc: 0x8c68a5d8  lw          $t0, -0x5A28($v1)
    ctx->pc = 0x1cb0bcu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x50A5D8u));
    // 0x1cb0c0: 0x8c47a5dc  lw          $a3, -0x5A24($v0)
    ctx->pc = 0x1cb0c0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x50A5DCu));
label_1cb0c4:
    // 0x1cb0c4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1cb0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1cb0c8: 0x143082b  sltu        $at, $t2, $v1
    ctx->pc = 0x1cb0c8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb0cc: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB0CCu;
    {
        const bool branch_taken_0x1cb0cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb0cc) {
            ctx->pc = 0x1CB0D8u;
            goto label_1cb0d8;
        }
    }
    ctx->pc = 0x1CB0D4u;
    // 0x1cb0d4: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x1cb0d4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
label_1cb0d8:
    // 0x1cb0d8: 0x69082b  sltu        $at, $v1, $t1
    ctx->pc = 0x1cb0d8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1cb0dc: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB0DCu;
    {
        const bool branch_taken_0x1cb0dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb0dc) {
            ctx->pc = 0x1CB0E8u;
            goto label_1cb0e8;
        }
    }
    ctx->pc = 0x1CB0E4u;
    // 0x1cb0e4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1cb0e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1cb0e8:
    // 0x1cb0e8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1cb0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1cb0ec: 0x102082b  sltu        $at, $t0, $v0
    ctx->pc = 0x1cb0ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cb0f0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB0F0u;
    {
        const bool branch_taken_0x1cb0f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb0f0) {
            ctx->pc = 0x1CB100u;
            goto label_1cb100;
        }
    }
    ctx->pc = 0x1CB0F8u;
    // 0x1cb0f8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1cb0f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1cb0fc: 0x0  nop
    ctx->pc = 0x1cb0fcu;
    // NOP
label_1cb100:
    // 0x1cb100: 0x47082b  sltu        $at, $v0, $a3
    ctx->pc = 0x1cb100u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1cb104: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB104u;
    {
        const bool branch_taken_0x1cb104 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb104) {
            ctx->pc = 0x1CB110u;
            goto label_1cb110;
        }
    }
    ctx->pc = 0x1CB10Cu;
    // 0x1cb10c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1cb10cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_1cb110:
    // 0x1cb110: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1cb110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1cb114: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x1cb114u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x1cb118: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x1cb118u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1cb11c: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CB11Cu;
    {
        const bool branch_taken_0x1cb11c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb11c) {
            ctx->pc = 0x1CB1C8u;
            goto label_1cb1c8;
        }
    }
    ctx->pc = 0x1CB124u;
    // 0x1cb124: 0x4600028  bltz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1CB124u;
    {
        const bool branch_taken_0x1cb124 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1cb124) {
            ctx->pc = 0x1CB1C8u;
            goto label_1cb1c8;
        }
    }
    ctx->pc = 0x1CB12Cu;
    // 0x1cb12c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1cb12cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1cb130: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x1cb130u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x1cb134: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x1cb134u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1cb138: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x1CB138u;
    {
        const bool branch_taken_0x1cb138 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb138) {
            ctx->pc = 0x1CB1C8u;
            goto label_1cb1c8;
        }
    }
    ctx->pc = 0x1CB140u;
    // 0x1cb140: 0x4400021  bltz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1CB140u;
    {
        const bool branch_taken_0x1cb140 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1cb140) {
            ctx->pc = 0x1CB1C8u;
            goto label_1cb1c8;
        }
    }
    ctx->pc = 0x1CB148u;
    // 0x1cb148: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1cb148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1cb14c: 0x440001e  bltz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CB14Cu;
    {
        const bool branch_taken_0x1cb14c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1cb14c) {
            ctx->pc = 0x1CB1C8u;
            goto label_1cb1c8;
        }
    }
    ctx->pc = 0x1CB154u;
    // 0x1cb154: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x1cb154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cb158: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cb158u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cb15c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB15Cu;
    {
        const bool branch_taken_0x1cb15c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cb15c) {
            ctx->pc = 0x1CB168u;
            goto label_1cb168;
        }
    }
    ctx->pc = 0x1CB164u;
    // 0x1cb164: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1cb164u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_1cb168:
    // 0x1cb168: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1cb168u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1cb16c: 0x164102a  slt         $v0, $t3, $a0
    ctx->pc = 0x1cb16cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1cb170: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1cb170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1cb174: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x1CB174u;
    {
        const bool branch_taken_0x1cb174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB174u;
        // 0x1cb178: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb174) {
            ctx->pc = 0x1CB0C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb0c4;
        }
    }
    ctx->pc = 0x1CB17Cu;
    // 0x1cb17c: 0x0  nop
    ctx->pc = 0x1cb17cu;
    // NOP
label_1cb180:
    // 0x1cb180: 0x304082a  slt         $at, $t8, $a0
    ctx->pc = 0x1cb180u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1cb184: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CB184u;
    {
        const bool branch_taken_0x1cb184 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb184) {
            ctx->pc = 0x1CB1D0u;
            goto label_1cb1d0;
        }
    }
    ctx->pc = 0x1CB18Cu;
    // 0x1cb18c: 0x1e4082a  slt         $at, $t7, $a0
    ctx->pc = 0x1cb18cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1cb190: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1CB190u;
    {
        const bool branch_taken_0x1cb190 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb190) {
            ctx->pc = 0x1CB1D0u;
            goto label_1cb1d0;
        }
    }
    ctx->pc = 0x1CB198u;
    // 0x1cb198: 0x1c4082a  slt         $at, $t6, $a0
    ctx->pc = 0x1cb198u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1cb19c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1CB19Cu;
    {
        const bool branch_taken_0x1cb19c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb19c) {
            ctx->pc = 0x1CB1D0u;
            goto label_1cb1d0;
        }
    }
    ctx->pc = 0x1CB1A4u;
    // 0x1cb1a4: 0x1a4082a  slt         $at, $t5, $a0
    ctx->pc = 0x1cb1a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1cb1a8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB1A8u;
    {
        const bool branch_taken_0x1cb1a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb1a8) {
            ctx->pc = 0x1CB1D0u;
            goto label_1cb1d0;
        }
    }
    ctx->pc = 0x1CB1B0u;
    // 0x1cb1b0: 0x11800009  beqz        $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB1B0u;
    {
        const bool branch_taken_0x1cb1b0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb1b0) {
            ctx->pc = 0x1CB1D8u;
            goto label_1cb1d8;
        }
    }
    ctx->pc = 0x1CB1B8u;
    // 0x1cb1b8: 0x11840007  beq         $t4, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CB1B8u;
    {
        const bool branch_taken_0x1cb1b8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 4));
        if (branch_taken_0x1cb1b8) {
            ctx->pc = 0x1CB1D8u;
            goto label_1cb1d8;
        }
    }
    ctx->pc = 0x1CB1C0u;
    // 0x1cb1c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CB1C0u;
    {
        const bool branch_taken_0x1cb1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB1C0u;
        // 0x1cb1c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb1c0) {
            ctx->pc = 0x1CB1DCu;
            goto label_1cb1dc;
        }
    }
    ctx->pc = 0x1CB1C8u;
label_1cb1c8:
    // 0x1cb1c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB1C8u;
    {
        const bool branch_taken_0x1cb1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB1C8u;
        // 0x1cb1cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb1c8) {
            ctx->pc = 0x1CB1DCu;
            goto label_1cb1dc;
        }
    }
    ctx->pc = 0x1CB1D0u;
label_1cb1d0:
    // 0x1cb1d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB1D0u;
    {
        const bool branch_taken_0x1cb1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB1D0u;
        // 0x1cb1d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb1d0) {
            ctx->pc = 0x1CB1DCu;
            goto label_1cb1dc;
        }
    }
    ctx->pc = 0x1CB1D8u;
label_1cb1d8:
    // 0x1cb1d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cb1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cb1dc:
    // 0x1cb1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB1E4u;
    // 0x1cb1e4: 0x0  nop
    ctx->pc = 0x1cb1e4u;
    // NOP
    // 0x1cb1e8: 0x0  nop
    ctx->pc = 0x1cb1e8u;
    // NOP
    // 0x1cb1ec: 0x0  nop
    ctx->pc = 0x1cb1ecu;
    // NOP
    ctx->pc = 0x1cb1f0u;
}
