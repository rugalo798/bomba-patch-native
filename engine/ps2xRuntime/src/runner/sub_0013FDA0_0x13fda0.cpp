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

// Function: sub_0013FDA0
// Address: 0x13fda0 - 0x13ff10
void sub_0013FDA0_0x13fda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FDA0_0x13fda0");
#endif

    switch (ctx->pc) {
        case 0x13fe2cu: goto label_13fe2c;
        case 0x13fe58u: goto label_13fe58;
        case 0x13fe60u: goto label_13fe60;
        case 0x13fec4u: goto label_13fec4;
        case 0x13fef8u: goto label_13fef8;
        case 0x13ff08u: goto label_13ff08;
        default: break;
    }

    ctx->pc = 0x13fda0u;

    // 0x13fda0: 0x24a20020  addiu       $v0, $a1, 0x20
    ctx->pc = 0x13fda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x13fda4: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x13fda4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x13fda8: 0x21902  srl         $v1, $v0, 4
    ctx->pc = 0x13fda8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x13fdac: 0x246bffff  addiu       $t3, $v1, -0x1
    ctx->pc = 0x13fdacu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x13fdb0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13fdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x13fdb4: 0x1621025  or          $v0, $t3, $v0
    ctx->pc = 0x13fdb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x13fdb8: 0x24830010  addiu       $v1, $a0, 0x10
    ctx->pc = 0x13fdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x13fdbc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13fdbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13fdc0: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x13fdc0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fdc4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x13fdc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x13fdc8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x13fdc8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fdcc: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x13fdccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x13fdd0: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x13fdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x13fdd4: 0x10200042  beqz        $at, . + 4 + (0x42 << 2)
    ctx->pc = 0x13FDD4u;
    {
        const bool branch_taken_0x13fdd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FDD4u;
        // 0x13fdd8: 0xac88000c  sw          $t0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fdd4) {
            ctx->pc = 0x13FEE0u;
            goto label_13fee0;
        }
    }
    ctx->pc = 0x13FDDCu;
    // 0x13fddc: 0x24a7000f  addiu       $a3, $a1, 0xF
    ctx->pc = 0x13fddcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x13fde0: 0x24a2ff80  addiu       $v0, $a1, -0x80
    ctx->pc = 0x13fde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967168));
    // 0x13fde4: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x13FDE4u;
    {
        const bool branch_taken_0x13fde4 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x13FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FDE4u;
        // 0x13fde8: 0x72103  sra         $a0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fde4) {
            ctx->pc = 0x13FDF4u;
            goto label_13fdf4;
        }
    }
    ctx->pc = 0x13FDECu;
    // 0x13fdec: 0x24e4000f  addiu       $a0, $a3, 0xF
    ctx->pc = 0x13fdecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 15));
    // 0x13fdf0: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x13fdf0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
label_13fdf4:
    // 0x13fdf4: 0x28810009  slti        $at, $a0, 0x9
    ctx->pc = 0x13fdf4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x13fdf8: 0x1420002f  bnez        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x13FDF8u;
    {
        const bool branch_taken_0x13fdf8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x13fdf8) {
            ctx->pc = 0x13FEB8u;
            goto label_13feb8;
        }
    }
    ctx->pc = 0x13FE00u;
    // 0x13fe00: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x13fe00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x13fe04: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x13fe04u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fe08: 0x1420003b  bnez        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x13FE08u;
    {
        const bool branch_taken_0x13fe08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FE08u;
        // 0x13fe0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fe08) {
            ctx->pc = 0x13FEF8u;
            goto label_13fef8;
        }
    }
    ctx->pc = 0x13FE10u;
    // 0x13fe10: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x13fe10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x13fe14: 0x3421fff0  ori         $at, $at, 0xFFF0
    ctx->pc = 0x13fe14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65520);
    // 0x13fe18: 0xa1082a  slt         $at, $a1, $at
    ctx->pc = 0x13fe18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x13fe1c: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x13FE1Cu;
    {
        const bool branch_taken_0x13fe1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fe1c) {
            ctx->pc = 0x13FEF8u;
            goto label_13fef8;
        }
    }
    ctx->pc = 0x13FE24u;
    // 0x13fe24: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x13FE24u;
    {
        const bool branch_taken_0x13fe24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FE24u;
        // 0x13fe28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fe24) {
            ctx->pc = 0x13FEF8u;
            goto label_13fef8;
        }
    }
    ctx->pc = 0x13FE2Cu;
label_13fe2c:
    // 0x13fe2c: 0xa72024  and         $a0, $a1, $a3
    ctx->pc = 0x13fe2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x13fe30: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13FE30u;
    {
        const bool branch_taken_0x13fe30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FE30u;
        // 0x13fe34: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fe30) {
            ctx->pc = 0x13FE4Cu;
            goto label_13fe4c;
        }
    }
    ctx->pc = 0x13FE38u;
    // 0x13fe38: 0x24a4000f  addiu       $a0, $a1, 0xF
    ctx->pc = 0x13fe38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x13fe3c: 0x872024  and         $a0, $a0, $a3
    ctx->pc = 0x13fe3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x13fe40: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13FE40u;
    {
        const bool branch_taken_0x13fe40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fe40) {
            ctx->pc = 0x13FE4Cu;
            goto label_13fe4c;
        }
    }
    ctx->pc = 0x13FE48u;
    // 0x13fe48: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x13fe48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13fe4c:
    // 0x13fe4c: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13FE4Cu;
    {
        const bool branch_taken_0x13fe4c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fe4c) {
            ctx->pc = 0x13FE58u;
            goto label_13fe58;
        }
    }
    ctx->pc = 0x13FE54u;
    // 0x13fe54: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x13fe54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13fe58:
    // 0x13fe58: 0x11a00017  beqz        $t5, . + 4 + (0x17 << 2)
    ctx->pc = 0x13FE58u;
    {
        const bool branch_taken_0x13fe58 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fe58) {
            ctx->pc = 0x13FEB8u;
            goto label_13feb8;
        }
    }
    ctx->pc = 0x13FE60u;
label_13fe60:
    // 0x13fe60: 0x78c70000  lq          $a3, 0x0($a2)
    ctx->pc = 0x13fe60u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x13fe64: 0x256b0080  addiu       $t3, $t3, 0x80
    ctx->pc = 0x13fe64u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 128));
    // 0x13fe68: 0x162202a  slt         $a0, $t3, $v0
    ctx->pc = 0x13fe68u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x13fe6c: 0x7d870000  sq          $a3, 0x0($t4)
    ctx->pc = 0x13fe6cu;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 7));
    // 0x13fe70: 0x78c70010  lq          $a3, 0x10($a2)
    ctx->pc = 0x13fe70u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x13fe74: 0x7d870010  sq          $a3, 0x10($t4)
    ctx->pc = 0x13fe74u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 16), GPR_VEC(ctx, 7));
    // 0x13fe78: 0x78c70020  lq          $a3, 0x20($a2)
    ctx->pc = 0x13fe78u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x13fe7c: 0x7d870020  sq          $a3, 0x20($t4)
    ctx->pc = 0x13fe7cu;
    WRITE128(ADD32(GPR_U32(ctx, 12), 32), GPR_VEC(ctx, 7));
    // 0x13fe80: 0x78c70030  lq          $a3, 0x30($a2)
    ctx->pc = 0x13fe80u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x13fe84: 0x7d870030  sq          $a3, 0x30($t4)
    ctx->pc = 0x13fe84u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 48), GPR_VEC(ctx, 7));
    // 0x13fe88: 0x78c70040  lq          $a3, 0x40($a2)
    ctx->pc = 0x13fe88u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x13fe8c: 0x7d870040  sq          $a3, 0x40($t4)
    ctx->pc = 0x13fe8cu;
    WRITE128(ADD32(GPR_U32(ctx, 12), 64), GPR_VEC(ctx, 7));
    // 0x13fe90: 0x78c70050  lq          $a3, 0x50($a2)
    ctx->pc = 0x13fe90u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 6), 80)));
    // 0x13fe94: 0x7d870050  sq          $a3, 0x50($t4)
    ctx->pc = 0x13fe94u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 80), GPR_VEC(ctx, 7));
    // 0x13fe98: 0x78c70060  lq          $a3, 0x60($a2)
    ctx->pc = 0x13fe98u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x13fe9c: 0x7d870060  sq          $a3, 0x60($t4)
    ctx->pc = 0x13fe9cu;
    WRITE128(ADD32(GPR_U32(ctx, 12), 96), GPR_VEC(ctx, 7));
    // 0x13fea0: 0x78c70070  lq          $a3, 0x70($a2)
    ctx->pc = 0x13fea0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 6), 112)));
    // 0x13fea4: 0x7d870070  sq          $a3, 0x70($t4)
    ctx->pc = 0x13fea4u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 112), GPR_VEC(ctx, 7));
    // 0x13fea8: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x13fea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x13feac: 0x1480ffec  bnez        $a0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x13FEACu;
    {
        const bool branch_taken_0x13feac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FEACu;
        // 0x13feb0: 0x258c0080  addiu       $t4, $t4, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13feac) {
            ctx->pc = 0x13FE60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fe60;
        }
    }
    ctx->pc = 0x13FEB4u;
    // 0x13feb4: 0x0  nop
    ctx->pc = 0x13feb4u;
    // NOP
label_13feb8:
    // 0x13feb8: 0x165082a  slt         $at, $t3, $a1
    ctx->pc = 0x13feb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x13febc: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x13FEBCu;
    {
        const bool branch_taken_0x13febc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13febc) {
            ctx->pc = 0x13FEE0u;
            goto label_13fee0;
        }
    }
    ctx->pc = 0x13FEC4u;
label_13fec4:
    // 0x13fec4: 0x78c40000  lq          $a0, 0x0($a2)
    ctx->pc = 0x13fec4u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x13fec8: 0x256b0010  addiu       $t3, $t3, 0x10
    ctx->pc = 0x13fec8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x13fecc: 0x165102a  slt         $v0, $t3, $a1
    ctx->pc = 0x13feccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x13fed0: 0x7d840000  sq          $a0, 0x0($t4)
    ctx->pc = 0x13fed0u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 4));
    // 0x13fed4: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x13fed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x13fed8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13FED8u;
    {
        const bool branch_taken_0x13fed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FED8u;
        // 0x13fedc: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fed8) {
            ctx->pc = 0x13FEC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fec4;
        }
    }
    ctx->pc = 0x13FEE0u;
label_13fee0:
    // 0x13fee0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13fee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13fee4: 0xac690000  sw          $t1, 0x0($v1)
    ctx->pc = 0x13fee4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
    // 0x13fee8: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x13fee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x13feec: 0xac6a0004  sw          $t2, 0x4($v1)
    ctx->pc = 0x13feecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 10));
    // 0x13fef0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13FEF0u;
    {
        const bool branch_taken_0x13fef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FEF0u;
        // 0x13fef4: 0xfc600008  sd          $zero, 0x8($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fef0) {
            ctx->pc = 0x13FF08u;
            goto label_13ff08;
        }
    }
    ctx->pc = 0x13FEF8u;
label_13fef8:
    // 0x13fef8: 0x1080ffd7  beqz        $a0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x13FEF8u;
    {
        const bool branch_taken_0x13fef8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fef8) {
            ctx->pc = 0x13FE58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fe58;
        }
    }
    ctx->pc = 0x13FF00u;
    // 0x13ff00: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x13FF00u;
    {
        const bool branch_taken_0x13ff00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF00u;
        // 0x13ff04: 0x3c078000  lui         $a3, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ff00) {
            ctx->pc = 0x13FE2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fe2c;
        }
    }
    ctx->pc = 0x13FF08u;
label_13ff08:
    // 0x13ff08: 0x3e00008  jr          $ra
    ctx->pc = 0x13FF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FF10u;
}
