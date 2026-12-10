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

// Function: sub_00207140
// Address: 0x207140 - 0x207e20
void sub_00207140_0x207140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207140_0x207140");
#endif

    switch (ctx->pc) {
        case 0x207164u: goto label_207164;
        case 0x207174u: goto label_207174;
        case 0x207184u: goto label_207184;
        case 0x2071b4u: goto label_2071b4;
        case 0x2071bcu: goto label_2071bc;
        case 0x2071c4u: goto label_2071c4;
        case 0x2071ccu: goto label_2071cc;
        case 0x2071d8u: goto label_2071d8;
        case 0x2071e4u: goto label_2071e4;
        case 0x2071e8u: goto label_2071e8;
        case 0x2071f8u: goto label_2071f8;
        case 0x207208u: goto label_207208;
        case 0x207224u: goto label_207224;
        case 0x207234u: goto label_207234;
        case 0x207244u: goto label_207244;
        case 0x20724cu: goto label_20724c;
        case 0x207274u: goto label_207274;
        case 0x207284u: goto label_207284;
        case 0x207294u: goto label_207294;
        case 0x2072a4u: goto label_2072a4;
        case 0x2072acu: goto label_2072ac;
        case 0x2072d4u: goto label_2072d4;
        case 0x2072fcu: goto label_2072fc;
        case 0x207324u: goto label_207324;
        case 0x20732cu: goto label_20732c;
        case 0x207340u: goto label_207340;
        case 0x207348u: goto label_207348;
        case 0x207350u: goto label_207350;
        case 0x207354u: goto label_207354;
        case 0x207364u: goto label_207364;
        case 0x207374u: goto label_207374;
        case 0x207394u: goto label_207394;
        case 0x2073a0u: goto label_2073a0;
        case 0x2073b0u: goto label_2073b0;
        case 0x2073c0u: goto label_2073c0;
        case 0x2073c8u: goto label_2073c8;
        case 0x2073f0u: goto label_2073f0;
        case 0x207400u: goto label_207400;
        case 0x207410u: goto label_207410;
        case 0x207420u: goto label_207420;
        case 0x207428u: goto label_207428;
        case 0x20744cu: goto label_20744c;
        case 0x20746cu: goto label_20746c;
        case 0x207494u: goto label_207494;
        case 0x2074bcu: goto label_2074bc;
        case 0x2074c4u: goto label_2074c4;
        case 0x2074c8u: goto label_2074c8;
        case 0x2074d8u: goto label_2074d8;
        case 0x2074e8u: goto label_2074e8;
        case 0x207504u: goto label_207504;
        case 0x207510u: goto label_207510;
        case 0x207520u: goto label_207520;
        case 0x207530u: goto label_207530;
        case 0x207538u: goto label_207538;
        case 0x207550u: goto label_207550;
        case 0x207560u: goto label_207560;
        case 0x20756cu: goto label_20756c;
        case 0x20757cu: goto label_20757c;
        case 0x207584u: goto label_207584;
        case 0x2075acu: goto label_2075ac;
        case 0x2075bcu: goto label_2075bc;
        case 0x2075ccu: goto label_2075cc;
        case 0x2075dcu: goto label_2075dc;
        case 0x2075e4u: goto label_2075e4;
        case 0x207608u: goto label_207608;
        case 0x207630u: goto label_207630;
        case 0x207654u: goto label_207654;
        case 0x207678u: goto label_207678;
        case 0x207680u: goto label_207680;
        case 0x20768cu: goto label_20768c;
        case 0x20769cu: goto label_20769c;
        case 0x2076acu: goto label_2076ac;
        case 0x2076b4u: goto label_2076b4;
        case 0x2076dcu: goto label_2076dc;
        case 0x2076ecu: goto label_2076ec;
        case 0x2076fcu: goto label_2076fc;
        case 0x20770cu: goto label_20770c;
        case 0x207714u: goto label_207714;
        case 0x207738u: goto label_207738;
        case 0x207760u: goto label_207760;
        case 0x207784u: goto label_207784;
        case 0x2077a8u: goto label_2077a8;
        case 0x2077b0u: goto label_2077b0;
        case 0x2077bcu: goto label_2077bc;
        case 0x2077c8u: goto label_2077c8;
        case 0x2077d8u: goto label_2077d8;
        case 0x2077e8u: goto label_2077e8;
        case 0x2077f0u: goto label_2077f0;
        case 0x207818u: goto label_207818;
        case 0x207828u: goto label_207828;
        case 0x207838u: goto label_207838;
        case 0x207848u: goto label_207848;
        case 0x207850u: goto label_207850;
        case 0x207864u: goto label_207864;
        case 0x207888u: goto label_207888;
        case 0x2078acu: goto label_2078ac;
        case 0x2078b4u: goto label_2078b4;
        case 0x2078dcu: goto label_2078dc;
        case 0x2078ecu: goto label_2078ec;
        case 0x2078fcu: goto label_2078fc;
        case 0x20790cu: goto label_20790c;
        case 0x20791cu: goto label_20791c;
        case 0x20792cu: goto label_20792c;
        case 0x207934u: goto label_207934;
        case 0x207958u: goto label_207958;
        case 0x20797cu: goto label_20797c;
        case 0x207984u: goto label_207984;
        case 0x2079acu: goto label_2079ac;
        case 0x2079bcu: goto label_2079bc;
        case 0x2079ccu: goto label_2079cc;
        case 0x2079dcu: goto label_2079dc;
        case 0x2079ecu: goto label_2079ec;
        case 0x2079fcu: goto label_2079fc;
        case 0x207a04u: goto label_207a04;
        case 0x207a0cu: goto label_207a0c;
        case 0x207a34u: goto label_207a34;
        case 0x207a5cu: goto label_207a5c;
        case 0x207a64u: goto label_207a64;
        case 0x207a6cu: goto label_207a6c;
        case 0x207a74u: goto label_207a74;
        case 0x207a7cu: goto label_207a7c;
        case 0x207a90u: goto label_207a90;
        case 0x207a98u: goto label_207a98;
        case 0x207aa0u: goto label_207aa0;
        case 0x207aa8u: goto label_207aa8;
        case 0x207ac4u: goto label_207ac4;
        case 0x207accu: goto label_207acc;
        case 0x207ad8u: goto label_207ad8;
        case 0x207ae4u: goto label_207ae4;
        case 0x207ae8u: goto label_207ae8;
        case 0x207af8u: goto label_207af8;
        case 0x207b08u: goto label_207b08;
        case 0x207b24u: goto label_207b24;
        case 0x207b2cu: goto label_207b2c;
        case 0x207b44u: goto label_207b44;
        case 0x207b54u: goto label_207b54;
        case 0x207b58u: goto label_207b58;
        case 0x207b68u: goto label_207b68;
        case 0x207b84u: goto label_207b84;
        case 0x207b8cu: goto label_207b8c;
        case 0x207b94u: goto label_207b94;
        case 0x207bb8u: goto label_207bb8;
        case 0x207be0u: goto label_207be0;
        case 0x207c08u: goto label_207c08;
        case 0x207c30u: goto label_207c30;
        case 0x207c38u: goto label_207c38;
        case 0x207c44u: goto label_207c44;
        case 0x207c4cu: goto label_207c4c;
        case 0x207c54u: goto label_207c54;
        case 0x207c7cu: goto label_207c7c;
        case 0x207ca4u: goto label_207ca4;
        case 0x207cccu: goto label_207ccc;
        case 0x207cf4u: goto label_207cf4;
        case 0x207cfcu: goto label_207cfc;
        case 0x207d04u: goto label_207d04;
        case 0x207d28u: goto label_207d28;
        case 0x207d30u: goto label_207d30;
        case 0x207d54u: goto label_207d54;
        case 0x207d5cu: goto label_207d5c;
        case 0x207d80u: goto label_207d80;
        case 0x207d88u: goto label_207d88;
        case 0x207d90u: goto label_207d90;
        case 0x207d98u: goto label_207d98;
        case 0x207db0u: goto label_207db0;
        case 0x207dc0u: goto label_207dc0;
        case 0x207dc4u: goto label_207dc4;
        case 0x207dd4u: goto label_207dd4;
        case 0x207df0u: goto label_207df0;
        case 0x207df8u: goto label_207df8;
        case 0x207e00u: goto label_207e00;
        default: break;
    }

    ctx->pc = 0x207140u;

    // 0x207140: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x207140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x207144: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x207144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x207148: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x207148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20714c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20714cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207150: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x207150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x207154: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x207154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x207158: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20715c: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x20715Cu;
    SET_GPR_U32(ctx, 31, 0x207164u);
    ctx->pc = 0x207160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20715Cu;
    // 0x207160: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x20715Cu, 0x207164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207164u;
label_207164:
    // 0x207164: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x207164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x207168: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20716c: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x20716Cu;
    SET_GPR_U32(ctx, 31, 0x207174u);
    ctx->pc = 0x207170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20716Cu;
    // 0x207170: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x20716Cu, 0x207174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207174u;
label_207174:
    // 0x207174: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x207174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x207178: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20717c: 0xc05f490  jal         func_17D240
    ctx->pc = 0x20717Cu;
    SET_GPR_U32(ctx, 31, 0x207184u);
    ctx->pc = 0x207180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20717Cu;
    // 0x207180: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x20717Cu, 0x207184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207184u;
label_207184:
    // 0x207184: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x207184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x207188: 0x90442143  lbu         $a0, 0x2143($v0)
    ctx->pc = 0x207188u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572143u));
    // 0x20718c: 0x2c81000d  sltiu       $at, $a0, 0xD
    ctx->pc = 0x20718cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x207190: 0x10200243  beqz        $at, . + 4 + (0x243 << 2)
    ctx->pc = 0x207190u;
    {
        const bool branch_taken_0x207190 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x207194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207190u;
        // 0x207194: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207190) {
            ctx->pc = 0x207AA0u;
            goto label_207aa0;
        }
    }
    ctx->pc = 0x207198u;
    // 0x207198: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x207198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x20719c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x20719cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2071a0: 0x24636120  addiu       $v1, $v1, 0x6120
    ctx->pc = 0x2071a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24864));
    // 0x2071a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2071a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2071a8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2071a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2071ac: 0x400008  jr          $v0
    ctx->pc = 0x2071ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2071B4u: goto label_2071b4;
            case 0x20732Cu: goto label_20732c;
            case 0x207388u: goto label_207388;
            case 0x2074C4u: goto label_2074c4;
            case 0x2074F8u: goto label_2074f8;
            case 0x207680u: goto label_207680;
            case 0x2077B0u: goto label_2077b0;
            case 0x207A64u: goto label_207a64;
            case 0x207A74u: goto label_207a74;
            case 0x207ACCu: goto label_207acc;
            case 0x207C4Cu: goto label_207c4c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2071ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2071B4u;
label_2071b4:
    // 0x2071b4: 0xc05f3a8  jal         func_17CEA0
    ctx->pc = 0x2071B4u;
    SET_GPR_U32(ctx, 31, 0x2071BCu);
    ctx->pc = 0x2071B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2071B4u;
    // 0x2071b8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEA0u, 0x2071B4u, 0x2071BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2071BCu;
label_2071bc:
    // 0x2071bc: 0xc05f3a8  jal         func_17CEA0
    ctx->pc = 0x2071BCu;
    SET_GPR_U32(ctx, 31, 0x2071C4u);
    ctx->pc = 0x2071C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2071BCu;
    // 0x2071c0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEA0u, 0x2071BCu, 0x2071C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2071C4u;
label_2071c4:
    // 0x2071c4: 0xc05f3a8  jal         func_17CEA0
    ctx->pc = 0x2071C4u;
    SET_GPR_U32(ctx, 31, 0x2071CCu);
    ctx->pc = 0x2071C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2071C4u;
    // 0x2071c8: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEA0u, 0x2071C4u, 0x2071CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2071CCu;
label_2071cc:
    // 0x2071cc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2071ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2071d0: 0xc05f3e4  jal         func_17CF90
    ctx->pc = 0x2071D0u;
    SET_GPR_U32(ctx, 31, 0x2071D8u);
    ctx->pc = 0x2071D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2071D0u;
    // 0x2071d4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF90u, 0x2071D0u, 0x2071D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2071D8u;
label_2071d8:
    // 0x2071d8: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2071d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2071dc: 0xc05f3e4  jal         func_17CF90
    ctx->pc = 0x2071DCu;
    SET_GPR_U32(ctx, 31, 0x2071E4u);
    ctx->pc = 0x2071E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2071DCu;
    // 0x2071e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF90u, 0x2071DCu, 0x2071E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2071E4u;
label_2071e4:
    // 0x2071e4: 0x2412000e  addiu       $s2, $zero, 0xE
    ctx->pc = 0x2071e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2071e8:
    // 0x2071e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2071e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2071ec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2071ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2071f0: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2071F0u;
    SET_GPR_U32(ctx, 31, 0x2071F8u);
    ctx->pc = 0x2071F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2071F0u;
    // 0x2071f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2071F0u, 0x2071F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2071F8u;
label_2071f8:
    // 0x2071f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2071f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2071fc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2071fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x207200: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207200u;
    SET_GPR_U32(ctx, 31, 0x207208u);
    ctx->pc = 0x207204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207200u;
    // 0x207204: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207200u, 0x207208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207208u;
label_207208:
    // 0x207208: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x207208u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x20720c: 0x2a410012  slti        $at, $s2, 0x12
    ctx->pc = 0x20720cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x207210: 0x1420fff5  bnez        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x207210u;
    {
        const bool branch_taken_0x207210 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x207210) {
            ctx->pc = 0x2071E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2071e8;
        }
    }
    ctx->pc = 0x207218u;
    // 0x207218: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x207218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x20721c: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x20721Cu;
    SET_GPR_U32(ctx, 31, 0x207224u);
    ctx->pc = 0x207220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20721Cu;
    // 0x207220: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x20721Cu, 0x207224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207224u;
label_207224:
    // 0x207224: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x207224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x207228: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20722c: 0xc05f490  jal         func_17D240
    ctx->pc = 0x20722Cu;
    SET_GPR_U32(ctx, 31, 0x207234u);
    ctx->pc = 0x207230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20722Cu;
    // 0x207230: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x20722Cu, 0x207234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207234u;
label_207234:
    // 0x207234: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x207234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x207238: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x207238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x20723c: 0xc05f490  jal         func_17D240
    ctx->pc = 0x20723Cu;
    SET_GPR_U32(ctx, 31, 0x207244u);
    ctx->pc = 0x207240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20723Cu;
    // 0x207240: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x20723Cu, 0x207244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207244u;
label_207244:
    // 0x207244: 0xc068210  jal         func_1A0840
    ctx->pc = 0x207244u;
    SET_GPR_U32(ctx, 31, 0x20724Cu);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x207244u, 0x20724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20724Cu;
label_20724c:
    // 0x20724c: 0x3c02453b  lui         $v0, 0x453B
    ctx->pc = 0x20724cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17723 << 16));
    // 0x207250: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x207250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x207254: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207254u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207258: 0x0  nop
    ctx->pc = 0x207258u;
    // NOP
    // 0x20725c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x20725cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207260: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x207260u;
    {
        const bool branch_taken_0x207260 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207260) {
            ctx->pc = 0x2072A4u;
            goto label_2072a4;
        }
    }
    ctx->pc = 0x207268u;
    // 0x207268: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x207268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x20726c: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x20726Cu;
    SET_GPR_U32(ctx, 31, 0x207274u);
    ctx->pc = 0x207270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20726Cu;
    // 0x207270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x20726Cu, 0x207274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207274u;
label_207274:
    // 0x207274: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x207274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207278: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x207278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20727c: 0xc05f490  jal         func_17D240
    ctx->pc = 0x20727Cu;
    SET_GPR_U32(ctx, 31, 0x207284u);
    ctx->pc = 0x207280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20727Cu;
    // 0x207280: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x20727Cu, 0x207284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207284u;
label_207284:
    // 0x207284: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x207284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x207288: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x207288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x20728c: 0xc05f490  jal         func_17D240
    ctx->pc = 0x20728Cu;
    SET_GPR_U32(ctx, 31, 0x207294u);
    ctx->pc = 0x207290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20728Cu;
    // 0x207290: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x20728Cu, 0x207294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207294u;
label_207294:
    // 0x207294: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x207294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x207298: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x207298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20729c: 0xc05f490  jal         func_17D240
    ctx->pc = 0x20729Cu;
    SET_GPR_U32(ctx, 31, 0x2072A4u);
    ctx->pc = 0x2072A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20729Cu;
    // 0x2072a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x20729Cu, 0x2072A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2072A4u;
label_2072a4:
    // 0x2072a4: 0xc068210  jal         func_1A0840
    ctx->pc = 0x2072A4u;
    SET_GPR_U32(ctx, 31, 0x2072ACu);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x2072A4u, 0x2072ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2072ACu;
label_2072ac:
    // 0x2072ac: 0x3c02451c  lui         $v0, 0x451C
    ctx->pc = 0x2072acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17692 << 16));
    // 0x2072b0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2072b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2072b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2072b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2072b8: 0x0  nop
    ctx->pc = 0x2072b8u;
    // NOP
    // 0x2072bc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2072bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2072c0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2072C0u;
    {
        const bool branch_taken_0x2072c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2072c0) {
            ctx->pc = 0x2072CCu;
            goto label_2072cc;
        }
    }
    ctx->pc = 0x2072C8u;
    // 0x2072c8: 0x363100c0  ori         $s1, $s1, 0xC0
    ctx->pc = 0x2072c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)192);
label_2072cc:
    // 0x2072cc: 0xc068218  jal         func_1A0860
    ctx->pc = 0x2072CCu;
    SET_GPR_U32(ctx, 31, 0x2072D4u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x2072CCu, 0x2072D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2072D4u;
label_2072d4:
    // 0x2072d4: 0x3c0245da  lui         $v0, 0x45DA
    ctx->pc = 0x2072d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17882 << 16));
    // 0x2072d8: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x2072d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2072dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2072dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2072e0: 0x0  nop
    ctx->pc = 0x2072e0u;
    // NOP
    // 0x2072e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2072e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2072e8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2072E8u;
    {
        const bool branch_taken_0x2072e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2072e8) {
            ctx->pc = 0x2072F4u;
            goto label_2072f4;
        }
    }
    ctx->pc = 0x2072F0u;
    // 0x2072f0: 0x3631000c  ori         $s1, $s1, 0xC
    ctx->pc = 0x2072f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)12);
label_2072f4:
    // 0x2072f4: 0xc068218  jal         func_1A0860
    ctx->pc = 0x2072F4u;
    SET_GPR_U32(ctx, 31, 0x2072FCu);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x2072F4u, 0x2072FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2072FCu;
label_2072fc:
    // 0x2072fc: 0x3c02c5da  lui         $v0, 0xC5DA
    ctx->pc = 0x2072fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50650 << 16));
    // 0x207300: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x207300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x207304: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207304u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207308: 0x0  nop
    ctx->pc = 0x207308u;
    // NOP
    // 0x20730c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x20730cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207310: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x207310u;
    {
        const bool branch_taken_0x207310 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207310) {
            ctx->pc = 0x20731Cu;
            goto label_20731c;
        }
    }
    ctx->pc = 0x207318u;
    // 0x207318: 0x36310003  ori         $s1, $s1, 0x3
    ctx->pc = 0x207318u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)3);
label_20731c:
    // 0x20731c: 0xc0822a0  jal         func_208A80
    ctx->pc = 0x20731Cu;
    SET_GPR_U32(ctx, 31, 0x207324u);
    ctx->pc = 0x207320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20731Cu;
    // 0x207320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208A80u, 0x20731Cu, 0x207324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207324u;
label_207324:
    // 0x207324: 0x100001de  b           . + 4 + (0x1DE << 2)
    ctx->pc = 0x207324u;
    {
        const bool branch_taken_0x207324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207324) {
            ctx->pc = 0x207AA0u;
            goto label_207aa0;
        }
    }
    ctx->pc = 0x20732Cu;
label_20732c:
    // 0x20732c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x20732cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x207330: 0x54850005  bnel        $a0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x207330u;
    {
        const bool branch_taken_0x207330 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x207330) {
            ctx->pc = 0x207334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207330u;
            // 0x207334: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207348u;
            goto label_207348;
        }
    }
    ctx->pc = 0x207338u;
    // 0x207338: 0xc05f3e4  jal         func_17CF90
    ctx->pc = 0x207338u;
    SET_GPR_U32(ctx, 31, 0x207340u);
    ctx->pc = 0x20733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207338u;
    // 0x20733c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF90u, 0x207338u, 0x207340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207340u;
label_207340:
    // 0x207340: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x207340u;
    {
        const bool branch_taken_0x207340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207340u;
        // 0x207344: 0x2412000e  addiu       $s2, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207340) {
            ctx->pc = 0x207354u;
            goto label_207354;
        }
    }
    ctx->pc = 0x207348u;
label_207348:
    // 0x207348: 0xc05f3e4  jal         func_17CF90
    ctx->pc = 0x207348u;
    SET_GPR_U32(ctx, 31, 0x207350u);
    ctx->pc = 0x20734Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207348u;
    // 0x20734c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF90u, 0x207348u, 0x207350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207350u;
label_207350:
    // 0x207350: 0x2412000e  addiu       $s2, $zero, 0xE
    ctx->pc = 0x207350u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_207354:
    // 0x207354: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x207354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207358: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x207358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20735c: 0xc05f490  jal         func_17D240
    ctx->pc = 0x20735Cu;
    SET_GPR_U32(ctx, 31, 0x207364u);
    ctx->pc = 0x207360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20735Cu;
    // 0x207360: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x20735Cu, 0x207364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207364u;
label_207364:
    // 0x207364: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x207364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207368: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x207368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20736c: 0xc05f490  jal         func_17D240
    ctx->pc = 0x20736Cu;
    SET_GPR_U32(ctx, 31, 0x207374u);
    ctx->pc = 0x207370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20736Cu;
    // 0x207370: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x20736Cu, 0x207374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207374u;
label_207374:
    // 0x207374: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x207374u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x207378: 0x2a410012  slti        $at, $s2, 0x12
    ctx->pc = 0x207378u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x20737c: 0x1420fff5  bnez        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x20737Cu;
    {
        const bool branch_taken_0x20737c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20737c) {
            ctx->pc = 0x207354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207354;
        }
    }
    ctx->pc = 0x207384u;
    // 0x207384: 0x0  nop
    ctx->pc = 0x207384u;
    // NOP
label_207388:
    // 0x207388: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x207388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x20738c: 0xc05f3e4  jal         func_17CF90
    ctx->pc = 0x20738Cu;
    SET_GPR_U32(ctx, 31, 0x207394u);
    ctx->pc = 0x207390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20738Cu;
    // 0x207390: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF90u, 0x20738Cu, 0x207394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207394u;
label_207394:
    // 0x207394: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x207394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x207398: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207398u;
    SET_GPR_U32(ctx, 31, 0x2073A0u);
    ctx->pc = 0x20739Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207398u;
    // 0x20739c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207398u, 0x2073A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2073A0u;
label_2073a0:
    // 0x2073a0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2073a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2073a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2073a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2073a8: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2073A8u;
    SET_GPR_U32(ctx, 31, 0x2073B0u);
    ctx->pc = 0x2073ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2073A8u;
    // 0x2073ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2073A8u, 0x2073B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2073B0u;
label_2073b0:
    // 0x2073b0: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2073b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2073b4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2073b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2073b8: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2073B8u;
    SET_GPR_U32(ctx, 31, 0x2073C0u);
    ctx->pc = 0x2073BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2073B8u;
    // 0x2073bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2073B8u, 0x2073C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2073C0u;
label_2073c0:
    // 0x2073c0: 0xc068210  jal         func_1A0840
    ctx->pc = 0x2073C0u;
    SET_GPR_U32(ctx, 31, 0x2073C8u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x2073C0u, 0x2073C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2073C8u;
label_2073c8:
    // 0x2073c8: 0x3c02458c  lui         $v0, 0x458C
    ctx->pc = 0x2073c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17804 << 16));
    // 0x2073cc: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x2073ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x2073d0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2073d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2073d4: 0x0  nop
    ctx->pc = 0x2073d4u;
    // NOP
    // 0x2073d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2073d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2073dc: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x2073DCu;
    {
        const bool branch_taken_0x2073dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2073dc) {
            ctx->pc = 0x207420u;
            goto label_207420;
        }
    }
    ctx->pc = 0x2073E4u;
    // 0x2073e4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2073e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2073e8: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2073E8u;
    SET_GPR_U32(ctx, 31, 0x2073F0u);
    ctx->pc = 0x2073ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2073E8u;
    // 0x2073ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2073E8u, 0x2073F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2073F0u;
label_2073f0:
    // 0x2073f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2073f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2073f4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2073f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2073f8: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2073F8u;
    SET_GPR_U32(ctx, 31, 0x207400u);
    ctx->pc = 0x2073FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2073F8u;
    // 0x2073fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2073F8u, 0x207400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207400u;
label_207400:
    // 0x207400: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x207400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x207404: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x207404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x207408: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207408u;
    SET_GPR_U32(ctx, 31, 0x207410u);
    ctx->pc = 0x20740Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207408u;
    // 0x20740c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207408u, 0x207410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207410u;
label_207410:
    // 0x207410: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x207410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x207414: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x207414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x207418: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207418u;
    SET_GPR_U32(ctx, 31, 0x207420u);
    ctx->pc = 0x20741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207418u;
    // 0x20741c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207418u, 0x207420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207420u;
label_207420:
    // 0x207420: 0xc067f9c  jal         func_19FE70
    ctx->pc = 0x207420u;
    SET_GPR_U32(ctx, 31, 0x207428u);
    ctx->pc = 0x19FE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE70u, 0x207420u, 0x207428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207428u;
label_207428:
    // 0x207428: 0x3c02beb2  lui         $v0, 0xBEB2
    ctx->pc = 0x207428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48818 << 16));
    // 0x20742c: 0x3442b8c2  ori         $v0, $v0, 0xB8C2
    ctx->pc = 0x20742cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47298);
    // 0x207430: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207430u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207434: 0x0  nop
    ctx->pc = 0x207434u;
    // NOP
    // 0x207438: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207438u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20743c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x20743Cu;
    {
        const bool branch_taken_0x20743c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20743c) {
            ctx->pc = 0x207464u;
            goto label_207464;
        }
    }
    ctx->pc = 0x207444u;
    // 0x207444: 0xc068210  jal         func_1A0840
    ctx->pc = 0x207444u;
    SET_GPR_U32(ctx, 31, 0x20744Cu);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x207444u, 0x20744Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20744Cu;
label_20744c:
    // 0x20744c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x20744cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207450: 0x0  nop
    ctx->pc = 0x207450u;
    // NOP
    // 0x207454: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207454u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207458: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x207458u;
    {
        const bool branch_taken_0x207458 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207458) {
            ctx->pc = 0x207464u;
            goto label_207464;
        }
    }
    ctx->pc = 0x207460u;
    // 0x207460: 0x363100c0  ori         $s1, $s1, 0xC0
    ctx->pc = 0x207460u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)192);
label_207464:
    // 0x207464: 0xc068218  jal         func_1A0860
    ctx->pc = 0x207464u;
    SET_GPR_U32(ctx, 31, 0x20746Cu);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x207464u, 0x20746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20746Cu;
label_20746c:
    // 0x20746c: 0x3c0245da  lui         $v0, 0x45DA
    ctx->pc = 0x20746cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17882 << 16));
    // 0x207470: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x207470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x207474: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207474u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207478: 0x0  nop
    ctx->pc = 0x207478u;
    // NOP
    // 0x20747c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x20747cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207480: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x207480u;
    {
        const bool branch_taken_0x207480 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207480) {
            ctx->pc = 0x20748Cu;
            goto label_20748c;
        }
    }
    ctx->pc = 0x207488u;
    // 0x207488: 0x3631000c  ori         $s1, $s1, 0xC
    ctx->pc = 0x207488u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)12);
label_20748c:
    // 0x20748c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x20748Cu;
    SET_GPR_U32(ctx, 31, 0x207494u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x20748Cu, 0x207494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207494u;
label_207494:
    // 0x207494: 0x3c02c5da  lui         $v0, 0xC5DA
    ctx->pc = 0x207494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50650 << 16));
    // 0x207498: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x207498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x20749c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20749cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2074a0: 0x0  nop
    ctx->pc = 0x2074a0u;
    // NOP
    // 0x2074a4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2074a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2074a8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2074A8u;
    {
        const bool branch_taken_0x2074a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2074a8) {
            ctx->pc = 0x2074B4u;
            goto label_2074b4;
        }
    }
    ctx->pc = 0x2074B0u;
    // 0x2074b0: 0x36310003  ori         $s1, $s1, 0x3
    ctx->pc = 0x2074b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)3);
label_2074b4:
    // 0x2074b4: 0xc0822a0  jal         func_208A80
    ctx->pc = 0x2074B4u;
    SET_GPR_U32(ctx, 31, 0x2074BCu);
    ctx->pc = 0x2074B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2074B4u;
    // 0x2074b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208A80u, 0x2074B4u, 0x2074BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2074BCu;
label_2074bc:
    // 0x2074bc: 0x10000178  b           . + 4 + (0x178 << 2)
    ctx->pc = 0x2074BCu;
    {
        const bool branch_taken_0x2074bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2074bc) {
            ctx->pc = 0x207AA0u;
            goto label_207aa0;
        }
    }
    ctx->pc = 0x2074C4u;
label_2074c4:
    // 0x2074c4: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x2074c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2074c8:
    // 0x2074c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2074c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2074cc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2074ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2074d0: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2074D0u;
    SET_GPR_U32(ctx, 31, 0x2074D8u);
    ctx->pc = 0x2074D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2074D0u;
    // 0x2074d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2074D0u, 0x2074D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2074D8u;
label_2074d8:
    // 0x2074d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2074d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2074dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2074dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2074e0: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2074E0u;
    SET_GPR_U32(ctx, 31, 0x2074E8u);
    ctx->pc = 0x2074E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2074E0u;
    // 0x2074e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2074E0u, 0x2074E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2074E8u;
label_2074e8:
    // 0x2074e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2074e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2074ec: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x2074ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x2074f0: 0x1420fff5  bnez        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x2074F0u;
    {
        const bool branch_taken_0x2074f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2074f0) {
            ctx->pc = 0x2074C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2074c8;
        }
    }
    ctx->pc = 0x2074F8u;
label_2074f8:
    // 0x2074f8: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2074f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2074fc: 0xc05f3e4  jal         func_17CF90
    ctx->pc = 0x2074FCu;
    SET_GPR_U32(ctx, 31, 0x207504u);
    ctx->pc = 0x207500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2074FCu;
    // 0x207500: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF90u, 0x2074FCu, 0x207504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207504u;
label_207504:
    // 0x207504: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x207504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x207508: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207508u;
    SET_GPR_U32(ctx, 31, 0x207510u);
    ctx->pc = 0x20750Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207508u;
    // 0x20750c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207508u, 0x207510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207510u;
label_207510:
    // 0x207510: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x207510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x207514: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207518: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207518u;
    SET_GPR_U32(ctx, 31, 0x207520u);
    ctx->pc = 0x20751Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207518u;
    // 0x20751c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207518u, 0x207520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207520u;
label_207520:
    // 0x207520: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x207520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x207524: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x207524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x207528: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207528u;
    SET_GPR_U32(ctx, 31, 0x207530u);
    ctx->pc = 0x20752Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207528u;
    // 0x20752c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207528u, 0x207530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207530u;
label_207530:
    // 0x207530: 0xc060ee8  jal         func_183BA0
    ctx->pc = 0x207530u;
    SET_GPR_U32(ctx, 31, 0x207538u);
    ctx->pc = 0x183BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BA0u, 0x207530u, 0x207538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207538u;
label_207538:
    // 0x207538: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x207538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20753c: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x20753Cu;
    {
        const bool branch_taken_0x20753c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20753c) {
            ctx->pc = 0x20757Cu;
            goto label_20757c;
        }
    }
    ctx->pc = 0x207544u;
    // 0x207544: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x207544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x207548: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207548u;
    SET_GPR_U32(ctx, 31, 0x207550u);
    ctx->pc = 0x20754Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207548u;
    // 0x20754c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207548u, 0x207550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207550u;
label_207550:
    // 0x207550: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x207550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x207554: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207558: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207558u;
    SET_GPR_U32(ctx, 31, 0x207560u);
    ctx->pc = 0x20755Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207558u;
    // 0x20755c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207558u, 0x207560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207560u;
label_207560:
    // 0x207560: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x207560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x207564: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207564u;
    SET_GPR_U32(ctx, 31, 0x20756Cu);
    ctx->pc = 0x207568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207564u;
    // 0x207568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207564u, 0x20756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20756Cu;
label_20756c:
    // 0x20756c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x20756cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x207570: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207574: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207574u;
    SET_GPR_U32(ctx, 31, 0x20757Cu);
    ctx->pc = 0x207578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207574u;
    // 0x207578: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207574u, 0x20757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20757Cu;
label_20757c:
    // 0x20757c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x20757Cu;
    SET_GPR_U32(ctx, 31, 0x207584u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x20757Cu, 0x207584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207584u;
label_207584:
    // 0x207584: 0x3c02c5c4  lui         $v0, 0xC5C4
    ctx->pc = 0x207584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50628 << 16));
    // 0x207588: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x207588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x20758c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20758cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207590: 0x0  nop
    ctx->pc = 0x207590u;
    // NOP
    // 0x207594: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207594u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207598: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x207598u;
    {
        const bool branch_taken_0x207598 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207598) {
            ctx->pc = 0x2075DCu;
            goto label_2075dc;
        }
    }
    ctx->pc = 0x2075A0u;
    // 0x2075a0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x2075a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2075a4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2075A4u;
    SET_GPR_U32(ctx, 31, 0x2075ACu);
    ctx->pc = 0x2075A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2075A4u;
    // 0x2075a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2075A4u, 0x2075ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2075ACu;
label_2075ac:
    // 0x2075ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2075acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2075b0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2075b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2075b4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2075B4u;
    SET_GPR_U32(ctx, 31, 0x2075BCu);
    ctx->pc = 0x2075B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2075B4u;
    // 0x2075b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2075B4u, 0x2075BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2075BCu;
label_2075bc:
    // 0x2075bc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2075bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2075c0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2075c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2075c4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2075C4u;
    SET_GPR_U32(ctx, 31, 0x2075CCu);
    ctx->pc = 0x2075C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2075C4u;
    // 0x2075c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2075C4u, 0x2075CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2075CCu;
label_2075cc:
    // 0x2075cc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2075ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2075d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2075d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2075d4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2075D4u;
    SET_GPR_U32(ctx, 31, 0x2075DCu);
    ctx->pc = 0x2075D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2075D4u;
    // 0x2075d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2075D4u, 0x2075DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2075DCu;
label_2075dc:
    // 0x2075dc: 0xc067f9c  jal         func_19FE70
    ctx->pc = 0x2075DCu;
    SET_GPR_U32(ctx, 31, 0x2075E4u);
    ctx->pc = 0x19FE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE70u, 0x2075DCu, 0x2075E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2075E4u;
label_2075e4:
    // 0x2075e4: 0x3c02be7a  lui         $v0, 0xBE7A
    ctx->pc = 0x2075e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48762 << 16));
    // 0x2075e8: 0x344235dd  ori         $v0, $v0, 0x35DD
    ctx->pc = 0x2075e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13789);
    // 0x2075ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2075ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2075f0: 0x0  nop
    ctx->pc = 0x2075f0u;
    // NOP
    // 0x2075f4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2075f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2075f8: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x2075F8u;
    {
        const bool branch_taken_0x2075f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2075f8) {
            ctx->pc = 0x207670u;
            goto label_207670;
        }
    }
    ctx->pc = 0x207600u;
    // 0x207600: 0xc068218  jal         func_1A0860
    ctx->pc = 0x207600u;
    SET_GPR_U32(ctx, 31, 0x207608u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x207600u, 0x207608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207608u;
label_207608:
    // 0x207608: 0x3c02455a  lui         $v0, 0x455A
    ctx->pc = 0x207608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17754 << 16));
    // 0x20760c: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x20760cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x207610: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207610u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207614: 0x0  nop
    ctx->pc = 0x207614u;
    // NOP
    // 0x207618: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207618u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20761c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x20761Cu;
    {
        const bool branch_taken_0x20761c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20761c) {
            ctx->pc = 0x207628u;
            goto label_207628;
        }
    }
    ctx->pc = 0x207624u;
    // 0x207624: 0x3631000c  ori         $s1, $s1, 0xC
    ctx->pc = 0x207624u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)12);
label_207628:
    // 0x207628: 0xc068210  jal         func_1A0840
    ctx->pc = 0x207628u;
    SET_GPR_U32(ctx, 31, 0x207630u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x207628u, 0x207630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207630u;
label_207630:
    // 0x207630: 0x3c02457a  lui         $v0, 0x457A
    ctx->pc = 0x207630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17786 << 16));
    // 0x207634: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207634u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207638: 0x0  nop
    ctx->pc = 0x207638u;
    // NOP
    // 0x20763c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x20763cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207640: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x207640u;
    {
        const bool branch_taken_0x207640 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207640) {
            ctx->pc = 0x20764Cu;
            goto label_20764c;
        }
    }
    ctx->pc = 0x207648u;
    // 0x207648: 0x36310030  ori         $s1, $s1, 0x30
    ctx->pc = 0x207648u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)48);
label_20764c:
    // 0x20764c: 0xc068210  jal         func_1A0840
    ctx->pc = 0x20764Cu;
    SET_GPR_U32(ctx, 31, 0x207654u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x20764Cu, 0x207654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207654u;
label_207654:
    // 0x207654: 0x3c02c57a  lui         $v0, 0xC57A
    ctx->pc = 0x207654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50554 << 16));
    // 0x207658: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207658u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20765c: 0x0  nop
    ctx->pc = 0x20765cu;
    // NOP
    // 0x207660: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207660u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207664: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x207664u;
    {
        const bool branch_taken_0x207664 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207664) {
            ctx->pc = 0x207670u;
            goto label_207670;
        }
    }
    ctx->pc = 0x20766Cu;
    // 0x20766c: 0x363100c0  ori         $s1, $s1, 0xC0
    ctx->pc = 0x20766cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)192);
label_207670:
    // 0x207670: 0xc0822a0  jal         func_208A80
    ctx->pc = 0x207670u;
    SET_GPR_U32(ctx, 31, 0x207678u);
    ctx->pc = 0x207674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207670u;
    // 0x207674: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208A80u, 0x207670u, 0x207678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207678u;
label_207678:
    // 0x207678: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x207678u;
    {
        const bool branch_taken_0x207678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207678u;
        // 0x20767c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207678) {
            ctx->pc = 0x207AA0u;
            goto label_207aa0;
        }
    }
    ctx->pc = 0x207680u;
label_207680:
    // 0x207680: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x207680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x207684: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207684u;
    SET_GPR_U32(ctx, 31, 0x20768Cu);
    ctx->pc = 0x207688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207684u;
    // 0x207688: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207684u, 0x20768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20768Cu;
label_20768c:
    // 0x20768c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x20768cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x207690: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207694: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207694u;
    SET_GPR_U32(ctx, 31, 0x20769Cu);
    ctx->pc = 0x207698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207694u;
    // 0x207698: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207694u, 0x20769Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20769Cu;
label_20769c:
    // 0x20769c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x20769cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2076a0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2076a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2076a4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2076A4u;
    SET_GPR_U32(ctx, 31, 0x2076ACu);
    ctx->pc = 0x2076A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2076A4u;
    // 0x2076a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2076A4u, 0x2076ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2076ACu;
label_2076ac:
    // 0x2076ac: 0xc068210  jal         func_1A0840
    ctx->pc = 0x2076ACu;
    SET_GPR_U32(ctx, 31, 0x2076B4u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x2076ACu, 0x2076B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2076B4u;
label_2076b4:
    // 0x2076b4: 0x3c0245ab  lui         $v0, 0x45AB
    ctx->pc = 0x2076b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17835 << 16));
    // 0x2076b8: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x2076b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x2076bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2076bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2076c0: 0x0  nop
    ctx->pc = 0x2076c0u;
    // NOP
    // 0x2076c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2076c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2076c8: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x2076C8u;
    {
        const bool branch_taken_0x2076c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2076c8) {
            ctx->pc = 0x20770Cu;
            goto label_20770c;
        }
    }
    ctx->pc = 0x2076D0u;
    // 0x2076d0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2076d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2076d4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2076D4u;
    SET_GPR_U32(ctx, 31, 0x2076DCu);
    ctx->pc = 0x2076D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2076D4u;
    // 0x2076d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2076D4u, 0x2076DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2076DCu;
label_2076dc:
    // 0x2076dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2076dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2076e0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2076e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2076e4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2076E4u;
    SET_GPR_U32(ctx, 31, 0x2076ECu);
    ctx->pc = 0x2076E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2076E4u;
    // 0x2076e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2076E4u, 0x2076ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2076ECu;
label_2076ec:
    // 0x2076ec: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2076ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2076f0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2076f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2076f4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2076F4u;
    SET_GPR_U32(ctx, 31, 0x2076FCu);
    ctx->pc = 0x2076F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2076F4u;
    // 0x2076f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2076F4u, 0x2076FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2076FCu;
label_2076fc:
    // 0x2076fc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2076fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x207700: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x207700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x207704: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207704u;
    SET_GPR_U32(ctx, 31, 0x20770Cu);
    ctx->pc = 0x207708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207704u;
    // 0x207708: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207704u, 0x20770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20770Cu;
label_20770c:
    // 0x20770c: 0xc067f9c  jal         func_19FE70
    ctx->pc = 0x20770Cu;
    SET_GPR_U32(ctx, 31, 0x207714u);
    ctx->pc = 0x19FE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE70u, 0x20770Cu, 0x207714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207714u;
label_207714:
    // 0x207714: 0x3c02be68  lui         $v0, 0xBE68
    ctx->pc = 0x207714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48744 << 16));
    // 0x207718: 0x34425696  ori         $v0, $v0, 0x5696
    ctx->pc = 0x207718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22166);
    // 0x20771c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20771cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207720: 0x0  nop
    ctx->pc = 0x207720u;
    // NOP
    // 0x207724: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207724u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207728: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x207728u;
    {
        const bool branch_taken_0x207728 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207728) {
            ctx->pc = 0x207758u;
            goto label_207758;
        }
    }
    ctx->pc = 0x207730u;
    // 0x207730: 0xc068210  jal         func_1A0840
    ctx->pc = 0x207730u;
    SET_GPR_U32(ctx, 31, 0x207738u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x207730u, 0x207738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207738u;
label_207738:
    // 0x207738: 0x3c0245bb  lui         $v0, 0x45BB
    ctx->pc = 0x207738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17851 << 16));
    // 0x20773c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x20773cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x207740: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207740u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207744: 0x0  nop
    ctx->pc = 0x207744u;
    // NOP
    // 0x207748: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207748u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20774c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x20774Cu;
    {
        const bool branch_taken_0x20774c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x20774c) {
            ctx->pc = 0x207758u;
            goto label_207758;
        }
    }
    ctx->pc = 0x207754u;
    // 0x207754: 0x363100c0  ori         $s1, $s1, 0xC0
    ctx->pc = 0x207754u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)192);
label_207758:
    // 0x207758: 0xc068218  jal         func_1A0860
    ctx->pc = 0x207758u;
    SET_GPR_U32(ctx, 31, 0x207760u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x207758u, 0x207760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207760u;
label_207760:
    // 0x207760: 0x3c0245af  lui         $v0, 0x45AF
    ctx->pc = 0x207760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17839 << 16));
    // 0x207764: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207764u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207768: 0x0  nop
    ctx->pc = 0x207768u;
    // NOP
    // 0x20776c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x20776cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207770: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x207770u;
    {
        const bool branch_taken_0x207770 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207770) {
            ctx->pc = 0x20777Cu;
            goto label_20777c;
        }
    }
    ctx->pc = 0x207778u;
    // 0x207778: 0x3631000c  ori         $s1, $s1, 0xC
    ctx->pc = 0x207778u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)12);
label_20777c:
    // 0x20777c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x20777Cu;
    SET_GPR_U32(ctx, 31, 0x207784u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x20777Cu, 0x207784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207784u;
label_207784:
    // 0x207784: 0x3c02c5af  lui         $v0, 0xC5AF
    ctx->pc = 0x207784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50607 << 16));
    // 0x207788: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207788u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20778c: 0x0  nop
    ctx->pc = 0x20778cu;
    // NOP
    // 0x207790: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207790u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207794: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x207794u;
    {
        const bool branch_taken_0x207794 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207794) {
            ctx->pc = 0x2077A0u;
            goto label_2077a0;
        }
    }
    ctx->pc = 0x20779Cu;
    // 0x20779c: 0x36310003  ori         $s1, $s1, 0x3
    ctx->pc = 0x20779cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)3);
label_2077a0:
    // 0x2077a0: 0xc0822a0  jal         func_208A80
    ctx->pc = 0x2077A0u;
    SET_GPR_U32(ctx, 31, 0x2077A8u);
    ctx->pc = 0x2077A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2077A0u;
    // 0x2077a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208A80u, 0x2077A0u, 0x2077A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2077A8u;
label_2077a8:
    // 0x2077a8: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x2077A8u;
    {
        const bool branch_taken_0x2077a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2077a8) {
            ctx->pc = 0x207AA0u;
            goto label_207aa0;
        }
    }
    ctx->pc = 0x2077B0u;
label_2077b0:
    // 0x2077b0: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2077b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2077b4: 0xc05f3e4  jal         func_17CF90
    ctx->pc = 0x2077B4u;
    SET_GPR_U32(ctx, 31, 0x2077BCu);
    ctx->pc = 0x2077B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2077B4u;
    // 0x2077b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF90u, 0x2077B4u, 0x2077BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2077BCu;
label_2077bc:
    // 0x2077bc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2077bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2077c0: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2077C0u;
    SET_GPR_U32(ctx, 31, 0x2077C8u);
    ctx->pc = 0x2077C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2077C0u;
    // 0x2077c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2077C0u, 0x2077C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2077C8u;
label_2077c8:
    // 0x2077c8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2077c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2077cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2077ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2077d0: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2077D0u;
    SET_GPR_U32(ctx, 31, 0x2077D8u);
    ctx->pc = 0x2077D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2077D0u;
    // 0x2077d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2077D0u, 0x2077D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2077D8u;
label_2077d8:
    // 0x2077d8: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2077d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2077dc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2077dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2077e0: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2077E0u;
    SET_GPR_U32(ctx, 31, 0x2077E8u);
    ctx->pc = 0x2077E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2077E0u;
    // 0x2077e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2077E0u, 0x2077E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2077E8u;
label_2077e8:
    // 0x2077e8: 0xc068210  jal         func_1A0840
    ctx->pc = 0x2077E8u;
    SET_GPR_U32(ctx, 31, 0x2077F0u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x2077E8u, 0x2077F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2077F0u;
label_2077f0:
    // 0x2077f0: 0x3c02453b  lui         $v0, 0x453B
    ctx->pc = 0x2077f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17723 << 16));
    // 0x2077f4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2077f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2077f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2077f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2077fc: 0x0  nop
    ctx->pc = 0x2077fcu;
    // NOP
    // 0x207800: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207800u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207804: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x207804u;
    {
        const bool branch_taken_0x207804 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207804) {
            ctx->pc = 0x207848u;
            goto label_207848;
        }
    }
    ctx->pc = 0x20780Cu;
    // 0x20780c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x20780cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x207810: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207810u;
    SET_GPR_U32(ctx, 31, 0x207818u);
    ctx->pc = 0x207814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207810u;
    // 0x207814: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207810u, 0x207818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207818u;
label_207818:
    // 0x207818: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x207818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20781c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x20781cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x207820: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207820u;
    SET_GPR_U32(ctx, 31, 0x207828u);
    ctx->pc = 0x207824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207820u;
    // 0x207824: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207820u, 0x207828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207828u;
label_207828:
    // 0x207828: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x207828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x20782c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x20782cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x207830: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207830u;
    SET_GPR_U32(ctx, 31, 0x207838u);
    ctx->pc = 0x207834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207830u;
    // 0x207834: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207830u, 0x207838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207838u;
label_207838:
    // 0x207838: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x207838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20783c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x20783cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x207840: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207840u;
    SET_GPR_U32(ctx, 31, 0x207848u);
    ctx->pc = 0x207844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207840u;
    // 0x207844: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207840u, 0x207848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207848u;
label_207848:
    // 0x207848: 0xc060ee8  jal         func_183BA0
    ctx->pc = 0x207848u;
    SET_GPR_U32(ctx, 31, 0x207850u);
    ctx->pc = 0x183BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BA0u, 0x207848u, 0x207850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207850u;
label_207850:
    // 0x207850: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x207850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207854: 0x1443006b  bne         $v0, $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x207854u;
    {
        const bool branch_taken_0x207854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x207854) {
            ctx->pc = 0x207A04u;
            goto label_207a04;
        }
    }
    ctx->pc = 0x20785Cu;
    // 0x20785c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x20785Cu;
    SET_GPR_U32(ctx, 31, 0x207864u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x20785Cu, 0x207864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207864u;
label_207864:
    // 0x207864: 0x3c02c62b  lui         $v0, 0xC62B
    ctx->pc = 0x207864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50731 << 16));
    // 0x207868: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x207868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x20786c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20786cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207870: 0x0  nop
    ctx->pc = 0x207870u;
    // NOP
    // 0x207874: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207874u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207878: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x207878u;
    {
        const bool branch_taken_0x207878 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207878) {
            ctx->pc = 0x2078ACu;
            goto label_2078ac;
        }
    }
    ctx->pc = 0x207880u;
    // 0x207880: 0xc068210  jal         func_1A0840
    ctx->pc = 0x207880u;
    SET_GPR_U32(ctx, 31, 0x207888u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x207880u, 0x207888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207888u;
label_207888:
    // 0x207888: 0x3c02c4fa  lui         $v0, 0xC4FA
    ctx->pc = 0x207888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50426 << 16));
    // 0x20788c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20788cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207890: 0x0  nop
    ctx->pc = 0x207890u;
    // NOP
    // 0x207894: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207894u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207898: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x207898u;
    {
        const bool branch_taken_0x207898 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207898) {
            ctx->pc = 0x2078ACu;
            goto label_2078ac;
        }
    }
    ctx->pc = 0x2078A0u;
    // 0x2078a0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x2078a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2078a4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2078A4u;
    SET_GPR_U32(ctx, 31, 0x2078ACu);
    ctx->pc = 0x2078A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2078A4u;
    // 0x2078a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2078A4u, 0x2078ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2078ACu;
label_2078ac:
    // 0x2078ac: 0xc068218  jal         func_1A0860
    ctx->pc = 0x2078ACu;
    SET_GPR_U32(ctx, 31, 0x2078B4u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x2078ACu, 0x2078B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2078B4u;
label_2078b4:
    // 0x2078b4: 0x3c02c606  lui         $v0, 0xC606
    ctx->pc = 0x2078b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50694 << 16));
    // 0x2078b8: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x2078b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x2078bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2078bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2078c0: 0x0  nop
    ctx->pc = 0x2078c0u;
    // NOP
    // 0x2078c4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2078c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2078c8: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x2078C8u;
    {
        const bool branch_taken_0x2078c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2078c8) {
            ctx->pc = 0x20792Cu;
            goto label_20792c;
        }
    }
    ctx->pc = 0x2078D0u;
    // 0x2078d0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x2078d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2078d4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2078D4u;
    SET_GPR_U32(ctx, 31, 0x2078DCu);
    ctx->pc = 0x2078D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2078D4u;
    // 0x2078d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2078D4u, 0x2078DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2078DCu;
label_2078dc:
    // 0x2078dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2078dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2078e0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2078e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2078e4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2078E4u;
    SET_GPR_U32(ctx, 31, 0x2078ECu);
    ctx->pc = 0x2078E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2078E4u;
    // 0x2078e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2078E4u, 0x2078ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2078ECu;
label_2078ec:
    // 0x2078ec: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2078ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2078f0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2078f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2078f4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2078F4u;
    SET_GPR_U32(ctx, 31, 0x2078FCu);
    ctx->pc = 0x2078F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2078F4u;
    // 0x2078f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2078F4u, 0x2078FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2078FCu;
label_2078fc:
    // 0x2078fc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2078fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x207900: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x207900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x207904: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207904u;
    SET_GPR_U32(ctx, 31, 0x20790Cu);
    ctx->pc = 0x207908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207904u;
    // 0x207908: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207904u, 0x20790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20790Cu;
label_20790c:
    // 0x20790c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x20790cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x207910: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x207910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x207914: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207914u;
    SET_GPR_U32(ctx, 31, 0x20791Cu);
    ctx->pc = 0x207918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207914u;
    // 0x207918: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207914u, 0x20791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20791Cu;
label_20791c:
    // 0x20791c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x20791cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x207920: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207924: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207924u;
    SET_GPR_U32(ctx, 31, 0x20792Cu);
    ctx->pc = 0x207928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207924u;
    // 0x207928: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207924u, 0x20792Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20792Cu;
label_20792c:
    // 0x20792c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x20792Cu;
    SET_GPR_U32(ctx, 31, 0x207934u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x20792Cu, 0x207934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207934u;
label_207934:
    // 0x207934: 0x3c02462b  lui         $v0, 0x462B
    ctx->pc = 0x207934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17963 << 16));
    // 0x207938: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x207938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x20793c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20793cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207940: 0x0  nop
    ctx->pc = 0x207940u;
    // NOP
    // 0x207944: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207944u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207948: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x207948u;
    {
        const bool branch_taken_0x207948 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207948) {
            ctx->pc = 0x20797Cu;
            goto label_20797c;
        }
    }
    ctx->pc = 0x207950u;
    // 0x207950: 0xc068210  jal         func_1A0840
    ctx->pc = 0x207950u;
    SET_GPR_U32(ctx, 31, 0x207958u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x207950u, 0x207958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207958u;
label_207958:
    // 0x207958: 0x3c02c4fa  lui         $v0, 0xC4FA
    ctx->pc = 0x207958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50426 << 16));
    // 0x20795c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20795cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207960: 0x0  nop
    ctx->pc = 0x207960u;
    // NOP
    // 0x207964: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207964u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207968: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x207968u;
    {
        const bool branch_taken_0x207968 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207968) {
            ctx->pc = 0x20797Cu;
            goto label_20797c;
        }
    }
    ctx->pc = 0x207970u;
    // 0x207970: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x207970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x207974: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207974u;
    SET_GPR_U32(ctx, 31, 0x20797Cu);
    ctx->pc = 0x207978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207974u;
    // 0x207978: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207974u, 0x20797Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20797Cu;
label_20797c:
    // 0x20797c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x20797Cu;
    SET_GPR_U32(ctx, 31, 0x207984u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x20797Cu, 0x207984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207984u;
label_207984:
    // 0x207984: 0x3c024606  lui         $v0, 0x4606
    ctx->pc = 0x207984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17926 << 16));
    // 0x207988: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x207988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x20798c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20798cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207990: 0x0  nop
    ctx->pc = 0x207990u;
    // NOP
    // 0x207994: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207994u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207998: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x207998u;
    {
        const bool branch_taken_0x207998 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207998) {
            ctx->pc = 0x207AA0u;
            goto label_207aa0;
        }
    }
    ctx->pc = 0x2079A0u;
    // 0x2079a0: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x2079a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2079a4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2079A4u;
    SET_GPR_U32(ctx, 31, 0x2079ACu);
    ctx->pc = 0x2079A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2079A4u;
    // 0x2079a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2079A4u, 0x2079ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2079ACu;
label_2079ac:
    // 0x2079ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2079acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2079b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2079b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2079b4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2079B4u;
    SET_GPR_U32(ctx, 31, 0x2079BCu);
    ctx->pc = 0x2079B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2079B4u;
    // 0x2079b8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2079B4u, 0x2079BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2079BCu;
label_2079bc:
    // 0x2079bc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2079bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2079c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2079c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2079c4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2079C4u;
    SET_GPR_U32(ctx, 31, 0x2079CCu);
    ctx->pc = 0x2079C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2079C4u;
    // 0x2079c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2079C4u, 0x2079CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2079CCu;
label_2079cc:
    // 0x2079cc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2079ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2079d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2079d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2079d4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2079D4u;
    SET_GPR_U32(ctx, 31, 0x2079DCu);
    ctx->pc = 0x2079D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2079D4u;
    // 0x2079d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2079D4u, 0x2079DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2079DCu;
label_2079dc:
    // 0x2079dc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2079dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2079e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2079e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2079e4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2079E4u;
    SET_GPR_U32(ctx, 31, 0x2079ECu);
    ctx->pc = 0x2079E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2079E4u;
    // 0x2079e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2079E4u, 0x2079ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2079ECu;
label_2079ec:
    // 0x2079ec: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2079ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2079f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2079f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2079f4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2079F4u;
    SET_GPR_U32(ctx, 31, 0x2079FCu);
    ctx->pc = 0x2079F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2079F4u;
    // 0x2079f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2079F4u, 0x2079FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2079FCu;
label_2079fc:
    // 0x2079fc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2079FCu;
    {
        const bool branch_taken_0x2079fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2079fc) {
            ctx->pc = 0x207AA0u;
            goto label_207aa0;
        }
    }
    ctx->pc = 0x207A04u;
label_207a04:
    // 0x207a04: 0xc068218  jal         func_1A0860
    ctx->pc = 0x207A04u;
    SET_GPR_U32(ctx, 31, 0x207A0Cu);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x207A04u, 0x207A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207A0Cu;
label_207a0c:
    // 0x207a0c: 0x3c02c606  lui         $v0, 0xC606
    ctx->pc = 0x207a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50694 << 16));
    // 0x207a10: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x207a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x207a14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207a14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207a18: 0x0  nop
    ctx->pc = 0x207a18u;
    // NOP
    // 0x207a1c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207a1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207a20: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x207A20u;
    {
        const bool branch_taken_0x207a20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207a20) {
            ctx->pc = 0x207A2Cu;
            goto label_207a2c;
        }
    }
    ctx->pc = 0x207A28u;
    // 0x207a28: 0x36310003  ori         $s1, $s1, 0x3
    ctx->pc = 0x207a28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)3);
label_207a2c:
    // 0x207a2c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x207A2Cu;
    SET_GPR_U32(ctx, 31, 0x207A34u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x207A2Cu, 0x207A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207A34u;
label_207a34:
    // 0x207a34: 0x3c024606  lui         $v0, 0x4606
    ctx->pc = 0x207a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17926 << 16));
    // 0x207a38: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x207a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x207a3c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207a3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207a40: 0x0  nop
    ctx->pc = 0x207a40u;
    // NOP
    // 0x207a44: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207a44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207a48: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x207A48u;
    {
        const bool branch_taken_0x207a48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207a48) {
            ctx->pc = 0x207A54u;
            goto label_207a54;
        }
    }
    ctx->pc = 0x207A50u;
    // 0x207a50: 0x3631000c  ori         $s1, $s1, 0xC
    ctx->pc = 0x207a50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)12);
label_207a54:
    // 0x207a54: 0xc0822a0  jal         func_208A80
    ctx->pc = 0x207A54u;
    SET_GPR_U32(ctx, 31, 0x207A5Cu);
    ctx->pc = 0x207A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207A54u;
    // 0x207a58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208A80u, 0x207A54u, 0x207A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207A5Cu;
label_207a5c:
    // 0x207a5c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x207A5Cu;
    {
        const bool branch_taken_0x207a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207a5c) {
            ctx->pc = 0x207AA0u;
            goto label_207aa0;
        }
    }
    ctx->pc = 0x207A64u;
label_207a64:
    // 0x207a64: 0xc082218  jal         func_208860
    ctx->pc = 0x207A64u;
    SET_GPR_U32(ctx, 31, 0x207A6Cu);
    ctx->pc = 0x208860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208860u, 0x207A64u, 0x207A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207A6Cu;
label_207a6c:
    // 0x207a6c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x207A6Cu;
    {
        const bool branch_taken_0x207a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207a6c) {
            ctx->pc = 0x207AA0u;
            goto label_207aa0;
        }
    }
    ctx->pc = 0x207A74u;
label_207a74:
    // 0x207a74: 0xc07d1b8  jal         func_1F46E0
    ctx->pc = 0x207A74u;
    SET_GPR_U32(ctx, 31, 0x207A7Cu);
    ctx->pc = 0x1F46E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F46E0u, 0x207A74u, 0x207A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207A7Cu;
label_207a7c:
    // 0x207a7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x207a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207a80: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x207A80u;
    {
        const bool branch_taken_0x207a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x207a80) {
            ctx->pc = 0x207A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207A80u;
            // 0x207a84: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207A98u;
            goto label_207a98;
        }
    }
    ctx->pc = 0x207A88u;
    // 0x207a88: 0xc082218  jal         func_208860
    ctx->pc = 0x207A88u;
    SET_GPR_U32(ctx, 31, 0x207A90u);
    ctx->pc = 0x208860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208860u, 0x207A88u, 0x207A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207A90u;
label_207a90:
    // 0x207a90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x207A90u;
    {
        const bool branch_taken_0x207a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207a90) {
            ctx->pc = 0x207AA0u;
            goto label_207aa0;
        }
    }
    ctx->pc = 0x207A98u;
label_207a98:
    // 0x207a98: 0xc0822a0  jal         func_208A80
    ctx->pc = 0x207A98u;
    SET_GPR_U32(ctx, 31, 0x207AA0u);
    ctx->pc = 0x208A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208A80u, 0x207A98u, 0x207AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207AA0u;
label_207aa0:
    // 0x207aa0: 0xc067f9c  jal         func_19FE70
    ctx->pc = 0x207AA0u;
    SET_GPR_U32(ctx, 31, 0x207AA8u);
    ctx->pc = 0x19FE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE70u, 0x207AA0u, 0x207AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207AA8u;
label_207aa8:
    // 0x207aa8: 0x3c02bdd6  lui         $v0, 0xBDD6
    ctx->pc = 0x207aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48598 << 16));
    // 0x207aac: 0x34427750  ori         $v0, $v0, 0x7750
    ctx->pc = 0x207aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30544);
    // 0x207ab0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207ab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207ab4: 0x0  nop
    ctx->pc = 0x207ab4u;
    // NOP
    // 0x207ab8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207ab8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207abc: 0x450300b2  bc1tl       . + 4 + (0xB2 << 2)
    ctx->pc = 0x207ABCu;
    {
        const bool branch_taken_0x207abc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207abc) {
            ctx->pc = 0x207AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207ABCu;
            // 0x207ac0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207D88u;
            goto label_207d88;
        }
    }
    ctx->pc = 0x207AC4u;
label_207ac4:
    // 0x207ac4: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x207AC4u;
    {
        const bool branch_taken_0x207ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AC4u;
        // 0x207ac8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ac4) {
            ctx->pc = 0x207E00u;
            goto label_207e00;
        }
    }
    ctx->pc = 0x207ACCu;
label_207acc:
    // 0x207acc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x207accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x207ad0: 0xc05f3e4  jal         func_17CF90
    ctx->pc = 0x207AD0u;
    SET_GPR_U32(ctx, 31, 0x207AD8u);
    ctx->pc = 0x207AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207AD0u;
    // 0x207ad4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF90u, 0x207AD0u, 0x207AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207AD8u;
label_207ad8:
    // 0x207ad8: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x207ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x207adc: 0xc05f3e4  jal         func_17CF90
    ctx->pc = 0x207ADCu;
    SET_GPR_U32(ctx, 31, 0x207AE4u);
    ctx->pc = 0x207AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207ADCu;
    // 0x207ae0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF90u, 0x207ADCu, 0x207AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207AE4u;
label_207ae4:
    // 0x207ae4: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x207ae4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_207ae8:
    // 0x207ae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x207ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207aec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x207aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x207af0: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207AF0u;
    SET_GPR_U32(ctx, 31, 0x207AF8u);
    ctx->pc = 0x207AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207AF0u;
    // 0x207af4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207AF0u, 0x207AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207AF8u;
label_207af8:
    // 0x207af8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x207af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207afc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x207afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x207b00: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207B00u;
    SET_GPR_U32(ctx, 31, 0x207B08u);
    ctx->pc = 0x207B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207B00u;
    // 0x207b04: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207B00u, 0x207B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B08u;
label_207b08:
    // 0x207b08: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x207b08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x207b0c: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x207b0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x207b10: 0x1420fff5  bnez        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x207B10u;
    {
        const bool branch_taken_0x207b10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x207b10) {
            ctx->pc = 0x207AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207ae8;
        }
    }
    ctx->pc = 0x207B18u;
    // 0x207b18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207b1c: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207B1Cu;
    SET_GPR_U32(ctx, 31, 0x207B24u);
    ctx->pc = 0x207B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207B1Cu;
    // 0x207b20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207B1Cu, 0x207B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B24u;
label_207b24:
    // 0x207b24: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x207B24u;
    SET_GPR_U32(ctx, 31, 0x207B2Cu);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x207B24u, 0x207B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B2Cu;
label_207b2c:
    // 0x207b2c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x207b2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x207b30: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x207B30u;
    {
        const bool branch_taken_0x207b30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x207b30) {
            ctx->pc = 0x207B44u;
            goto label_207b44;
        }
    }
    ctx->pc = 0x207B38u;
    // 0x207b38: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x207b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x207b3c: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207B3Cu;
    SET_GPR_U32(ctx, 31, 0x207B44u);
    ctx->pc = 0x207B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207B3Cu;
    // 0x207b40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207B3Cu, 0x207B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B44u;
label_207b44:
    // 0x207b44: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x207b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x207b48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207b4c: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x207B4Cu;
    SET_GPR_U32(ctx, 31, 0x207B54u);
    ctx->pc = 0x207B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207B4Cu;
    // 0x207b50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x207B4Cu, 0x207B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B54u;
label_207b54:
    // 0x207b54: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x207b54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_207b58:
    // 0x207b58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x207b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207b5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207b60: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207B60u;
    SET_GPR_U32(ctx, 31, 0x207B68u);
    ctx->pc = 0x207B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207B60u;
    // 0x207b64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207B60u, 0x207B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B68u;
label_207b68:
    // 0x207b68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x207b68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x207b6c: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x207b6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x207b70: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x207B70u;
    {
        const bool branch_taken_0x207b70 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x207b70) {
            ctx->pc = 0x207B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207b58;
        }
    }
    ctx->pc = 0x207B78u;
    // 0x207b78: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x207b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x207b7c: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207B7Cu;
    SET_GPR_U32(ctx, 31, 0x207B84u);
    ctx->pc = 0x207B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207B7Cu;
    // 0x207b80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207B7Cu, 0x207B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B84u;
label_207b84:
    // 0x207b84: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x207B84u;
    SET_GPR_U32(ctx, 31, 0x207B8Cu);
    ctx->pc = 0x207B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207B84u;
    // 0x207b88: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x207B84u, 0x207B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B8Cu;
label_207b8c:
    // 0x207b8c: 0xc068210  jal         func_1A0840
    ctx->pc = 0x207B8Cu;
    SET_GPR_U32(ctx, 31, 0x207B94u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x207B8Cu, 0x207B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B94u;
label_207b94:
    // 0x207b94: 0x3c02457a  lui         $v0, 0x457A
    ctx->pc = 0x207b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17786 << 16));
    // 0x207b98: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207b98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207b9c: 0x0  nop
    ctx->pc = 0x207b9cu;
    // NOP
    // 0x207ba0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207ba0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207ba4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x207BA4u;
    {
        const bool branch_taken_0x207ba4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207ba4) {
            ctx->pc = 0x207BB0u;
            goto label_207bb0;
        }
    }
    ctx->pc = 0x207BACu;
    // 0x207bac: 0x36310030  ori         $s1, $s1, 0x30
    ctx->pc = 0x207bacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)48);
label_207bb0:
    // 0x207bb0: 0xc068210  jal         func_1A0840
    ctx->pc = 0x207BB0u;
    SET_GPR_U32(ctx, 31, 0x207BB8u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x207BB0u, 0x207BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207BB8u;
label_207bb8:
    // 0x207bb8: 0x3c02c53b  lui         $v0, 0xC53B
    ctx->pc = 0x207bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50491 << 16));
    // 0x207bbc: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x207bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x207bc0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207bc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207bc4: 0x0  nop
    ctx->pc = 0x207bc4u;
    // NOP
    // 0x207bc8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207bc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207bcc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x207BCCu;
    {
        const bool branch_taken_0x207bcc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207bcc) {
            ctx->pc = 0x207BD8u;
            goto label_207bd8;
        }
    }
    ctx->pc = 0x207BD4u;
    // 0x207bd4: 0x363100c0  ori         $s1, $s1, 0xC0
    ctx->pc = 0x207bd4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)192);
label_207bd8:
    // 0x207bd8: 0xc068218  jal         func_1A0860
    ctx->pc = 0x207BD8u;
    SET_GPR_U32(ctx, 31, 0x207BE0u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x207BD8u, 0x207BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207BE0u;
label_207be0:
    // 0x207be0: 0x3c02c5a2  lui         $v0, 0xC5A2
    ctx->pc = 0x207be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50594 << 16));
    // 0x207be4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x207be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x207be8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207be8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207bec: 0x0  nop
    ctx->pc = 0x207becu;
    // NOP
    // 0x207bf0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207bf0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207bf4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x207BF4u;
    {
        const bool branch_taken_0x207bf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207bf4) {
            ctx->pc = 0x207C00u;
            goto label_207c00;
        }
    }
    ctx->pc = 0x207BFCu;
    // 0x207bfc: 0x36310003  ori         $s1, $s1, 0x3
    ctx->pc = 0x207bfcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)3);
label_207c00:
    // 0x207c00: 0xc068218  jal         func_1A0860
    ctx->pc = 0x207C00u;
    SET_GPR_U32(ctx, 31, 0x207C08u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x207C00u, 0x207C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C08u;
label_207c08:
    // 0x207c08: 0x3c0245a2  lui         $v0, 0x45A2
    ctx->pc = 0x207c08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17826 << 16));
    // 0x207c0c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x207c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x207c10: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207c10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207c14: 0x0  nop
    ctx->pc = 0x207c14u;
    // NOP
    // 0x207c18: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207c18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207c1c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x207C1Cu;
    {
        const bool branch_taken_0x207c1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207c1c) {
            ctx->pc = 0x207C28u;
            goto label_207c28;
        }
    }
    ctx->pc = 0x207C24u;
    // 0x207c24: 0x3631000c  ori         $s1, $s1, 0xC
    ctx->pc = 0x207c24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)12);
label_207c28:
    // 0x207c28: 0xc0822a0  jal         func_208A80
    ctx->pc = 0x207C28u;
    SET_GPR_U32(ctx, 31, 0x207C30u);
    ctx->pc = 0x207C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207C28u;
    // 0x207c2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208A80u, 0x207C28u, 0x207C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C30u;
label_207c30:
    // 0x207c30: 0xc060ee8  jal         func_183BA0
    ctx->pc = 0x207C30u;
    SET_GPR_U32(ctx, 31, 0x207C38u);
    ctx->pc = 0x183BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BA0u, 0x207C30u, 0x207C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C38u;
label_207c38:
    // 0x207c38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x207c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207c3c: 0x1043002f  beq         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x207C3Cu;
    {
        const bool branch_taken_0x207c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x207c3c) {
            ctx->pc = 0x207CFCu;
            goto label_207cfc;
        }
    }
    ctx->pc = 0x207C44u;
label_207c44:
    // 0x207c44: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x207C44u;
    {
        const bool branch_taken_0x207c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C44u;
        // 0x207c48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207c44) {
            ctx->pc = 0x207E00u;
            goto label_207e00;
        }
    }
    ctx->pc = 0x207C4Cu;
label_207c4c:
    // 0x207c4c: 0xc0680a0  jal         func_1A0280
    ctx->pc = 0x207C4Cu;
    SET_GPR_U32(ctx, 31, 0x207C54u);
    ctx->pc = 0x1A0280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0280u, 0x207C4Cu, 0x207C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C54u;
label_207c54:
    // 0x207c54: 0x3c02becc  lui         $v0, 0xBECC
    ctx->pc = 0x207c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48844 << 16));
    // 0x207c58: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x207c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x207c5c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207c5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207c60: 0x0  nop
    ctx->pc = 0x207c60u;
    // NOP
    // 0x207c64: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207c64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207c68: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x207C68u;
    {
        const bool branch_taken_0x207c68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207c68) {
            ctx->pc = 0x207C74u;
            goto label_207c74;
        }
    }
    ctx->pc = 0x207C70u;
    // 0x207c70: 0x36310010  ori         $s1, $s1, 0x10
    ctx->pc = 0x207c70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
label_207c74:
    // 0x207c74: 0xc0680a0  jal         func_1A0280
    ctx->pc = 0x207C74u;
    SET_GPR_U32(ctx, 31, 0x207C7Cu);
    ctx->pc = 0x1A0280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0280u, 0x207C74u, 0x207C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C7Cu;
label_207c7c:
    // 0x207c7c: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x207c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x207c80: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x207c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x207c84: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207c84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207c88: 0x0  nop
    ctx->pc = 0x207c88u;
    // NOP
    // 0x207c8c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207c8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207c90: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x207C90u;
    {
        const bool branch_taken_0x207c90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207c90) {
            ctx->pc = 0x207C9Cu;
            goto label_207c9c;
        }
    }
    ctx->pc = 0x207C98u;
    // 0x207c98: 0x36310040  ori         $s1, $s1, 0x40
    ctx->pc = 0x207c98u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
label_207c9c:
    // 0x207c9c: 0xc068120  jal         func_1A0480
    ctx->pc = 0x207C9Cu;
    SET_GPR_U32(ctx, 31, 0x207CA4u);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x207C9Cu, 0x207CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207CA4u;
label_207ca4:
    // 0x207ca4: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x207ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x207ca8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x207ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x207cac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207cacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207cb0: 0x0  nop
    ctx->pc = 0x207cb0u;
    // NOP
    // 0x207cb4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207cb4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207cb8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x207CB8u;
    {
        const bool branch_taken_0x207cb8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207cb8) {
            ctx->pc = 0x207CC4u;
            goto label_207cc4;
        }
    }
    ctx->pc = 0x207CC0u;
    // 0x207cc0: 0x36310001  ori         $s1, $s1, 0x1
    ctx->pc = 0x207cc0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
label_207cc4:
    // 0x207cc4: 0xc068120  jal         func_1A0480
    ctx->pc = 0x207CC4u;
    SET_GPR_U32(ctx, 31, 0x207CCCu);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x207CC4u, 0x207CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207CCCu;
label_207ccc:
    // 0x207ccc: 0x3c02becc  lui         $v0, 0xBECC
    ctx->pc = 0x207cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48844 << 16));
    // 0x207cd0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x207cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x207cd4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207cd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207cd8: 0x0  nop
    ctx->pc = 0x207cd8u;
    // NOP
    // 0x207cdc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207cdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207ce0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x207CE0u;
    {
        const bool branch_taken_0x207ce0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207ce0) {
            ctx->pc = 0x207CECu;
            goto label_207cec;
        }
    }
    ctx->pc = 0x207CE8u;
    // 0x207ce8: 0x36310004  ori         $s1, $s1, 0x4
    ctx->pc = 0x207ce8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
label_207cec:
    // 0x207cec: 0xc0822a0  jal         func_208A80
    ctx->pc = 0x207CECu;
    SET_GPR_U32(ctx, 31, 0x207CF4u);
    ctx->pc = 0x207CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207CECu;
    // 0x207cf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208A80u, 0x207CECu, 0x207CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207CF4u;
label_207cf4:
    // 0x207cf4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x207CF4u;
    {
        const bool branch_taken_0x207cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CF4u;
        // 0x207cf8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207cf4) {
            ctx->pc = 0x207E00u;
            goto label_207e00;
        }
    }
    ctx->pc = 0x207CFCu;
label_207cfc:
    // 0x207cfc: 0xc068210  jal         func_1A0840
    ctx->pc = 0x207CFCu;
    SET_GPR_U32(ctx, 31, 0x207D04u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x207CFCu, 0x207D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D04u;
label_207d04:
    // 0x207d04: 0x3c02c57a  lui         $v0, 0xC57A
    ctx->pc = 0x207d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50554 << 16));
    // 0x207d08: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207d08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207d0c: 0x0  nop
    ctx->pc = 0x207d0cu;
    // NOP
    // 0x207d10: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207d10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207d14: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x207D14u;
    {
        const bool branch_taken_0x207d14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207d14) {
            ctx->pc = 0x207D28u;
            goto label_207d28;
        }
    }
    ctx->pc = 0x207D1Cu;
    // 0x207d1c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x207d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x207d20: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207D20u;
    SET_GPR_U32(ctx, 31, 0x207D28u);
    ctx->pc = 0x207D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207D20u;
    // 0x207d24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207D20u, 0x207D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D28u;
label_207d28:
    // 0x207d28: 0xc068218  jal         func_1A0860
    ctx->pc = 0x207D28u;
    SET_GPR_U32(ctx, 31, 0x207D30u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x207D28u, 0x207D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D30u;
label_207d30:
    // 0x207d30: 0x3c02c5fa  lui         $v0, 0xC5FA
    ctx->pc = 0x207d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50682 << 16));
    // 0x207d34: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207d34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207d38: 0x0  nop
    ctx->pc = 0x207d38u;
    // NOP
    // 0x207d3c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207d3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207d40: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x207D40u;
    {
        const bool branch_taken_0x207d40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207d40) {
            ctx->pc = 0x207D54u;
            goto label_207d54;
        }
    }
    ctx->pc = 0x207D48u;
    // 0x207d48: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x207d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x207d4c: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207D4Cu;
    SET_GPR_U32(ctx, 31, 0x207D54u);
    ctx->pc = 0x207D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207D4Cu;
    // 0x207d50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207D4Cu, 0x207D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D54u;
label_207d54:
    // 0x207d54: 0xc068218  jal         func_1A0860
    ctx->pc = 0x207D54u;
    SET_GPR_U32(ctx, 31, 0x207D5Cu);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x207D54u, 0x207D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D5Cu;
label_207d5c:
    // 0x207d5c: 0x3c0245fa  lui         $v0, 0x45FA
    ctx->pc = 0x207d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17914 << 16));
    // 0x207d60: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207d60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207d64: 0x0  nop
    ctx->pc = 0x207d64u;
    // NOP
    // 0x207d68: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207d68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207d6c: 0x4500ffb5  bc1f        . + 4 + (-0x4B << 2)
    ctx->pc = 0x207D6Cu;
    {
        const bool branch_taken_0x207d6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207d6c) {
            ctx->pc = 0x207C44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207c44;
        }
    }
    ctx->pc = 0x207D74u;
    // 0x207d74: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x207d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x207d78: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207D78u;
    SET_GPR_U32(ctx, 31, 0x207D80u);
    ctx->pc = 0x207D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207D78u;
    // 0x207d7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207D78u, 0x207D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D80u;
label_207d80:
    // 0x207d80: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x207D80u;
    {
        const bool branch_taken_0x207d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207d80) {
            ctx->pc = 0x207C44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207c44;
        }
    }
    ctx->pc = 0x207D88u;
label_207d88:
    // 0x207d88: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207D88u;
    SET_GPR_U32(ctx, 31, 0x207D90u);
    ctx->pc = 0x207D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207D88u;
    // 0x207d8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207D88u, 0x207D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D90u;
label_207d90:
    // 0x207d90: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x207D90u;
    SET_GPR_U32(ctx, 31, 0x207D98u);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x207D90u, 0x207D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D98u;
label_207d98:
    // 0x207d98: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x207d98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x207d9c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x207D9Cu;
    {
        const bool branch_taken_0x207d9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x207d9c) {
            ctx->pc = 0x207DB0u;
            goto label_207db0;
        }
    }
    ctx->pc = 0x207DA4u;
    // 0x207da4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x207da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x207da8: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207DA8u;
    SET_GPR_U32(ctx, 31, 0x207DB0u);
    ctx->pc = 0x207DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207DA8u;
    // 0x207dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207DA8u, 0x207DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207DB0u;
label_207db0:
    // 0x207db0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x207db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x207db4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207db8: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x207DB8u;
    SET_GPR_U32(ctx, 31, 0x207DC0u);
    ctx->pc = 0x207DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207DB8u;
    // 0x207dbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x207DB8u, 0x207DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207DC0u;
label_207dc0:
    // 0x207dc0: 0x2411000e  addiu       $s1, $zero, 0xE
    ctx->pc = 0x207dc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_207dc4:
    // 0x207dc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x207dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207dc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207dcc: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207DCCu;
    SET_GPR_U32(ctx, 31, 0x207DD4u);
    ctx->pc = 0x207DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207DCCu;
    // 0x207dd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207DCCu, 0x207DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207DD4u;
label_207dd4:
    // 0x207dd4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x207dd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x207dd8: 0x2a210012  slti        $at, $s1, 0x12
    ctx->pc = 0x207dd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x207ddc: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x207DDCu;
    {
        const bool branch_taken_0x207ddc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x207ddc) {
            ctx->pc = 0x207DC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207dc4;
        }
    }
    ctx->pc = 0x207DE4u;
    // 0x207de4: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x207de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x207de8: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207DE8u;
    SET_GPR_U32(ctx, 31, 0x207DF0u);
    ctx->pc = 0x207DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207DE8u;
    // 0x207dec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207DE8u, 0x207DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207DF0u;
label_207df0:
    // 0x207df0: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x207DF0u;
    SET_GPR_U32(ctx, 31, 0x207DF8u);
    ctx->pc = 0x207DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207DF0u;
    // 0x207df4: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x207DF0u, 0x207DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207DF8u;
label_207df8:
    // 0x207df8: 0x1000ff32  b           . + 4 + (-0xCE << 2)
    ctx->pc = 0x207DF8u;
    {
        const bool branch_taken_0x207df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207df8) {
            ctx->pc = 0x207AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207ac4;
        }
    }
    ctx->pc = 0x207E00u;
label_207e00:
    // 0x207e00: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x207e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x207e04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x207e04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x207e08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x207e08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207e0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x207e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207e10: 0x3e00008  jr          $ra
    ctx->pc = 0x207E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E10u;
        // 0x207e14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207E18u;
    // 0x207e18: 0x0  nop
    ctx->pc = 0x207e18u;
    // NOP
    // 0x207e1c: 0x0  nop
    ctx->pc = 0x207e1cu;
    // NOP
    ctx->pc = 0x207e20u;
}
