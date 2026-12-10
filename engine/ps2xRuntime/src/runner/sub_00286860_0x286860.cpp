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

// Function: sub_00286860
// Address: 0x286860 - 0x286a80
void sub_00286860_0x286860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286860_0x286860");
#endif

    switch (ctx->pc) {
        case 0x286888u: goto label_286888;
        case 0x2868c0u: goto label_2868c0;
        case 0x2868f0u: goto label_2868f0;
        case 0x286934u: goto label_286934;
        case 0x28696cu: goto label_28696c;
        case 0x28699cu: goto label_28699c;
        case 0x2869a4u: goto label_2869a4;
        case 0x2869acu: goto label_2869ac;
        case 0x286a04u: goto label_286a04;
        case 0x286a0cu: goto label_286a0c;
        case 0x286a14u: goto label_286a14;
        case 0x286a6cu: goto label_286a6c;
        case 0x286a74u: goto label_286a74;
        default: break;
    }

    ctx->pc = 0x286860u;

    // 0x286860: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x286864: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x286868: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x286868u;
    {
        const bool branch_taken_0x286868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286868) {
            ctx->pc = 0x28686Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286868u;
            // 0x28686c: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286874u;
            goto label_286874;
        }
    }
    ctx->pc = 0x286870u;
    // 0x286870: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x286870u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286874:
    // 0x286874: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x286874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x286878: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x286878u;
    {
        const bool branch_taken_0x286878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x286878) {
            ctx->pc = 0x286888u;
            goto label_286888;
        }
    }
    ctx->pc = 0x286880u;
    // 0x286880: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x286880u;
    {
        const bool branch_taken_0x286880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286880u;
        // 0x286884: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286880) {
            ctx->pc = 0x2868C0u;
            goto label_2868c0;
        }
    }
    ctx->pc = 0x286888u;
label_286888:
    // 0x286888: 0x4800046  bltz        $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x286888u;
    {
        const bool branch_taken_0x286888 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x286888) {
            ctx->pc = 0x2869A4u;
            goto label_2869a4;
        }
    }
    ctx->pc = 0x286890u;
    // 0x286890: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x286890u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x286894: 0x10200043  beqz        $at, . + 4 + (0x43 << 2)
    ctx->pc = 0x286894u;
    {
        const bool branch_taken_0x286894 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x286894) {
            ctx->pc = 0x2869A4u;
            goto label_2869a4;
        }
    }
    ctx->pc = 0x28689Cu;
    // 0x28689c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x28689cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2868a0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2868a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2868a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2868a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2868a8: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x2868a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x2868ac: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2868acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2868b0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2868b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2868b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2868b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2868b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2868b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2868bc: 0x24430006  addiu       $v1, $v0, 0x6
    ctx->pc = 0x2868bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
label_2868c0:
    // 0x2868c0: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x2868C0u;
    {
        const bool branch_taken_0x2868c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2868c0) {
            ctx->pc = 0x2869ACu;
            goto label_2869ac;
        }
    }
    ctx->pc = 0x2868C8u;
    // 0x2868c8: 0x28a10007  slti        $at, $a1, 0x7
    ctx->pc = 0x2868c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2868cc: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2868CCu;
    {
        const bool branch_taken_0x2868cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2868cc) {
            ctx->pc = 0x2868D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2868CCu;
            // 0x2868d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2868F0u;
            goto label_2868f0;
        }
    }
    ctx->pc = 0x2868D4u;
    // 0x2868d4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2868d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2868d8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2868d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2868dc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2868dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2868e0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2868e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2868e4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2868e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2868e8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2868e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2868ec: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2868ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_2868f0:
    // 0x2868f0: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2868F0u;
    {
        const bool branch_taken_0x2868f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2868f0) {
            ctx->pc = 0x2868F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2868F0u;
            // 0x2868f4: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2868FCu;
            goto label_2868fc;
        }
    }
    ctx->pc = 0x2868F8u;
    // 0x2868f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2868f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2868fc:
    // 0x2868fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2868fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x286900: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x286900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x286904: 0x5462005b  bnel        $v1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x286904u;
    {
        const bool branch_taken_0x286904 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x286904) {
            ctx->pc = 0x286908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286904u;
            // 0x286908: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286A74u;
            goto label_286a74;
        }
    }
    ctx->pc = 0x28690Cu;
    // 0x28690c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28690cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x286910: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x286914: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x286914u;
    {
        const bool branch_taken_0x286914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286914) {
            ctx->pc = 0x286918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286914u;
            // 0x286918: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286920u;
            goto label_286920;
        }
    }
    ctx->pc = 0x28691Cu;
    // 0x28691c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x28691cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286920:
    // 0x286920: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x286920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x286924: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x286924u;
    {
        const bool branch_taken_0x286924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x286924) {
            ctx->pc = 0x286934u;
            goto label_286934;
        }
    }
    ctx->pc = 0x28692Cu;
    // 0x28692c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x28692Cu;
    {
        const bool branch_taken_0x28692c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28692Cu;
        // 0x286930: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28692c) {
            ctx->pc = 0x28696Cu;
            goto label_28696c;
        }
    }
    ctx->pc = 0x286934u;
label_286934:
    // 0x286934: 0x4800035  bltz        $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x286934u;
    {
        const bool branch_taken_0x286934 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x286934) {
            ctx->pc = 0x286A0Cu;
            goto label_286a0c;
        }
    }
    ctx->pc = 0x28693Cu;
    // 0x28693c: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x28693cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x286940: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x286940u;
    {
        const bool branch_taken_0x286940 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x286940) {
            ctx->pc = 0x286A0Cu;
            goto label_286a0c;
        }
    }
    ctx->pc = 0x286948u;
    // 0x286948: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x286948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x28694c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28694cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x286950: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x286950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x286954: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x286958: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x286958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x28695c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x28695cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x286960: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x286960u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x286964: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x286964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x286968: 0x24430006  addiu       $v1, $v0, 0x6
    ctx->pc = 0x286968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
label_28696c:
    // 0x28696c: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x28696Cu;
    {
        const bool branch_taken_0x28696c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28696c) {
            ctx->pc = 0x286A14u;
            goto label_286a14;
        }
    }
    ctx->pc = 0x286974u;
    // 0x286974: 0x28a10007  slti        $at, $a1, 0x7
    ctx->pc = 0x286974u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x286978: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x286978u;
    {
        const bool branch_taken_0x286978 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x286978) {
            ctx->pc = 0x28697Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286978u;
            // 0x28697c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28699Cu;
            goto label_28699c;
        }
    }
    ctx->pc = 0x286980u;
    // 0x286980: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x286980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x286984: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x286984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x286988: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x286988u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x28698c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x28698cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x286990: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x286990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x286994: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x286994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x286998: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x286998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_28699c:
    // 0x28699c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x28699Cu;
    {
        const bool branch_taken_0x28699c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2869A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28699Cu;
        // 0x2869a0: 0x9042000c  lbu         $v0, 0xC($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28699c) {
            ctx->pc = 0x286A74u;
            goto label_286a74;
        }
    }
    ctx->pc = 0x2869A4u;
label_2869a4:
    // 0x2869a4: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x2869A4u;
    {
        const bool branch_taken_0x2869a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2869A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2869A4u;
        // 0x2869a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2869a4) {
            ctx->pc = 0x2868C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2868c0;
        }
    }
    ctx->pc = 0x2869ACu;
label_2869ac:
    // 0x2869ac: 0x14a00015  bnez        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2869ACu;
    {
        const bool branch_taken_0x2869ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2869ac) {
            ctx->pc = 0x286A04u;
            goto label_286a04;
        }
    }
    ctx->pc = 0x2869B4u;
    // 0x2869b4: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2869b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2869b8: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x2869b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x2869bc: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2869BCu;
    {
        const bool branch_taken_0x2869bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2869bc) {
            ctx->pc = 0x2869C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2869BCu;
            // 0x2869c0: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2869C8u;
            goto label_2869c8;
        }
    }
    ctx->pc = 0x2869C4u;
    // 0x2869c4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2869c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2869c8:
    // 0x2869c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2869c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2869cc: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2869CCu;
    {
        const bool branch_taken_0x2869cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2869cc) {
            ctx->pc = 0x2869D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2869CCu;
            // 0x2869d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2869DCu;
            goto label_2869dc;
        }
    }
    ctx->pc = 0x2869D4u;
    // 0x2869d4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2869d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2869d8: 0x24631d36  addiu       $v1, $v1, 0x1D36
    ctx->pc = 0x2869d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7478));
label_2869dc:
    // 0x2869dc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2869DCu;
    {
        const bool branch_taken_0x2869dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2869dc) {
            ctx->pc = 0x286A04u;
            goto label_286a04;
        }
    }
    ctx->pc = 0x2869E4u;
    // 0x2869e4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2869e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2869e8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2869e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2869ec: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2869ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2869f0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2869f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2869f4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2869f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2869f8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2869f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2869fc: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x2869FCu;
    {
        const bool branch_taken_0x2869fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2869FCu;
        // 0x286a00: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2869fc) {
            ctx->pc = 0x2868F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2868f0;
        }
    }
    ctx->pc = 0x286A04u;
label_286a04:
    // 0x286a04: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x286A04u;
    {
        const bool branch_taken_0x286a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286A04u;
        // 0x286a08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286a04) {
            ctx->pc = 0x2868F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2868f0;
        }
    }
    ctx->pc = 0x286A0Cu;
label_286a0c:
    // 0x286a0c: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x286A0Cu;
    {
        const bool branch_taken_0x286a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286A0Cu;
        // 0x286a10: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286a0c) {
            ctx->pc = 0x28696Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28696c;
        }
    }
    ctx->pc = 0x286A14u;
label_286a14:
    // 0x286a14: 0x14a00015  bnez        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x286A14u;
    {
        const bool branch_taken_0x286a14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x286a14) {
            ctx->pc = 0x286A6Cu;
            goto label_286a6c;
        }
    }
    ctx->pc = 0x286A1Cu;
    // 0x286a1c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x286a20: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x286a24: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x286A24u;
    {
        const bool branch_taken_0x286a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286a24) {
            ctx->pc = 0x286A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286A24u;
            // 0x286a28: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286A30u;
            goto label_286a30;
        }
    }
    ctx->pc = 0x286A2Cu;
    // 0x286a2c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x286a2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286a30:
    // 0x286a30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x286a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x286a34: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x286A34u;
    {
        const bool branch_taken_0x286a34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x286a34) {
            ctx->pc = 0x286A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286A34u;
            // 0x286a38: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286A44u;
            goto label_286a44;
        }
    }
    ctx->pc = 0x286A3Cu;
    // 0x286a3c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x286a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x286a40: 0x24631d36  addiu       $v1, $v1, 0x1D36
    ctx->pc = 0x286a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7478));
label_286a44:
    // 0x286a44: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x286A44u;
    {
        const bool branch_taken_0x286a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286a44) {
            ctx->pc = 0x286A6Cu;
            goto label_286a6c;
        }
    }
    ctx->pc = 0x286A4Cu;
    // 0x286a4c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x286a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x286a50: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x286a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x286a54: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x286a54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x286a58: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x286a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x286a5c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x286a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x286a60: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x286a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x286a64: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x286A64u;
    {
        const bool branch_taken_0x286a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286A64u;
        // 0x286a68: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286a64) {
            ctx->pc = 0x28699Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28699c;
        }
    }
    ctx->pc = 0x286A6Cu;
label_286a6c:
    // 0x286a6c: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x286A6Cu;
    {
        const bool branch_taken_0x286a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286A6Cu;
        // 0x286a70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286a6c) {
            ctx->pc = 0x28699Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28699c;
        }
    }
    ctx->pc = 0x286A74u;
label_286a74:
    // 0x286a74: 0x3e00008  jr          $ra
    ctx->pc = 0x286A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286A7Cu;
    // 0x286a7c: 0x0  nop
    ctx->pc = 0x286a7cu;
    // NOP
    ctx->pc = 0x286a80u;
}
