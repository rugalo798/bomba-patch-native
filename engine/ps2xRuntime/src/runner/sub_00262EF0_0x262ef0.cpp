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

// Function: sub_00262EF0
// Address: 0x262ef0 - 0x263070
void sub_00262EF0_0x262ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262EF0_0x262ef0");
#endif

    switch (ctx->pc) {
        case 0x262f34u: goto label_262f34;
        case 0x262f54u: goto label_262f54;
        case 0x262f98u: goto label_262f98;
        case 0x262fa0u: goto label_262fa0;
        case 0x262fd4u: goto label_262fd4;
        case 0x263000u: goto label_263000;
        case 0x263004u: goto label_263004;
        case 0x263018u: goto label_263018;
        case 0x26302cu: goto label_26302c;
        case 0x263044u: goto label_263044;
        case 0x26304cu: goto label_26304c;
        default: break;
    }

    ctx->pc = 0x262ef0u;

    // 0x262ef0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x262ef4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262ef8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x262ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x262efc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x262efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x262f00: 0x9048d214  lbu         $t0, -0x2DEC($v0)
    ctx->pc = 0x262f00u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x56D214u));
    // 0x262f04: 0x1100001a  beqz        $t0, . + 4 + (0x1A << 2)
    ctx->pc = 0x262F04u;
    {
        const bool branch_taken_0x262f04 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x262F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F04u;
        // 0x262f08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262f04) {
            ctx->pc = 0x262F70u;
            goto label_262f70;
        }
    }
    ctx->pc = 0x262F0Cu;
    // 0x262f0c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262f10: 0x8c43d218  lw          $v1, -0x2DE8($v0)
    ctx->pc = 0x262f10u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56D218u));
    // 0x262f14: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x262f14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x262f18: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x262f18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x262f1c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x262F1Cu;
    {
        const bool branch_taken_0x262f1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x262F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F1Cu;
        // 0x262f20: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262f1c) {
            ctx->pc = 0x262F70u;
            goto label_262f70;
        }
    }
    ctx->pc = 0x262F24u;
    // 0x262f24: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262f28: 0x24650008  addiu       $a1, $v1, 0x8
    ctx->pc = 0x262f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x262f2c: 0x8c46d21c  lw          $a2, -0x2DE4($v0)
    ctx->pc = 0x262f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56D21Cu));
    // 0x262f30: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x262f30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_262f34:
    // 0x262f34: 0x3123ffff  andi        $v1, $t1, 0xFFFF
    ctx->pc = 0x262f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x262f38: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x262f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x262f3c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x262f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x262f40: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x262f40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x262f44: 0x14470003  bne         $v0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x262F44u;
    {
        const bool branch_taken_0x262f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x262f44) {
            ctx->pc = 0x262F54u;
            goto label_262f54;
        }
    }
    ctx->pc = 0x262F4Cu;
    // 0x262f4c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x262F4Cu;
    {
        const bool branch_taken_0x262f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262f4c) {
            ctx->pc = 0x262F78u;
            goto label_262f78;
        }
    }
    ctx->pc = 0x262F54u;
label_262f54:
    // 0x262f54: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x262f54u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x262f58: 0x25230001  addiu       $v1, $t1, 0x1
    ctx->pc = 0x262f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x262f5c: 0x3069ffff  andi        $t1, $v1, 0xFFFF
    ctx->pc = 0x262f5cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x262f60: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x262f60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x262f64: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x262F64u;
    {
        const bool branch_taken_0x262f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x262f64) {
            ctx->pc = 0x262F34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262f34;
        }
    }
    ctx->pc = 0x262F6Cu;
    // 0x262f6c: 0x0  nop
    ctx->pc = 0x262f6cu;
    // NOP
label_262f70:
    // 0x262f70: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x262f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x262f74: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x262f74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_262f78:
    // 0x262f78: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x262F78u;
    {
        const bool branch_taken_0x262f78 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x262f78) {
            ctx->pc = 0x262F98u;
            goto label_262f98;
        }
    }
    ctx->pc = 0x262F80u;
    // 0x262f80: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x262f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x262f84: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x262f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x262f88: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x262F88u;
    {
        const bool branch_taken_0x262f88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x262f88) {
            ctx->pc = 0x262FA0u;
            goto label_262fa0;
        }
    }
    ctx->pc = 0x262F90u;
    // 0x262f90: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x262F90u;
    {
        const bool branch_taken_0x262f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F90u;
        // 0x262f94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262f90) {
            ctx->pc = 0x26304Cu;
            goto label_26304c;
        }
    }
    ctx->pc = 0x262F98u;
label_262f98:
    // 0x262f98: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x262F98u;
    {
        const bool branch_taken_0x262f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F98u;
        // 0x262f9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262f98) {
            ctx->pc = 0x26304Cu;
            goto label_26304c;
        }
    }
    ctx->pc = 0x262FA0u;
label_262fa0:
    // 0x262fa0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262fa4: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x262fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x262fa8: 0x8c46d218  lw          $a2, -0x2DE8($v0)
    ctx->pc = 0x262fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955544)));
    // 0x262fac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262fb0: 0x94c60008  lhu         $a2, 0x8($a2)
    ctx->pc = 0x262fb0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x262fb4: 0x8c45d210  lw          $a1, -0x2DF0($v0)
    ctx->pc = 0x262fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56D210u));
    // 0x262fb8: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x262fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x262fbc: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x262fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x262fc0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262fc4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x262fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x262fc8: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x262fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x262fcc: 0xc086404  jal         func_219010
    ctx->pc = 0x262FCCu;
    SET_GPR_U32(ctx, 31, 0x262FD4u);
    ctx->pc = 0x262FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FCCu;
    // 0x262fd0: 0xac43d220  sw          $v1, -0x2DE0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294955552), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219010u, 0x262FCCu, 0x262FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FD4u;
label_262fd4:
    // 0x262fd4: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x262FD4u;
    {
        const bool branch_taken_0x262fd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x262FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FD4u;
        // 0x262fd8: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x262fd4) {
            ctx->pc = 0x26302Cu;
            goto label_26302c;
        }
    }
    ctx->pc = 0x262FDCu;
    // 0x262fdc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x262fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x262fe0: 0x16020018  bne         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x262FE0u;
    {
        const bool branch_taken_0x262fe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x262fe0) {
            ctx->pc = 0x263044u;
            goto label_263044;
        }
    }
    ctx->pc = 0x262FE8u;
    // 0x262fe8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x262fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x262fec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x262fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262ff0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x262FF0u;
    {
        const bool branch_taken_0x262ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x262ff0) {
            ctx->pc = 0x263000u;
            goto label_263000;
        }
    }
    ctx->pc = 0x262FF8u;
    // 0x262ff8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x262FF8u;
    {
        const bool branch_taken_0x262ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262ff8) {
            ctx->pc = 0x263004u;
            goto label_263004;
        }
    }
    ctx->pc = 0x263000u;
label_263000:
    // 0x263000: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x263000u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263004:
    // 0x263004: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x263004u;
    {
        const bool branch_taken_0x263004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x263004) {
            ctx->pc = 0x263018u;
            goto label_263018;
        }
    }
    ctx->pc = 0x26300Cu;
    // 0x26300c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26300cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x263010: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x263010u;
    {
        const bool branch_taken_0x263010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263010u;
        // 0x263014: 0x8c42d220  lw          $v0, -0x2DE0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263010) {
            ctx->pc = 0x263024u;
            goto label_263024;
        }
    }
    ctx->pc = 0x263018u;
label_263018:
    // 0x263018: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x263018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26301c: 0x8c42d220  lw          $v0, -0x2DE0($v0)
    ctx->pc = 0x26301cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56D220u));
    // 0x263020: 0x2442002e  addiu       $v0, $v0, 0x2E
    ctx->pc = 0x263020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 46));
label_263024:
    // 0x263024: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x263024u;
    {
        const bool branch_taken_0x263024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263024u;
        // 0x263028: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263024) {
            ctx->pc = 0x263050u;
            goto label_263050;
        }
    }
    ctx->pc = 0x26302Cu;
label_26302c:
    // 0x26302c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x26302cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x263030: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x263030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263034: 0x1443fff3  bne         $v0, $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x263034u;
    {
        const bool branch_taken_0x263034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x263034) {
            ctx->pc = 0x263004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263004;
        }
    }
    ctx->pc = 0x26303Cu;
    // 0x26303c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x26303Cu;
    {
        const bool branch_taken_0x26303c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26303Cu;
        // 0x263040: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26303c) {
            ctx->pc = 0x263004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263004;
        }
    }
    ctx->pc = 0x263044u;
label_263044:
    // 0x263044: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x263044u;
    {
        const bool branch_taken_0x263044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263044u;
        // 0x263048: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263044) {
            ctx->pc = 0x263004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263004;
        }
    }
    ctx->pc = 0x26304Cu;
label_26304c:
    // 0x26304c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26304cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_263050:
    // 0x263050: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x263050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263054: 0x3e00008  jr          $ra
    ctx->pc = 0x263054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263054u;
        // 0x263058: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26305Cu;
    // 0x26305c: 0x0  nop
    ctx->pc = 0x26305cu;
    // NOP
    // 0x263060: 0x80bbbd0  j           func_2EEF40
    ctx->pc = 0x263060u;
    ctx->pc = 0x263064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263060u;
    // 0x263064: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEF40u, 0x263060u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x263068u;
    // 0x263068: 0x0  nop
    ctx->pc = 0x263068u;
    // NOP
    // 0x26306c: 0x0  nop
    ctx->pc = 0x26306cu;
    // NOP
    ctx->pc = 0x263070u;
}
