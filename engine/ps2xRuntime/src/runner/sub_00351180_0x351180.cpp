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

// Function: sub_00351180
// Address: 0x351180 - 0x351f80
void sub_00351180_0x351180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00351180_0x351180");
#endif

    switch (ctx->pc) {
        case 0x3511a0u: goto label_3511a0;
        case 0x3511acu: goto label_3511ac;
        case 0x3511d0u: goto label_3511d0;
        case 0x3511d8u: goto label_3511d8;
        case 0x351210u: goto label_351210;
        case 0x351228u: goto label_351228;
        case 0x351230u: goto label_351230;
        case 0x35128cu: goto label_35128c;
        case 0x351294u: goto label_351294;
        case 0x3512a4u: goto label_3512a4;
        case 0x3512acu: goto label_3512ac;
        case 0x3512d4u: goto label_3512d4;
        case 0x3512e4u: goto label_3512e4;
        case 0x3512ecu: goto label_3512ec;
        case 0x3512f8u: goto label_3512f8;
        case 0x351304u: goto label_351304;
        case 0x351310u: goto label_351310;
        case 0x351334u: goto label_351334;
        case 0x351340u: goto label_351340;
        case 0x351354u: goto label_351354;
        case 0x35135cu: goto label_35135c;
        case 0x351368u: goto label_351368;
        case 0x351374u: goto label_351374;
        case 0x35137cu: goto label_35137c;
        case 0x35138cu: goto label_35138c;
        case 0x35139cu: goto label_35139c;
        case 0x3513c4u: goto label_3513c4;
        case 0x3513ccu: goto label_3513cc;
        case 0x3513d8u: goto label_3513d8;
        case 0x3513e0u: goto label_3513e0;
        case 0x351400u: goto label_351400;
        case 0x351408u: goto label_351408;
        case 0x351424u: goto label_351424;
        case 0x35142cu: goto label_35142c;
        case 0x351440u: goto label_351440;
        case 0x351480u: goto label_351480;
        case 0x351488u: goto label_351488;
        case 0x351498u: goto label_351498;
        case 0x3514b4u: goto label_3514b4;
        case 0x3514c0u: goto label_3514c0;
        case 0x3514ccu: goto label_3514cc;
        case 0x3514d4u: goto label_3514d4;
        case 0x3514e4u: goto label_3514e4;
        case 0x351500u: goto label_351500;
        case 0x35150cu: goto label_35150c;
        case 0x351518u: goto label_351518;
        case 0x351520u: goto label_351520;
        case 0x35152cu: goto label_35152c;
        case 0x351534u: goto label_351534;
        case 0x35153cu: goto label_35153c;
        case 0x351544u: goto label_351544;
        case 0x351558u: goto label_351558;
        case 0x35156cu: goto label_35156c;
        case 0x351578u: goto label_351578;
        case 0x351580u: goto label_351580;
        case 0x351588u: goto label_351588;
        case 0x351590u: goto label_351590;
        case 0x351598u: goto label_351598;
        case 0x3515b8u: goto label_3515b8;
        case 0x3515c0u: goto label_3515c0;
        case 0x3515ccu: goto label_3515cc;
        case 0x3515d4u: goto label_3515d4;
        case 0x3515dcu: goto label_3515dc;
        case 0x3515e8u: goto label_3515e8;
        case 0x351608u: goto label_351608;
        case 0x351610u: goto label_351610;
        case 0x351628u: goto label_351628;
        case 0x35164cu: goto label_35164c;
        case 0x351654u: goto label_351654;
        case 0x35165cu: goto label_35165c;
        case 0x351668u: goto label_351668;
        case 0x351670u: goto label_351670;
        case 0x351678u: goto label_351678;
        case 0x351698u: goto label_351698;
        case 0x3516a0u: goto label_3516a0;
        case 0x3516acu: goto label_3516ac;
        case 0x3516b4u: goto label_3516b4;
        case 0x3516bcu: goto label_3516bc;
        case 0x3516c8u: goto label_3516c8;
        case 0x3516e8u: goto label_3516e8;
        case 0x3516f0u: goto label_3516f0;
        case 0x351704u: goto label_351704;
        case 0x35170cu: goto label_35170c;
        case 0x351718u: goto label_351718;
        case 0x351720u: goto label_351720;
        case 0x351728u: goto label_351728;
        case 0x351730u: goto label_351730;
        case 0x35173cu: goto label_35173c;
        case 0x351744u: goto label_351744;
        case 0x35174cu: goto label_35174c;
        case 0x351758u: goto label_351758;
        case 0x351760u: goto label_351760;
        case 0x35176cu: goto label_35176c;
        case 0x351774u: goto label_351774;
        case 0x351790u: goto label_351790;
        case 0x351798u: goto label_351798;
        case 0x3517f0u: goto label_3517f0;
        case 0x3517f8u: goto label_3517f8;
        case 0x351808u: goto label_351808;
        case 0x351810u: goto label_351810;
        case 0x351838u: goto label_351838;
        case 0x351848u: goto label_351848;
        case 0x351850u: goto label_351850;
        case 0x35185cu: goto label_35185c;
        case 0x351868u: goto label_351868;
        case 0x351870u: goto label_351870;
        case 0x35187cu: goto label_35187c;
        case 0x351888u: goto label_351888;
        case 0x351894u: goto label_351894;
        case 0x3518a0u: goto label_3518a0;
        case 0x3518c8u: goto label_3518c8;
        case 0x3518d4u: goto label_3518d4;
        case 0x3518f0u: goto label_3518f0;
        case 0x3518f8u: goto label_3518f8;
        case 0x351930u: goto label_351930;
        case 0x351944u: goto label_351944;
        case 0x35197cu: goto label_35197c;
        case 0x351984u: goto label_351984;
        case 0x351994u: goto label_351994;
        case 0x3519a4u: goto label_3519a4;
        case 0x3519ccu: goto label_3519cc;
        case 0x3519d8u: goto label_3519d8;
        case 0x3519ecu: goto label_3519ec;
        case 0x3519f8u: goto label_3519f8;
        case 0x351a00u: goto label_351a00;
        case 0x351a0cu: goto label_351a0c;
        case 0x351a14u: goto label_351a14;
        case 0x351a20u: goto label_351a20;
        case 0x351a34u: goto label_351a34;
        case 0x351a3cu: goto label_351a3c;
        case 0x351a48u: goto label_351a48;
        case 0x351a54u: goto label_351a54;
        case 0x351a64u: goto label_351a64;
        case 0x351a80u: goto label_351a80;
        case 0x351a98u: goto label_351a98;
        case 0x351aa4u: goto label_351aa4;
        case 0x351aacu: goto label_351aac;
        case 0x351ac8u: goto label_351ac8;
        case 0x351ad0u: goto label_351ad0;
        case 0x351ae4u: goto label_351ae4;
        case 0x351b24u: goto label_351b24;
        case 0x351b2cu: goto label_351b2c;
        case 0x351b3cu: goto label_351b3c;
        case 0x351b58u: goto label_351b58;
        case 0x351b64u: goto label_351b64;
        case 0x351b70u: goto label_351b70;
        case 0x351b78u: goto label_351b78;
        case 0x351b88u: goto label_351b88;
        case 0x351ba4u: goto label_351ba4;
        case 0x351bb0u: goto label_351bb0;
        case 0x351bbcu: goto label_351bbc;
        case 0x351bc4u: goto label_351bc4;
        case 0x351bd0u: goto label_351bd0;
        case 0x351bd8u: goto label_351bd8;
        case 0x351be0u: goto label_351be0;
        case 0x351be8u: goto label_351be8;
        case 0x351bfcu: goto label_351bfc;
        case 0x351c10u: goto label_351c10;
        case 0x351c1cu: goto label_351c1c;
        case 0x351c24u: goto label_351c24;
        case 0x351c2cu: goto label_351c2c;
        case 0x351c34u: goto label_351c34;
        case 0x351c3cu: goto label_351c3c;
        case 0x351c50u: goto label_351c50;
        case 0x351c58u: goto label_351c58;
        case 0x351c60u: goto label_351c60;
        case 0x351c80u: goto label_351c80;
        case 0x351c88u: goto label_351c88;
        case 0x351c94u: goto label_351c94;
        case 0x351c9cu: goto label_351c9c;
        case 0x351ca4u: goto label_351ca4;
        case 0x351cb0u: goto label_351cb0;
        case 0x351cd0u: goto label_351cd0;
        case 0x351cd8u: goto label_351cd8;
        case 0x351cf0u: goto label_351cf0;
        case 0x351d14u: goto label_351d14;
        case 0x351d1cu: goto label_351d1c;
        case 0x351d24u: goto label_351d24;
        case 0x351d34u: goto label_351d34;
        case 0x351d3cu: goto label_351d3c;
        case 0x351d44u: goto label_351d44;
        case 0x351d64u: goto label_351d64;
        case 0x351d6cu: goto label_351d6c;
        case 0x351d78u: goto label_351d78;
        case 0x351d80u: goto label_351d80;
        case 0x351d88u: goto label_351d88;
        case 0x351d94u: goto label_351d94;
        case 0x351db4u: goto label_351db4;
        case 0x351dbcu: goto label_351dbc;
        case 0x351dd4u: goto label_351dd4;
        case 0x351ddcu: goto label_351ddc;
        case 0x351de4u: goto label_351de4;
        case 0x351decu: goto label_351dec;
        case 0x351df8u: goto label_351df8;
        case 0x351e04u: goto label_351e04;
        case 0x351e10u: goto label_351e10;
        case 0x351e1cu: goto label_351e1c;
        case 0x351e28u: goto label_351e28;
        case 0x351e30u: goto label_351e30;
        case 0x351e40u: goto label_351e40;
        case 0x351e48u: goto label_351e48;
        case 0x351e50u: goto label_351e50;
        case 0x351e64u: goto label_351e64;
        case 0x351eb0u: goto label_351eb0;
        case 0x351eb8u: goto label_351eb8;
        case 0x351ec0u: goto label_351ec0;
        case 0x351eccu: goto label_351ecc;
        case 0x351ed4u: goto label_351ed4;
        case 0x351edcu: goto label_351edc;
        case 0x351ee8u: goto label_351ee8;
        case 0x351ef0u: goto label_351ef0;
        case 0x351efcu: goto label_351efc;
        case 0x351f04u: goto label_351f04;
        case 0x351f20u: goto label_351f20;
        case 0x351f2cu: goto label_351f2c;
        case 0x351f38u: goto label_351f38;
        case 0x351f50u: goto label_351f50;
        case 0x351f60u: goto label_351f60;
        default: break;
    }

    ctx->pc = 0x351180u;

    // 0x351180: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x351180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x351184: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x351184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x351188: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x351188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x35118c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35118cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x351190: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x351190u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351194: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x351194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x351198: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x351198u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35119c: 0x26500002  addiu       $s0, $s2, 0x2
    ctx->pc = 0x35119cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
label_3511a0:
    // 0x3511a0: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x3511a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x3511a4: 0xc0a1e64  jal         func_287990
    ctx->pc = 0x3511A4u;
    SET_GPR_U32(ctx, 31, 0x3511ACu);
    ctx->pc = 0x3511A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3511A4u;
    // 0x3511a8: 0x90440014  lbu         $a0, 0x14($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287990u, 0x3511A4u, 0x3511ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3511ACu;
label_3511ac:
    // 0x3511ac: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x3511acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3511b0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3511b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3511b4: 0x10850008  beq         $a0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3511B4u;
    {
        const bool branch_taken_0x3511b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x3511b4) {
            ctx->pc = 0x3511D8u;
            goto label_3511d8;
        }
    }
    ctx->pc = 0x3511BCu;
    // 0x3511bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3511bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3511c0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3511C0u;
    {
        const bool branch_taken_0x3511c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x3511c0) {
            ctx->pc = 0x3511D0u;
            goto label_3511d0;
        }
    }
    ctx->pc = 0x3511C8u;
    // 0x3511c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3511C8u;
    {
        const bool branch_taken_0x3511c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3511c8) {
            ctx->pc = 0x3511E8u;
            goto label_3511e8;
        }
    }
    ctx->pc = 0x3511D0u;
label_3511d0:
    // 0x3511d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3511D0u;
    {
        const bool branch_taken_0x3511d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3511D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3511D0u;
        // 0x3511d4: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3511d0) {
            ctx->pc = 0x3511F0u;
            goto label_3511f0;
        }
    }
    ctx->pc = 0x3511D8u;
label_3511d8:
    // 0x3511d8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3511d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3511dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3511DCu;
    {
        const bool branch_taken_0x3511dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3511E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3511DCu;
        // 0x3511e0: 0x24040022  addiu       $a0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3511dc) {
            ctx->pc = 0x3511F0u;
            goto label_3511f0;
        }
    }
    ctx->pc = 0x3511E4u;
    // 0x3511e4: 0x0  nop
    ctx->pc = 0x3511e4u;
    // NOP
label_3511e8:
    // 0x3511e8: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x3511e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x3511ec: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x3511ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_3511f0:
    // 0x3511f0: 0x9203fffe  lbu         $v1, -0x2($s0)
    ctx->pc = 0x3511f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967294)));
    // 0x3511f4: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x3511f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x3511f8: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3511F8u;
    {
        const bool branch_taken_0x3511f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3511f8) {
            ctx->pc = 0x3511FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3511F8u;
            // 0x3511fc: 0xa205fffe  sb          $a1, -0x2($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 4294967294), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351200u;
            goto label_351200;
        }
    }
    ctx->pc = 0x351200u;
label_351200:
    // 0x351200: 0x9203fffe  lbu         $v1, -0x2($s0)
    ctx->pc = 0x351200u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967294)));
    // 0x351204: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x351204u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x351208: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x351208u;
    {
        const bool branch_taken_0x351208 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x351208) {
            ctx->pc = 0x351228u;
            goto label_351228;
        }
    }
    ctx->pc = 0x351210u;
label_351210:
    // 0x351210: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x351210u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x351214: 0x2a23000b  slti        $v1, $s1, 0xB
    ctx->pc = 0x351214u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x351218: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x351218u;
    {
        const bool branch_taken_0x351218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x35121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351218u;
        // 0x35121c: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351218) {
            ctx->pc = 0x3511A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3511a0;
        }
    }
    ctx->pc = 0x351220u;
    // 0x351220: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x351220u;
    {
        const bool branch_taken_0x351220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351220) {
            ctx->pc = 0x351230u;
            goto label_351230;
        }
    }
    ctx->pc = 0x351228u;
label_351228:
    // 0x351228: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x351228u;
    {
        const bool branch_taken_0x351228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351228u;
        // 0x35122c: 0xa204fffe  sb          $a0, -0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4294967294), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351228) {
            ctx->pc = 0x351210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351210;
        }
    }
    ctx->pc = 0x351230u;
label_351230:
    // 0x351230: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x351230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x351234: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x351234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x351238: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x351238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35123c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x35123cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x351240: 0x3e00008  jr          $ra
    ctx->pc = 0x351240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x351244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351240u;
        // 0x351244: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x351248u;
    // 0x351248: 0x0  nop
    ctx->pc = 0x351248u;
    // NOP
    // 0x35124c: 0x0  nop
    ctx->pc = 0x35124cu;
    // NOP
    // 0x351250: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x351250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x351254: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x351254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x351258: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x351258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35125c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35125cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351260: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x351260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x351264: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x351264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x351268: 0x10a4012d  beq         $a1, $a0, . + 4 + (0x12D << 2)
    ctx->pc = 0x351268u;
    {
        const bool branch_taken_0x351268 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x35126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351268u;
        // 0x35126c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351268) {
            ctx->pc = 0x351720u;
            goto label_351720;
        }
    }
    ctx->pc = 0x351270u;
    // 0x351270: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x351270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x351274: 0x50a3005a  beql        $a1, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x351274u;
    {
        const bool branch_taken_0x351274 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x351274) {
            ctx->pc = 0x351278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351274u;
            // 0x351278: 0x92220016  lbu         $v0, 0x16($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3513E0u;
            goto label_3513e0;
        }
    }
    ctx->pc = 0x35127Cu;
    // 0x35127c: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x35127Cu;
    {
        const bool branch_taken_0x35127c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x35127c) {
            ctx->pc = 0x351280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35127Cu;
            // 0x351280: 0x26240b0c  addiu       $a0, $s1, 0xB0C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2828));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35128Cu;
            goto label_35128c;
        }
    }
    ctx->pc = 0x351284u;
    // 0x351284: 0x10000137  b           . + 4 + (0x137 << 2)
    ctx->pc = 0x351284u;
    {
        const bool branch_taken_0x351284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351284u;
        // 0x351288: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351284) {
            ctx->pc = 0x351764u;
            goto label_351764;
        }
    }
    ctx->pc = 0x35128Cu;
label_35128c:
    // 0x35128c: 0xc227a14  jal         func_89E850
    ctx->pc = 0x35128Cu;
    SET_GPR_U32(ctx, 31, 0x351294u);
    ctx->pc = 0x351290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35128Cu;
    // 0x351290: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E850u, 0x35128Cu, 0x351294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351294u;
label_351294:
    // 0x351294: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x351294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351298: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x351298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x35129c: 0xc2227e4  jal         func_889F90
    ctx->pc = 0x35129Cu;
    SET_GPR_U32(ctx, 31, 0x3512A4u);
    ctx->pc = 0x3512A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35129Cu;
    // 0x3512a0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F90u, 0x35129Cu, 0x3512A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3512A4u;
label_3512a4:
    // 0x3512a4: 0xc2239d4  jal         func_88E750
    ctx->pc = 0x3512A4u;
    SET_GPR_U32(ctx, 31, 0x3512ACu);
    ctx->pc = 0x88E750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E750u, 0x3512A4u, 0x3512ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3512ACu;
label_3512ac:
    // 0x3512ac: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x3512acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x3512b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x3512b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x3512b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3512b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3512b8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3512B8u;
    {
        const bool branch_taken_0x3512b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3512b8) {
            ctx->pc = 0x3512D4u;
            goto label_3512d4;
        }
    }
    ctx->pc = 0x3512C0u;
    // 0x3512c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3512c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3512c4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3512C4u;
    {
        const bool branch_taken_0x3512c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3512c4) {
            ctx->pc = 0x3512D4u;
            goto label_3512d4;
        }
    }
    ctx->pc = 0x3512CCu;
    // 0x3512cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3512CCu;
    {
        const bool branch_taken_0x3512cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3512D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3512CCu;
        // 0x3512d0: 0x92250000  lbu         $a1, 0x0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3512cc) {
            ctx->pc = 0x3512ECu;
            goto label_3512ec;
        }
    }
    ctx->pc = 0x3512D4u;
label_3512d4:
    // 0x3512d4: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x3512d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3512d8: 0x262426dc  addiu       $a0, $s1, 0x26DC
    ctx->pc = 0x3512d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    // 0x3512dc: 0xc22d8ec  jal         func_8B63B0
    ctx->pc = 0x3512DCu;
    SET_GPR_U32(ctx, 31, 0x3512E4u);
    ctx->pc = 0x3512E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3512DCu;
    // 0x3512e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B63B0u, 0x3512DCu, 0x3512E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3512E4u;
label_3512e4:
    // 0x3512e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3512E4u;
    {
        const bool branch_taken_0x3512e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3512E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3512E4u;
        // 0x3512e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3512e4) {
            ctx->pc = 0x3512FCu;
            goto label_3512fc;
        }
    }
    ctx->pc = 0x3512ECu;
label_3512ec:
    // 0x3512ec: 0x262426dc  addiu       $a0, $s1, 0x26DC
    ctx->pc = 0x3512ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    // 0x3512f0: 0xc22d8ec  jal         func_8B63B0
    ctx->pc = 0x3512F0u;
    SET_GPR_U32(ctx, 31, 0x3512F8u);
    ctx->pc = 0x3512F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3512F0u;
    // 0x3512f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B63B0u, 0x3512F0u, 0x3512F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3512F8u;
label_3512f8:
    // 0x3512f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3512f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3512fc:
    // 0x3512fc: 0xc0d4410  jal         func_351040
    ctx->pc = 0x3512FCu;
    SET_GPR_U32(ctx, 31, 0x351304u);
    ctx->pc = 0x351040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351040u, 0x3512FCu, 0x351304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351304u;
label_351304:
    // 0x351304: 0x26250946  addiu       $a1, $s1, 0x946
    ctx->pc = 0x351304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2374));
    // 0x351308: 0x2624254c  addiu       $a0, $s1, 0x254C
    ctx->pc = 0x351308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9548));
    // 0x35130c: 0x240300c7  addiu       $v1, $zero, 0xC7
    ctx->pc = 0x35130cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
label_351310:
    // 0x351310: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x351310u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x351314: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x351314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x351318: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x351318u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x35131c: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x35131cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x351320: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x351320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x351324: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x351324u;
    {
        const bool branch_taken_0x351324 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x351324) {
            ctx->pc = 0x351310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351310;
        }
    }
    ctx->pc = 0x35132Cu;
    // 0x35132c: 0xc224f38  jal         func_893CE0
    ctx->pc = 0x35132Cu;
    SET_GPR_U32(ctx, 31, 0x351334u);
    ctx->pc = 0x893CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x893CE0u, 0x35132Cu, 0x351334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351334u;
label_351334:
    // 0x351334: 0x1440010d  bnez        $v0, . + 4 + (0x10D << 2)
    ctx->pc = 0x351334u;
    {
        const bool branch_taken_0x351334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351334) {
            ctx->pc = 0x35176Cu;
            goto label_35176c;
        }
    }
    ctx->pc = 0x35133Cu;
    // 0x35133c: 0x92220946  lbu         $v0, 0x946($s1)
    ctx->pc = 0x35133cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2374)));
label_351340:
    // 0x351340: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x351340u;
    {
        const bool branch_taken_0x351340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351340) {
            ctx->pc = 0x35135Cu;
            goto label_35135c;
        }
    }
    ctx->pc = 0x351348u;
    // 0x351348: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x351348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35134c: 0xc0d3adc  jal         func_34EB70
    ctx->pc = 0x35134Cu;
    SET_GPR_U32(ctx, 31, 0x351354u);
    ctx->pc = 0x351350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35134Cu;
    // 0x351350: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EB70u, 0x35134Cu, 0x351354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351354u;
label_351354:
    // 0x351354: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x351354u;
    {
        const bool branch_taken_0x351354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351354u;
        // 0x351358: 0x262426dc  addiu       $a0, $s1, 0x26DC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351354) {
            ctx->pc = 0x35136Cu;
            goto label_35136c;
        }
    }
    ctx->pc = 0x35135Cu;
label_35135c:
    // 0x35135c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35135cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351360: 0xc0d3b88  jal         func_34EE20
    ctx->pc = 0x351360u;
    SET_GPR_U32(ctx, 31, 0x351368u);
    ctx->pc = 0x351364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351360u;
    // 0x351364: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE20u, 0x351360u, 0x351368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351368u;
label_351368:
    // 0x351368: 0x262426dc  addiu       $a0, $s1, 0x26DC
    ctx->pc = 0x351368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
label_35136c:
    // 0x35136c: 0xc22d71c  jal         func_8B5C70
    ctx->pc = 0x35136Cu;
    SET_GPR_U32(ctx, 31, 0x351374u);
    ctx->pc = 0x351370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35136Cu;
    // 0x351370: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C70u, 0x35136Cu, 0x351374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351374u;
label_351374:
    // 0x351374: 0x54400106  bnel        $v0, $zero, . + 4 + (0x106 << 2)
    ctx->pc = 0x351374u;
    {
        const bool branch_taken_0x351374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351374) {
            ctx->pc = 0x351378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351374u;
            // 0x351378: 0x922209d5  lbu         $v0, 0x9D5($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2517)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351790u;
            goto label_351790;
        }
    }
    ctx->pc = 0x35137Cu;
label_35137c:
    // 0x35137c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35137cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351380: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x351380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x351384: 0xc0d3d4c  jal         func_34F530
    ctx->pc = 0x351384u;
    SET_GPR_U32(ctx, 31, 0x35138Cu);
    ctx->pc = 0x351388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351384u;
    // 0x351388: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F530u, 0x351384u, 0x35138Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35138Cu;
label_35138c:
    // 0x35138c: 0x92250941  lbu         $a1, 0x941($s1)
    ctx->pc = 0x35138cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2369)));
    // 0x351390: 0x262426dc  addiu       $a0, $s1, 0x26DC
    ctx->pc = 0x351390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    // 0x351394: 0xc22d864  jal         func_8B6190
    ctx->pc = 0x351394u;
    SET_GPR_U32(ctx, 31, 0x35139Cu);
    ctx->pc = 0x351398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351394u;
    // 0x351398: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B6190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B6190u, 0x351394u, 0x35139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35139Cu;
label_35139c:
    // 0x35139c: 0x8e233220  lw          $v1, 0x3220($s1)
    ctx->pc = 0x35139cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12832)));
    // 0x3513a0: 0x9062020c  lbu         $v0, 0x20C($v1)
    ctx->pc = 0x3513a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 524)));
    // 0x3513a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3513A4u;
    {
        const bool branch_taken_0x3513a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3513a4) {
            ctx->pc = 0x3513B0u;
            goto label_3513b0;
        }
    }
    ctx->pc = 0x3513ACu;
    // 0x3513ac: 0x24700208  addiu       $s0, $v1, 0x208
    ctx->pc = 0x3513acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 520));
label_3513b0:
    // 0x3513b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3513b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3513b4: 0x262426dc  addiu       $a0, $s1, 0x26DC
    ctx->pc = 0x3513b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    // 0x3513b8: 0x26250208  addiu       $a1, $s1, 0x208
    ctx->pc = 0x3513b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
    // 0x3513bc: 0xc22d6d4  jal         func_8B5B50
    ctx->pc = 0x3513BCu;
    SET_GPR_U32(ctx, 31, 0x3513C4u);
    ctx->pc = 0x3513C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3513BCu;
    // 0x3513c0: 0x2627254c  addiu       $a3, $s1, 0x254C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 9548));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5B50u, 0x3513BCu, 0x3513C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3513C4u;
label_3513c4:
    // 0x3513c4: 0xc0d3d0c  jal         func_34F430
    ctx->pc = 0x3513C4u;
    SET_GPR_U32(ctx, 31, 0x3513CCu);
    ctx->pc = 0x3513C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3513C4u;
    // 0x3513c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F430u, 0x3513C4u, 0x3513CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3513CCu;
label_3513cc:
    // 0x3513cc: 0x2624129c  addiu       $a0, $s1, 0x129C
    ctx->pc = 0x3513ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4764));
    // 0x3513d0: 0xc22e984  jal         func_8BA610
    ctx->pc = 0x3513D0u;
    SET_GPR_U32(ctx, 31, 0x3513D8u);
    ctx->pc = 0x3513D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3513D0u;
    // 0x3513d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8BA610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8BA610u, 0x3513D0u, 0x3513D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3513D8u;
label_3513d8:
    // 0x3513d8: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x3513D8u;
    {
        const bool branch_taken_0x3513d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3513d8) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x3513E0u;
label_3513e0:
    // 0x3513e0: 0x504400a3  beql        $v0, $a0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x3513E0u;
    {
        const bool branch_taken_0x3513e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x3513e0) {
            ctx->pc = 0x3513E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3513E0u;
            // 0x3513e4: 0x92250019  lbu         $a1, 0x19($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351670u;
            goto label_351670;
        }
    }
    ctx->pc = 0x3513E8u;
    // 0x3513e8: 0x50430069  beql        $v0, $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x3513E8u;
    {
        const bool branch_taken_0x3513e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3513e8) {
            ctx->pc = 0x3513ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3513E8u;
            // 0x3513ec: 0x92250019  lbu         $a1, 0x19($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351590u;
            goto label_351590;
        }
    }
    ctx->pc = 0x3513F0u;
    // 0x3513f0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3513F0u;
    {
        const bool branch_taken_0x3513f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3513f0) {
            ctx->pc = 0x3513F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3513F0u;
            // 0x3513f4: 0x26240b0c  addiu       $a0, $s1, 0xB0C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2828));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351400u;
            goto label_351400;
        }
    }
    ctx->pc = 0x3513F8u;
    // 0x3513f8: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x3513F8u;
    {
        const bool branch_taken_0x3513f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3513f8) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x351400u;
label_351400:
    // 0x351400: 0xc227f00  jal         func_89FC00
    ctx->pc = 0x351400u;
    SET_GPR_U32(ctx, 31, 0x351408u);
    ctx->pc = 0x89FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89FC00u, 0x351400u, 0x351408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351408u;
label_351408:
    // 0x351408: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x351408u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x35140c: 0x262426dc  addiu       $a0, $s1, 0x26DC
    ctx->pc = 0x35140cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    // 0x351410: 0x8e223220  lw          $v0, 0x3220($s1)
    ctx->pc = 0x351410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12832)));
    // 0x351414: 0x26250208  addiu       $a1, $s1, 0x208
    ctx->pc = 0x351414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
    // 0x351418: 0x2627254c  addiu       $a3, $s1, 0x254C
    ctx->pc = 0x351418u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 9548));
    // 0x35141c: 0xc22d608  jal         func_8B5820
    ctx->pc = 0x35141Cu;
    SET_GPR_U32(ctx, 31, 0x351424u);
    ctx->pc = 0x351420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35141Cu;
    // 0x351420: 0x24460208  addiu       $a2, $v0, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5820u, 0x35141Cu, 0x351424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351424u;
label_351424:
    // 0x351424: 0xc2279e4  jal         func_89E790
    ctx->pc = 0x351424u;
    SET_GPR_U32(ctx, 31, 0x35142Cu);
    ctx->pc = 0x351428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351424u;
    // 0x351428: 0x26240b0c  addiu       $a0, $s1, 0xB0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E790u, 0x351424u, 0x35142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35142Cu;
label_35142c:
    // 0x35142c: 0x144000cc  bnez        $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x35142Cu;
    {
        const bool branch_taken_0x35142c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35142c) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x351434u;
    // 0x351434: 0x92250019  lbu         $a1, 0x19($s1)
    ctx->pc = 0x351434u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
    // 0x351438: 0xc22d680  jal         func_8B5A00
    ctx->pc = 0x351438u;
    SET_GPR_U32(ctx, 31, 0x351440u);
    ctx->pc = 0x35143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351438u;
    // 0x35143c: 0x262426dc  addiu       $a0, $s1, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5A00u, 0x351438u, 0x351440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351440u;
label_351440:
    // 0x351440: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x351440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x351444: 0x5043004e  beql        $v0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x351444u;
    {
        const bool branch_taken_0x351444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351444) {
            ctx->pc = 0x351448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351444u;
            // 0x351448: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351580u;
            goto label_351580;
        }
    }
    ctx->pc = 0x35144Cu;
    // 0x35144c: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x35144Cu;
    {
        const bool branch_taken_0x35144c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35144c) {
            ctx->pc = 0x351450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35144Cu;
            // 0x351450: 0x92250019  lbu         $a1, 0x19($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351534u;
            goto label_351534;
        }
    }
    ctx->pc = 0x351454u;
    // 0x351454: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x351454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x351458: 0x5043002f  beql        $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x351458u;
    {
        const bool branch_taken_0x351458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351458) {
            ctx->pc = 0x35145Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351458u;
            // 0x35145c: 0x26240b0c  addiu       $a0, $s1, 0xB0C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2828));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351518u;
            goto label_351518;
        }
    }
    ctx->pc = 0x351460u;
    // 0x351460: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x351460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x351464: 0x50430019  beql        $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x351464u;
    {
        const bool branch_taken_0x351464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351464) {
            ctx->pc = 0x351468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351464u;
            // 0x351468: 0x3c028400  lui         $v0, 0x8400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3514CCu;
            goto label_3514cc;
        }
    }
    ctx->pc = 0x35146Cu;
    // 0x35146c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x35146cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x351470: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x351470u;
    {
        const bool branch_taken_0x351470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351470) {
            ctx->pc = 0x351474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351470u;
            // 0x351474: 0x3c028402  lui         $v0, 0x8402 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351480u;
            goto label_351480;
        }
    }
    ctx->pc = 0x351478u;
    // 0x351478: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x351478u;
    {
        const bool branch_taken_0x351478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351478) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x351480u;
label_351480:
    // 0x351480: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x351480u;
    SET_GPR_U32(ctx, 31, 0x351488u);
    ctx->pc = 0x351484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351480u;
    // 0x351484: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x351480u, 0x351488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351488u;
label_351488:
    // 0x351488: 0x3c02011d  lui         $v0, 0x11D
    ctx->pc = 0x351488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
    // 0x35148c: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x35148cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x351490: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x351490u;
    SET_GPR_U32(ctx, 31, 0x351498u);
    ctx->pc = 0x351494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351490u;
    // 0x351494: 0x34440014  ori         $a0, $v0, 0x14 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x351490u, 0x351498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351498u;
label_351498:
    // 0x351498: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x351498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x35149c: 0x26242484  addiu       $a0, $s1, 0x2484
    ctx->pc = 0x35149cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9348));
    // 0x3514a0: 0x92270000  lbu         $a3, 0x0($s1)
    ctx->pc = 0x3514a0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3514a4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3514a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3514a8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3514a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3514ac: 0xc22df50  jal         func_8B7D40
    ctx->pc = 0x3514ACu;
    SET_GPR_U32(ctx, 31, 0x3514B4u);
    ctx->pc = 0x3514B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3514ACu;
    // 0x3514b0: 0x27a80078  addiu       $t0, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D40u, 0x3514ACu, 0x3514B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3514B4u;
label_3514b4:
    // 0x3514b4: 0x26242484  addiu       $a0, $s1, 0x2484
    ctx->pc = 0x3514b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9348));
    // 0x3514b8: 0xc22df44  jal         func_8B7D10
    ctx->pc = 0x3514B8u;
    SET_GPR_U32(ctx, 31, 0x3514C0u);
    ctx->pc = 0x3514BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3514B8u;
    // 0x3514bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D10u, 0x3514B8u, 0x3514C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3514C0u;
label_3514c0:
    // 0x3514c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3514c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3514c4: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x3514C4u;
    {
        const bool branch_taken_0x3514c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3514C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3514C4u;
        // 0x3514c8: 0xa2220016  sb          $v0, 0x16($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3514c4) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x3514CCu;
label_3514cc:
    // 0x3514cc: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x3514CCu;
    SET_GPR_U32(ctx, 31, 0x3514D4u);
    ctx->pc = 0x3514D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3514CCu;
    // 0x3514d0: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x3514CCu, 0x3514D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3514D4u;
label_3514d4:
    // 0x3514d4: 0x3c02010c  lui         $v0, 0x10C
    ctx->pc = 0x3514d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)268 << 16));
    // 0x3514d8: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x3514d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x3514dc: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x3514DCu;
    SET_GPR_U32(ctx, 31, 0x3514E4u);
    ctx->pc = 0x3514E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3514DCu;
    // 0x3514e0: 0x34440012  ori         $a0, $v0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x3514DCu, 0x3514E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3514E4u;
label_3514e4:
    // 0x3514e4: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x3514e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x3514e8: 0x26242484  addiu       $a0, $s1, 0x2484
    ctx->pc = 0x3514e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9348));
    // 0x3514ec: 0x92270000  lbu         $a3, 0x0($s1)
    ctx->pc = 0x3514ecu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3514f0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3514f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3514f4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3514f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3514f8: 0xc22df50  jal         func_8B7D40
    ctx->pc = 0x3514F8u;
    SET_GPR_U32(ctx, 31, 0x351500u);
    ctx->pc = 0x3514FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3514F8u;
    // 0x3514fc: 0x27a80070  addiu       $t0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D40u, 0x3514F8u, 0x351500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351500u;
label_351500:
    // 0x351500: 0x26242484  addiu       $a0, $s1, 0x2484
    ctx->pc = 0x351500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9348));
    // 0x351504: 0xc22df44  jal         func_8B7D10
    ctx->pc = 0x351504u;
    SET_GPR_U32(ctx, 31, 0x35150Cu);
    ctx->pc = 0x351508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351504u;
    // 0x351508: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D10u, 0x351504u, 0x35150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35150Cu;
label_35150c:
    // 0x35150c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x35150cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x351510: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x351510u;
    {
        const bool branch_taken_0x351510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351510u;
        // 0x351514: 0xa2220016  sb          $v0, 0x16($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351510) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x351518u;
label_351518:
    // 0x351518: 0xc227f00  jal         func_89FC00
    ctx->pc = 0x351518u;
    SET_GPR_U32(ctx, 31, 0x351520u);
    ctx->pc = 0x89FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89FC00u, 0x351518u, 0x351520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351520u;
label_351520:
    // 0x351520: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x351520u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x351524: 0xc22d604  jal         func_8B5810
    ctx->pc = 0x351524u;
    SET_GPR_U32(ctx, 31, 0x35152Cu);
    ctx->pc = 0x351528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351524u;
    // 0x351528: 0x262426dc  addiu       $a0, $s1, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5810u, 0x351524u, 0x35152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35152Cu;
label_35152c:
    // 0x35152c: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x35152Cu;
    {
        const bool branch_taken_0x35152c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x35152c) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x351534u;
label_351534:
    // 0x351534: 0xc22d650  jal         func_8B5940
    ctx->pc = 0x351534u;
    SET_GPR_U32(ctx, 31, 0x35153Cu);
    ctx->pc = 0x351538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351534u;
    // 0x351538: 0x262426dc  addiu       $a0, $s1, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5940u, 0x351534u, 0x35153Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35153Cu;
label_35153c:
    // 0x35153c: 0xc22d64c  jal         func_8B5930
    ctx->pc = 0x35153Cu;
    SET_GPR_U32(ctx, 31, 0x351544u);
    ctx->pc = 0x351540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35153Cu;
    // 0x351540: 0x262426dc  addiu       $a0, $s1, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5930u, 0x35153Cu, 0x351544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351544u;
label_351544:
    // 0x351544: 0x14400086  bnez        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x351544u;
    {
        const bool branch_taken_0x351544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351544) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x35154Cu;
    // 0x35154c: 0x92250019  lbu         $a1, 0x19($s1)
    ctx->pc = 0x35154cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
    // 0x351550: 0xc228094  jal         func_8A0250
    ctx->pc = 0x351550u;
    SET_GPR_U32(ctx, 31, 0x351558u);
    ctx->pc = 0x351554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351550u;
    // 0x351554: 0x26240b0c  addiu       $a0, $s1, 0xB0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8A0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8A0250u, 0x351550u, 0x351558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351558u;
label_351558:
    // 0x351558: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x351558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x35155c: 0x14430080  bne         $v0, $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x35155Cu;
    {
        const bool branch_taken_0x35155c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x35155c) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x351564u;
    // 0x351564: 0xc227f00  jal         func_89FC00
    ctx->pc = 0x351564u;
    SET_GPR_U32(ctx, 31, 0x35156Cu);
    ctx->pc = 0x351568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351564u;
    // 0x351568: 0x26240b0c  addiu       $a0, $s1, 0xB0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89FC00u, 0x351564u, 0x35156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35156Cu;
label_35156c:
    // 0x35156c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x35156cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x351570: 0xc22d604  jal         func_8B5810
    ctx->pc = 0x351570u;
    SET_GPR_U32(ctx, 31, 0x351578u);
    ctx->pc = 0x351574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351570u;
    // 0x351574: 0x262426dc  addiu       $a0, $s1, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5810u, 0x351570u, 0x351578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351578u;
label_351578:
    // 0x351578: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x351578u;
    {
        const bool branch_taken_0x351578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351578) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x351580u;
label_351580:
    // 0x351580: 0xc0d3d0c  jal         func_34F430
    ctx->pc = 0x351580u;
    SET_GPR_U32(ctx, 31, 0x351588u);
    ctx->pc = 0x34F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F430u, 0x351580u, 0x351588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351588u;
label_351588:
    // 0x351588: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x351588u;
    {
        const bool branch_taken_0x351588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351588) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x351590u;
label_351590:
    // 0x351590: 0xc22d680  jal         func_8B5A00
    ctx->pc = 0x351590u;
    SET_GPR_U32(ctx, 31, 0x351598u);
    ctx->pc = 0x351594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351590u;
    // 0x351594: 0x262426dc  addiu       $a0, $s1, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5A00u, 0x351590u, 0x351598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351598u;
label_351598:
    // 0x351598: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x351598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x35159c: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x35159Cu;
    {
        const bool branch_taken_0x35159c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x35159c) {
            ctx->pc = 0x3515A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35159Cu;
            // 0x3515a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3515D4u;
            goto label_3515d4;
        }
    }
    ctx->pc = 0x3515A4u;
    // 0x3515a4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x3515a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3515a8: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3515A8u;
    {
        const bool branch_taken_0x3515a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3515a8) {
            ctx->pc = 0x3515ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3515A8u;
            // 0x3515ac: 0x26240b0c  addiu       $a0, $s1, 0xB0C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2828));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3515B8u;
            goto label_3515b8;
        }
    }
    ctx->pc = 0x3515B0u;
    // 0x3515b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3515B0u;
    {
        const bool branch_taken_0x3515b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3515B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3515B0u;
        // 0x3515b4: 0x92250019  lbu         $a1, 0x19($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3515b0) {
            ctx->pc = 0x3515E0u;
            goto label_3515e0;
        }
    }
    ctx->pc = 0x3515B8u;
label_3515b8:
    // 0x3515b8: 0xc227f00  jal         func_89FC00
    ctx->pc = 0x3515B8u;
    SET_GPR_U32(ctx, 31, 0x3515C0u);
    ctx->pc = 0x89FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89FC00u, 0x3515B8u, 0x3515C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3515C0u;
label_3515c0:
    // 0x3515c0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x3515c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3515c4: 0xc22d604  jal         func_8B5810
    ctx->pc = 0x3515C4u;
    SET_GPR_U32(ctx, 31, 0x3515CCu);
    ctx->pc = 0x3515C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3515C4u;
    // 0x3515c8: 0x262426dc  addiu       $a0, $s1, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5810u, 0x3515C4u, 0x3515CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3515CCu;
label_3515cc:
    // 0x3515cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3515CCu;
    {
        const bool branch_taken_0x3515cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3515cc) {
            ctx->pc = 0x3515DCu;
            goto label_3515dc;
        }
    }
    ctx->pc = 0x3515D4u;
label_3515d4:
    // 0x3515d4: 0xc0d3d0c  jal         func_34F430
    ctx->pc = 0x3515D4u;
    SET_GPR_U32(ctx, 31, 0x3515DCu);
    ctx->pc = 0x34F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F430u, 0x3515D4u, 0x3515DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3515DCu;
label_3515dc:
    // 0x3515dc: 0x92250019  lbu         $a1, 0x19($s1)
    ctx->pc = 0x3515dcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
label_3515e0:
    // 0x3515e0: 0xc22dedc  jal         func_8B7B70
    ctx->pc = 0x3515E0u;
    SET_GPR_U32(ctx, 31, 0x3515E8u);
    ctx->pc = 0x3515E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3515E0u;
    // 0x3515e4: 0x26242484  addiu       $a0, $s1, 0x2484 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7B70u, 0x3515E0u, 0x3515E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3515E8u;
label_3515e8:
    // 0x3515e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3515e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3515ec: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x3515ECu;
    {
        const bool branch_taken_0x3515ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3515ec) {
            ctx->pc = 0x35165Cu;
            goto label_35165c;
        }
    }
    ctx->pc = 0x3515F4u;
    // 0x3515f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3515f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3515f8: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3515F8u;
    {
        const bool branch_taken_0x3515f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3515f8) {
            ctx->pc = 0x3515FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3515F8u;
            // 0x3515fc: 0x26242484  addiu       $a0, $s1, 0x2484 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9348));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351608u;
            goto label_351608;
        }
    }
    ctx->pc = 0x351600u;
    // 0x351600: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x351600u;
    {
        const bool branch_taken_0x351600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351600) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x351608u;
label_351608:
    // 0x351608: 0xc22df48  jal         func_8B7D20
    ctx->pc = 0x351608u;
    SET_GPR_U32(ctx, 31, 0x351610u);
    ctx->pc = 0x8B7D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D20u, 0x351608u, 0x351610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351610u;
label_351610:
    // 0x351610: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x351610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x351614: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x351614u;
    {
        const bool branch_taken_0x351614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351614) {
            ctx->pc = 0x35165Cu;
            goto label_35165c;
        }
    }
    ctx->pc = 0x35161Cu;
    // 0x35161c: 0x2625254c  addiu       $a1, $s1, 0x254C
    ctx->pc = 0x35161cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 9548));
    // 0x351620: 0x26240946  addiu       $a0, $s1, 0x946
    ctx->pc = 0x351620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2374));
    // 0x351624: 0x240300c7  addiu       $v1, $zero, 0xC7
    ctx->pc = 0x351624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
label_351628:
    // 0x351628: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x351628u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x35162c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x35162cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x351630: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x351630u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x351634: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x351634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x351638: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x351638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x35163c: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x35163Cu;
    {
        const bool branch_taken_0x35163c = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x35163c) {
            ctx->pc = 0x351628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351628;
        }
    }
    ctx->pc = 0x351644u;
    // 0x351644: 0xc2228a8  jal         func_88A2A0
    ctx->pc = 0x351644u;
    SET_GPR_U32(ctx, 31, 0x35164Cu);
    ctx->pc = 0x351648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351644u;
    // 0x351648: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2A0u, 0x351644u, 0x35164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35164Cu;
label_35164c:
    // 0x35164c: 0xc22df4c  jal         func_8B7D30
    ctx->pc = 0x35164Cu;
    SET_GPR_U32(ctx, 31, 0x351654u);
    ctx->pc = 0x351650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35164Cu;
    // 0x351650: 0x26242484  addiu       $a0, $s1, 0x2484 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D30u, 0x35164Cu, 0x351654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351654u;
label_351654:
    // 0x351654: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x351654u;
    {
        const bool branch_taken_0x351654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351654u;
        // 0x351658: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351654) {
            ctx->pc = 0x351798u;
            goto label_351798;
        }
    }
    ctx->pc = 0x35165Cu;
label_35165c:
    // 0x35165c: 0x26242484  addiu       $a0, $s1, 0x2484
    ctx->pc = 0x35165cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9348));
    // 0x351660: 0xc22df4c  jal         func_8B7D30
    ctx->pc = 0x351660u;
    SET_GPR_U32(ctx, 31, 0x351668u);
    ctx->pc = 0x351664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351660u;
    // 0x351664: 0xa2200016  sb          $zero, 0x16($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D30u, 0x351660u, 0x351668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351668u;
label_351668:
    // 0x351668: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x351668u;
    {
        const bool branch_taken_0x351668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351668) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x351670u;
label_351670:
    // 0x351670: 0xc22d680  jal         func_8B5A00
    ctx->pc = 0x351670u;
    SET_GPR_U32(ctx, 31, 0x351678u);
    ctx->pc = 0x351674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351670u;
    // 0x351674: 0x262426dc  addiu       $a0, $s1, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5A00u, 0x351670u, 0x351678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351678u;
label_351678:
    // 0x351678: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x351678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x35167c: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x35167Cu;
    {
        const bool branch_taken_0x35167c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x35167c) {
            ctx->pc = 0x351680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35167Cu;
            // 0x351680: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3516B4u;
            goto label_3516b4;
        }
    }
    ctx->pc = 0x351684u;
    // 0x351684: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x351684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x351688: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x351688u;
    {
        const bool branch_taken_0x351688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351688) {
            ctx->pc = 0x35168Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351688u;
            // 0x35168c: 0x26240b0c  addiu       $a0, $s1, 0xB0C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2828));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351698u;
            goto label_351698;
        }
    }
    ctx->pc = 0x351690u;
    // 0x351690: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x351690u;
    {
        const bool branch_taken_0x351690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351690u;
        // 0x351694: 0x92250019  lbu         $a1, 0x19($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351690) {
            ctx->pc = 0x3516C0u;
            goto label_3516c0;
        }
    }
    ctx->pc = 0x351698u;
label_351698:
    // 0x351698: 0xc227f00  jal         func_89FC00
    ctx->pc = 0x351698u;
    SET_GPR_U32(ctx, 31, 0x3516A0u);
    ctx->pc = 0x89FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89FC00u, 0x351698u, 0x3516A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3516A0u;
label_3516a0:
    // 0x3516a0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x3516a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3516a4: 0xc22d604  jal         func_8B5810
    ctx->pc = 0x3516A4u;
    SET_GPR_U32(ctx, 31, 0x3516ACu);
    ctx->pc = 0x3516A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3516A4u;
    // 0x3516a8: 0x262426dc  addiu       $a0, $s1, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5810u, 0x3516A4u, 0x3516ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3516ACu;
label_3516ac:
    // 0x3516ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3516ACu;
    {
        const bool branch_taken_0x3516ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3516ac) {
            ctx->pc = 0x3516BCu;
            goto label_3516bc;
        }
    }
    ctx->pc = 0x3516B4u;
label_3516b4:
    // 0x3516b4: 0xc0d3d0c  jal         func_34F430
    ctx->pc = 0x3516B4u;
    SET_GPR_U32(ctx, 31, 0x3516BCu);
    ctx->pc = 0x34F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F430u, 0x3516B4u, 0x3516BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3516BCu;
label_3516bc:
    // 0x3516bc: 0x92250019  lbu         $a1, 0x19($s1)
    ctx->pc = 0x3516bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
label_3516c0:
    // 0x3516c0: 0xc22dedc  jal         func_8B7B70
    ctx->pc = 0x3516C0u;
    SET_GPR_U32(ctx, 31, 0x3516C8u);
    ctx->pc = 0x3516C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3516C0u;
    // 0x3516c4: 0x26242484  addiu       $a0, $s1, 0x2484 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7B70u, 0x3516C0u, 0x3516C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3516C8u;
label_3516c8:
    // 0x3516c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3516c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3516cc: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x3516CCu;
    {
        const bool branch_taken_0x3516cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3516cc) {
            ctx->pc = 0x35170Cu;
            goto label_35170c;
        }
    }
    ctx->pc = 0x3516D4u;
    // 0x3516d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3516d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3516d8: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3516D8u;
    {
        const bool branch_taken_0x3516d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3516d8) {
            ctx->pc = 0x3516DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3516D8u;
            // 0x3516dc: 0x26242484  addiu       $a0, $s1, 0x2484 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9348));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3516E8u;
            goto label_3516e8;
        }
    }
    ctx->pc = 0x3516E0u;
    // 0x3516e0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x3516E0u;
    {
        const bool branch_taken_0x3516e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3516e0) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x3516E8u;
label_3516e8:
    // 0x3516e8: 0xc22df48  jal         func_8B7D20
    ctx->pc = 0x3516E8u;
    SET_GPR_U32(ctx, 31, 0x3516F0u);
    ctx->pc = 0x8B7D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D20u, 0x3516E8u, 0x3516F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3516F0u;
label_3516f0:
    // 0x3516f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3516f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3516f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3516F4u;
    {
        const bool branch_taken_0x3516f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3516f4) {
            ctx->pc = 0x35170Cu;
            goto label_35170c;
        }
    }
    ctx->pc = 0x3516FCu;
    // 0x3516fc: 0xc22df4c  jal         func_8B7D30
    ctx->pc = 0x3516FCu;
    SET_GPR_U32(ctx, 31, 0x351704u);
    ctx->pc = 0x351700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3516FCu;
    // 0x351700: 0x26242484  addiu       $a0, $s1, 0x2484 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D30u, 0x3516FCu, 0x351704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351704u;
label_351704:
    // 0x351704: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x351704u;
    {
        const bool branch_taken_0x351704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351704u;
        // 0x351708: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351704) {
            ctx->pc = 0x351798u;
            goto label_351798;
        }
    }
    ctx->pc = 0x35170Cu;
label_35170c:
    // 0x35170c: 0x26242484  addiu       $a0, $s1, 0x2484
    ctx->pc = 0x35170cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9348));
    // 0x351710: 0xc22df4c  jal         func_8B7D30
    ctx->pc = 0x351710u;
    SET_GPR_U32(ctx, 31, 0x351718u);
    ctx->pc = 0x351714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351710u;
    // 0x351714: 0xa2200016  sb          $zero, 0x16($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D30u, 0x351710u, 0x351718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351718u;
label_351718:
    // 0x351718: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x351718u;
    {
        const bool branch_taken_0x351718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351718) {
            ctx->pc = 0x351760u;
            goto label_351760;
        }
    }
    ctx->pc = 0x351720u;
label_351720:
    // 0x351720: 0xc22d854  jal         func_8B6150
    ctx->pc = 0x351720u;
    SET_GPR_U32(ctx, 31, 0x351728u);
    ctx->pc = 0x351724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351720u;
    // 0x351724: 0x262426dc  addiu       $a0, $s1, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B6150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B6150u, 0x351720u, 0x351728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351728u;
label_351728:
    // 0x351728: 0xc22275c  jal         func_889D70
    ctx->pc = 0x351728u;
    SET_GPR_U32(ctx, 31, 0x351730u);
    ctx->pc = 0x35172Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351728u;
    // 0x35172c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889D70u, 0x351728u, 0x351730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351730u;
label_351730:
    // 0x351730: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x351730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351734: 0xc222818  jal         func_88A060
    ctx->pc = 0x351734u;
    SET_GPR_U32(ctx, 31, 0x35173Cu);
    ctx->pc = 0x351738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351734u;
    // 0x351738: 0x26250208  addiu       $a1, $s1, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A060u, 0x351734u, 0x35173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35173Cu;
label_35173c:
    // 0x35173c: 0xc22290c  jal         func_88A430
    ctx->pc = 0x35173Cu;
    SET_GPR_U32(ctx, 31, 0x351744u);
    ctx->pc = 0x351740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35173Cu;
    // 0x351740: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A430u, 0x35173Cu, 0x351744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351744u;
label_351744:
    // 0x351744: 0xc222bf4  jal         func_88AFD0
    ctx->pc = 0x351744u;
    SET_GPR_U32(ctx, 31, 0x35174Cu);
    ctx->pc = 0x351748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351744u;
    // 0x351748: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88AFD0u, 0x351744u, 0x35174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35174Cu;
label_35174c:
    // 0x35174c: 0x26240b0c  addiu       $a0, $s1, 0xB0C
    ctx->pc = 0x35174cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2828));
    // 0x351750: 0xc2279d0  jal         func_89E740
    ctx->pc = 0x351750u;
    SET_GPR_U32(ctx, 31, 0x351758u);
    ctx->pc = 0x351754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351750u;
    // 0x351754: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E740u, 0x351750u, 0x351758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351758u;
label_351758:
    // 0x351758: 0xc227df8  jal         func_89F7E0
    ctx->pc = 0x351758u;
    SET_GPR_U32(ctx, 31, 0x351760u);
    ctx->pc = 0x35175Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351758u;
    // 0x35175c: 0x26240b0c  addiu       $a0, $s1, 0xB0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89F7E0u, 0x351758u, 0x351760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351760u;
label_351760:
    // 0x351760: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x351760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_351764:
    // 0x351764: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x351764u;
    {
        const bool branch_taken_0x351764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351764u;
        // 0x351768: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351764) {
            ctx->pc = 0x35179Cu;
            goto label_35179c;
        }
    }
    ctx->pc = 0x35176Cu;
label_35176c:
    // 0x35176c: 0xc2243a4  jal         func_890E90
    ctx->pc = 0x35176Cu;
    SET_GPR_U32(ctx, 31, 0x351774u);
    ctx->pc = 0x890E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x890E90u, 0x35176Cu, 0x351774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351774u;
label_351774:
    // 0x351774: 0x1040fef9  beqz        $v0, . + 4 + (-0x107 << 2)
    ctx->pc = 0x351774u;
    {
        const bool branch_taken_0x351774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x351774) {
            ctx->pc = 0x35135Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_35135c;
        }
    }
    ctx->pc = 0x35177Cu;
    // 0x35177c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x35177cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x351780: 0x1040fef6  beqz        $v0, . + 4 + (-0x10A << 2)
    ctx->pc = 0x351780u;
    {
        const bool branch_taken_0x351780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x351780) {
            ctx->pc = 0x35135Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_35135c;
        }
    }
    ctx->pc = 0x351788u;
    // 0x351788: 0x1000feed  b           . + 4 + (-0x113 << 2)
    ctx->pc = 0x351788u;
    {
        const bool branch_taken_0x351788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351788u;
        // 0x35178c: 0x92220946  lbu         $v0, 0x946($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2374)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351788) {
            ctx->pc = 0x351340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351340;
        }
    }
    ctx->pc = 0x351790u;
label_351790:
    // 0x351790: 0x1000fefa  b           . + 4 + (-0x106 << 2)
    ctx->pc = 0x351790u;
    {
        const bool branch_taken_0x351790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351790u;
        // 0x351794: 0xa3a2008d  sb          $v0, 0x8D($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 141), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351790) {
            ctx->pc = 0x35137Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_35137c;
        }
    }
    ctx->pc = 0x351798u;
label_351798:
    // 0x351798: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x351798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_35179c:
    // 0x35179c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35179cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3517a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3517a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3517a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3517A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3517A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3517A4u;
        // 0x3517a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3517A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3517ACu;
    // 0x3517ac: 0x0  nop
    ctx->pc = 0x3517acu;
    // NOP
    // 0x3517b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3517b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3517b4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3517b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3517b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3517b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3517bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3517bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3517c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3517c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3517c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3517c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3517c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3517c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3517cc: 0x10a6019e  beq         $a1, $a2, . + 4 + (0x19E << 2)
    ctx->pc = 0x3517CCu;
    {
        const bool branch_taken_0x3517cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x3517D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3517CCu;
        // 0x3517d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3517cc) {
            ctx->pc = 0x351E48u;
            goto label_351e48;
        }
    }
    ctx->pc = 0x3517D4u;
    // 0x3517d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3517d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3517d8: 0x50a40047  beql        $a1, $a0, . + 4 + (0x47 << 2)
    ctx->pc = 0x3517D8u;
    {
        const bool branch_taken_0x3517d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x3517d8) {
            ctx->pc = 0x3517DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3517D8u;
            // 0x3517dc: 0x92430016  lbu         $v1, 0x16($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3518F8u;
            goto label_3518f8;
        }
    }
    ctx->pc = 0x3517E0u;
    // 0x3517e0: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3517E0u;
    {
        const bool branch_taken_0x3517e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3517e0) {
            ctx->pc = 0x3517E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3517E0u;
            // 0x3517e4: 0x26440b0c  addiu       $a0, $s2, 0xB0C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3517F0u;
            goto label_3517f0;
        }
    }
    ctx->pc = 0x3517E8u;
    // 0x3517e8: 0x100001c2  b           . + 4 + (0x1C2 << 2)
    ctx->pc = 0x3517E8u;
    {
        const bool branch_taken_0x3517e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3517ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3517E8u;
        // 0x3517ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3517e8) {
            ctx->pc = 0x351EF4u;
            goto label_351ef4;
        }
    }
    ctx->pc = 0x3517F0u;
label_3517f0:
    // 0x3517f0: 0xc227a14  jal         func_89E850
    ctx->pc = 0x3517F0u;
    SET_GPR_U32(ctx, 31, 0x3517F8u);
    ctx->pc = 0x3517F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3517F0u;
    // 0x3517f4: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E850u, 0x3517F0u, 0x3517F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3517F8u;
label_3517f8:
    // 0x3517f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3517f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3517fc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3517fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x351800: 0xc2227e4  jal         func_889F90
    ctx->pc = 0x351800u;
    SET_GPR_U32(ctx, 31, 0x351808u);
    ctx->pc = 0x351804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351800u;
    // 0x351804: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F90u, 0x351800u, 0x351808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351808u;
label_351808:
    // 0x351808: 0xc2239d4  jal         func_88E750
    ctx->pc = 0x351808u;
    SET_GPR_U32(ctx, 31, 0x351810u);
    ctx->pc = 0x88E750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E750u, 0x351808u, 0x351810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351810u;
label_351810:
    // 0x351810: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x351810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x351814: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x351814u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x351818: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x351818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x35181c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x35181Cu;
    {
        const bool branch_taken_0x35181c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x35181c) {
            ctx->pc = 0x351838u;
            goto label_351838;
        }
    }
    ctx->pc = 0x351824u;
    // 0x351824: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x351824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x351828: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x351828u;
    {
        const bool branch_taken_0x351828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x351828) {
            ctx->pc = 0x351838u;
            goto label_351838;
        }
    }
    ctx->pc = 0x351830u;
    // 0x351830: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x351830u;
    {
        const bool branch_taken_0x351830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351830u;
        // 0x351834: 0x92450000  lbu         $a1, 0x0($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351830) {
            ctx->pc = 0x351850u;
            goto label_351850;
        }
    }
    ctx->pc = 0x351838u;
label_351838:
    // 0x351838: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x351838u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x35183c: 0x264426dc  addiu       $a0, $s2, 0x26DC
    ctx->pc = 0x35183cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    // 0x351840: 0xc22d8ec  jal         func_8B63B0
    ctx->pc = 0x351840u;
    SET_GPR_U32(ctx, 31, 0x351848u);
    ctx->pc = 0x351844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351840u;
    // 0x351844: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B63B0u, 0x351840u, 0x351848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351848u;
label_351848:
    // 0x351848: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x351848u;
    {
        const bool branch_taken_0x351848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351848u;
        // 0x35184c: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351848) {
            ctx->pc = 0x351860u;
            goto label_351860;
        }
    }
    ctx->pc = 0x351850u;
label_351850:
    // 0x351850: 0x264426dc  addiu       $a0, $s2, 0x26DC
    ctx->pc = 0x351850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    // 0x351854: 0xc22d8ec  jal         func_8B63B0
    ctx->pc = 0x351854u;
    SET_GPR_U32(ctx, 31, 0x35185Cu);
    ctx->pc = 0x351858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351854u;
    // 0x351858: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B63B0u, 0x351854u, 0x35185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35185Cu;
label_35185c:
    // 0x35185c: 0x264426dc  addiu       $a0, $s2, 0x26DC
    ctx->pc = 0x35185cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
label_351860:
    // 0x351860: 0xc22d8a8  jal         func_8B62A0
    ctx->pc = 0x351860u;
    SET_GPR_U32(ctx, 31, 0x351868u);
    ctx->pc = 0x8B62A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B62A0u, 0x351860u, 0x351868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351868u;
label_351868:
    // 0x351868: 0xc0d4410  jal         func_351040
    ctx->pc = 0x351868u;
    SET_GPR_U32(ctx, 31, 0x351870u);
    ctx->pc = 0x35186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351868u;
    // 0x35186c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351040u, 0x351868u, 0x351870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351870u;
label_351870:
    // 0x351870: 0x26440b0c  addiu       $a0, $s2, 0xB0C
    ctx->pc = 0x351870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
    // 0x351874: 0xc2279d0  jal         func_89E740
    ctx->pc = 0x351874u;
    SET_GPR_U32(ctx, 31, 0x35187Cu);
    ctx->pc = 0x351878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351874u;
    // 0x351878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E740u, 0x351874u, 0x35187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35187Cu;
label_35187c:
    // 0x35187c: 0x26440b0c  addiu       $a0, $s2, 0xB0C
    ctx->pc = 0x35187cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
    // 0x351880: 0xc228048  jal         func_8A0120
    ctx->pc = 0x351880u;
    SET_GPR_U32(ctx, 31, 0x351888u);
    ctx->pc = 0x351884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351880u;
    // 0x351884: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8A0120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8A0120u, 0x351880u, 0x351888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351888u;
label_351888:
    // 0x351888: 0x264424c4  addiu       $a0, $s2, 0x24C4
    ctx->pc = 0x351888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9412));
    // 0x35188c: 0xc230080  jal         func_8C0200
    ctx->pc = 0x35188Cu;
    SET_GPR_U32(ctx, 31, 0x351894u);
    ctx->pc = 0x351890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35188Cu;
    // 0x351890: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8C0200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8C0200u, 0x35188Cu, 0x351894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351894u;
label_351894:
    // 0x351894: 0x26450946  addiu       $a1, $s2, 0x946
    ctx->pc = 0x351894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 2374));
    // 0x351898: 0x2644254c  addiu       $a0, $s2, 0x254C
    ctx->pc = 0x351898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9548));
    // 0x35189c: 0x240300c7  addiu       $v1, $zero, 0xC7
    ctx->pc = 0x35189cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
label_3518a0:
    // 0x3518a0: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x3518a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3518a4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3518a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3518a8: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x3518a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x3518ac: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x3518acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x3518b0: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x3518b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x3518b4: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3518B4u;
    {
        const bool branch_taken_0x3518b4 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x3518b4) {
            ctx->pc = 0x3518A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3518a0;
        }
    }
    ctx->pc = 0x3518BCu;
    // 0x3518bc: 0x2644129c  addiu       $a0, $s2, 0x129C
    ctx->pc = 0x3518bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4764));
    // 0x3518c0: 0xc22e984  jal         func_8BA610
    ctx->pc = 0x3518C0u;
    SET_GPR_U32(ctx, 31, 0x3518C8u);
    ctx->pc = 0x3518C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3518C0u;
    // 0x3518c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8BA610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8BA610u, 0x3518C0u, 0x3518C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3518C8u;
label_3518c8:
    // 0x3518c8: 0x264426dc  addiu       $a0, $s2, 0x26DC
    ctx->pc = 0x3518c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    // 0x3518cc: 0xc22d71c  jal         func_8B5C70
    ctx->pc = 0x3518CCu;
    SET_GPR_U32(ctx, 31, 0x3518D4u);
    ctx->pc = 0x3518D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3518CCu;
    // 0x3518d0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C70u, 0x3518CCu, 0x3518D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3518D4u;
label_3518d4:
    // 0x3518d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3518D4u;
    {
        const bool branch_taken_0x3518d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3518d4) {
            ctx->pc = 0x3518E4u;
            goto label_3518e4;
        }
    }
    ctx->pc = 0x3518DCu;
    // 0x3518dc: 0x924209d5  lbu         $v0, 0x9D5($s2)
    ctx->pc = 0x3518dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2517)));
    // 0x3518e0: 0xa2420060  sb          $v0, 0x60($s2)
    ctx->pc = 0x3518e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 96), (uint8_t)GPR_U32(ctx, 2));
label_3518e4:
    // 0x3518e4: 0x264426dc  addiu       $a0, $s2, 0x26DC
    ctx->pc = 0x3518e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    // 0x3518e8: 0xc22d744  jal         func_8B5D10
    ctx->pc = 0x3518E8u;
    SET_GPR_U32(ctx, 31, 0x3518F0u);
    ctx->pc = 0x3518ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3518E8u;
    // 0x3518ec: 0x26450053  addiu       $a1, $s2, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5D10u, 0x3518E8u, 0x3518F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3518F0u;
label_3518f0:
    // 0x3518f0: 0x1000017f  b           . + 4 + (0x17F << 2)
    ctx->pc = 0x3518F0u;
    {
        const bool branch_taken_0x3518f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3518f0) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x3518F8u;
label_3518f8:
    // 0x3518f8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3518f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3518fc: 0x5062010f  beql        $v1, $v0, . + 4 + (0x10F << 2)
    ctx->pc = 0x3518FCu;
    {
        const bool branch_taken_0x3518fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3518fc) {
            ctx->pc = 0x351900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3518FCu;
            // 0x351900: 0x92450019  lbu         $a1, 0x19($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351D3Cu;
            goto label_351d3c;
        }
    }
    ctx->pc = 0x351904u;
    // 0x351904: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x351904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x351908: 0x506200d3  beql        $v1, $v0, . + 4 + (0xD3 << 2)
    ctx->pc = 0x351908u;
    {
        const bool branch_taken_0x351908 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x351908) {
            ctx->pc = 0x35190Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351908u;
            // 0x35190c: 0x92450019  lbu         $a1, 0x19($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351C58u;
            goto label_351c58;
        }
    }
    ctx->pc = 0x351910u;
    // 0x351910: 0x506600c8  beql        $v1, $a2, . + 4 + (0xC8 << 2)
    ctx->pc = 0x351910u;
    {
        const bool branch_taken_0x351910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x351910) {
            ctx->pc = 0x351914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351910u;
            // 0x351914: 0x92450019  lbu         $a1, 0x19($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351C34u;
            goto label_351c34;
        }
    }
    ctx->pc = 0x351918u;
    // 0x351918: 0x50640062  beql        $v1, $a0, . + 4 + (0x62 << 2)
    ctx->pc = 0x351918u;
    {
        const bool branch_taken_0x351918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x351918) {
            ctx->pc = 0x35191Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351918u;
            // 0x35191c: 0x26440b0c  addiu       $a0, $s2, 0xB0C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351AA4u;
            goto label_351aa4;
        }
    }
    ctx->pc = 0x351920u;
    // 0x351920: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x351920u;
    {
        const bool branch_taken_0x351920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x351920) {
            ctx->pc = 0x351924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351920u;
            // 0x351924: 0x92420946  lbu         $v0, 0x946($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2374)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351930u;
            goto label_351930;
        }
    }
    ctx->pc = 0x351928u;
    // 0x351928: 0x10000171  b           . + 4 + (0x171 << 2)
    ctx->pc = 0x351928u;
    {
        const bool branch_taken_0x351928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351928) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351930u;
label_351930:
    // 0x351930: 0x264426dc  addiu       $a0, $s2, 0x26DC
    ctx->pc = 0x351930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    // 0x351934: 0x92450019  lbu         $a1, 0x19($s2)
    ctx->pc = 0x351934u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
    // 0x351938: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x351938u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x35193c: 0xc22d770  jal         func_8B5DC0
    ctx->pc = 0x35193Cu;
    SET_GPR_U32(ctx, 31, 0x351944u);
    ctx->pc = 0x351940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35193Cu;
    // 0x351940: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5DC0u, 0x35193Cu, 0x351944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351944u;
label_351944:
    // 0x351944: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x351944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x351948: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x351948u;
    {
        const bool branch_taken_0x351948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351948) {
            ctx->pc = 0x351A0Cu;
            goto label_351a0c;
        }
    }
    ctx->pc = 0x351950u;
    // 0x351950: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x351950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x351954: 0x10430166  beq         $v0, $v1, . + 4 + (0x166 << 2)
    ctx->pc = 0x351954u;
    {
        const bool branch_taken_0x351954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351954) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x35195Cu;
    // 0x35195c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x35195cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x351960: 0x5043017f  beql        $v0, $v1, . + 4 + (0x17F << 2)
    ctx->pc = 0x351960u;
    {
        const bool branch_taken_0x351960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351960) {
            ctx->pc = 0x351964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351960u;
            // 0x351964: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351F60u;
            goto label_351f60;
        }
    }
    ctx->pc = 0x351968u;
    // 0x351968: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x351968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x35196c: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x35196Cu;
    {
        const bool branch_taken_0x35196c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x35196c) {
            ctx->pc = 0x351970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35196Cu;
            // 0x351970: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35197Cu;
            goto label_35197c;
        }
    }
    ctx->pc = 0x351974u;
    // 0x351974: 0x1000015e  b           . + 4 + (0x15E << 2)
    ctx->pc = 0x351974u;
    {
        const bool branch_taken_0x351974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351974) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x35197Cu;
label_35197c:
    // 0x35197c: 0xc22d740  jal         func_8B5D00
    ctx->pc = 0x35197Cu;
    SET_GPR_U32(ctx, 31, 0x351984u);
    ctx->pc = 0x8B5D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5D00u, 0x35197Cu, 0x351984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351984u;
label_351984:
    // 0x351984: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x351984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351988: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x351988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35198c: 0xc0d3d4c  jal         func_34F530
    ctx->pc = 0x35198Cu;
    SET_GPR_U32(ctx, 31, 0x351994u);
    ctx->pc = 0x351990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35198Cu;
    // 0x351990: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F530u, 0x35198Cu, 0x351994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351994u;
label_351994:
    // 0x351994: 0x92450941  lbu         $a1, 0x941($s2)
    ctx->pc = 0x351994u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2369)));
    // 0x351998: 0x264426dc  addiu       $a0, $s2, 0x26DC
    ctx->pc = 0x351998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    // 0x35199c: 0xc22d864  jal         func_8B6190
    ctx->pc = 0x35199Cu;
    SET_GPR_U32(ctx, 31, 0x3519A4u);
    ctx->pc = 0x3519A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35199Cu;
    // 0x3519a0: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B6190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B6190u, 0x35199Cu, 0x3519A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3519A4u;
label_3519a4:
    // 0x3519a4: 0x8e433220  lw          $v1, 0x3220($s2)
    ctx->pc = 0x3519a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12832)));
    // 0x3519a8: 0x9062020c  lbu         $v0, 0x20C($v1)
    ctx->pc = 0x3519a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 524)));
    // 0x3519ac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3519ACu;
    {
        const bool branch_taken_0x3519ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3519ac) {
            ctx->pc = 0x3519B8u;
            goto label_3519b8;
        }
    }
    ctx->pc = 0x3519B4u;
    // 0x3519b4: 0x24700208  addiu       $s0, $v1, 0x208
    ctx->pc = 0x3519b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 520));
label_3519b8:
    // 0x3519b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3519b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3519bc: 0x264426dc  addiu       $a0, $s2, 0x26DC
    ctx->pc = 0x3519bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    // 0x3519c0: 0x26450208  addiu       $a1, $s2, 0x208
    ctx->pc = 0x3519c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 520));
    // 0x3519c4: 0xc22d6d4  jal         func_8B5B50
    ctx->pc = 0x3519C4u;
    SET_GPR_U32(ctx, 31, 0x3519CCu);
    ctx->pc = 0x3519C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3519C4u;
    // 0x3519c8: 0x2647254c  addiu       $a3, $s2, 0x254C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 9548));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5B50u, 0x3519C4u, 0x3519CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3519CCu;
label_3519cc:
    // 0x3519cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3519ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3519d0: 0xc222794  jal         func_889E50
    ctx->pc = 0x3519D0u;
    SET_GPR_U32(ctx, 31, 0x3519D8u);
    ctx->pc = 0x3519D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3519D0u;
    // 0x3519d4: 0x2645254c  addiu       $a1, $s2, 0x254C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 9548));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889E50u, 0x3519D0u, 0x3519D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3519D8u;
label_3519d8:
    // 0x3519d8: 0x26440b0c  addiu       $a0, $s2, 0xB0C
    ctx->pc = 0x3519d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
    // 0x3519dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3519dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3519e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3519e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3519e4: 0xc227e20  jal         func_89F880
    ctx->pc = 0x3519E4u;
    SET_GPR_U32(ctx, 31, 0x3519ECu);
    ctx->pc = 0x3519E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3519E4u;
    // 0x3519e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89F880u, 0x3519E4u, 0x3519ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3519ECu;
label_3519ec:
    // 0x3519ec: 0x264426dc  addiu       $a0, $s2, 0x26DC
    ctx->pc = 0x3519ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    // 0x3519f0: 0xc22d604  jal         func_8B5810
    ctx->pc = 0x3519F0u;
    SET_GPR_U32(ctx, 31, 0x3519F8u);
    ctx->pc = 0x3519F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3519F0u;
    // 0x3519f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5810u, 0x3519F0u, 0x3519F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3519F8u;
label_3519f8:
    // 0x3519f8: 0xc0d3d0c  jal         func_34F430
    ctx->pc = 0x3519F8u;
    SET_GPR_U32(ctx, 31, 0x351A00u);
    ctx->pc = 0x3519FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3519F8u;
    // 0x3519fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F430u, 0x3519F8u, 0x351A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A00u;
label_351a00:
    // 0x351a00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x351a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x351a04: 0x1000013a  b           . + 4 + (0x13A << 2)
    ctx->pc = 0x351A04u;
    {
        const bool branch_taken_0x351a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351A04u;
        // 0x351a08: 0xa2420016  sb          $v0, 0x16($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 22), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351a04) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351A0Cu;
label_351a0c:
    // 0x351a0c: 0xc224f38  jal         func_893CE0
    ctx->pc = 0x351A0Cu;
    SET_GPR_U32(ctx, 31, 0x351A14u);
    ctx->pc = 0x893CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x893CE0u, 0x351A0Cu, 0x351A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A14u;
label_351a14:
    // 0x351a14: 0x14400139  bnez        $v0, . + 4 + (0x139 << 2)
    ctx->pc = 0x351A14u;
    {
        const bool branch_taken_0x351a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351a14) {
            ctx->pc = 0x351EFCu;
            goto label_351efc;
        }
    }
    ctx->pc = 0x351A1Cu;
    // 0x351a1c: 0x92420946  lbu         $v0, 0x946($s2)
    ctx->pc = 0x351a1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2374)));
label_351a20:
    // 0x351a20: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x351A20u;
    {
        const bool branch_taken_0x351a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351a20) {
            ctx->pc = 0x351A3Cu;
            goto label_351a3c;
        }
    }
    ctx->pc = 0x351A28u;
    // 0x351a28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x351a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351a2c: 0xc0d3adc  jal         func_34EB70
    ctx->pc = 0x351A2Cu;
    SET_GPR_U32(ctx, 31, 0x351A34u);
    ctx->pc = 0x351A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351A2Cu;
    // 0x351a30: 0x27a50088  addiu       $a1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EB70u, 0x351A2Cu, 0x351A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A34u;
label_351a34:
    // 0x351a34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x351A34u;
    {
        const bool branch_taken_0x351a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351A34u;
        // 0x351a38: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351a34) {
            ctx->pc = 0x351A4Cu;
            goto label_351a4c;
        }
    }
    ctx->pc = 0x351A3Cu;
label_351a3c:
    // 0x351a3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x351a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351a40: 0xc0d3b88  jal         func_34EE20
    ctx->pc = 0x351A40u;
    SET_GPR_U32(ctx, 31, 0x351A48u);
    ctx->pc = 0x351A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351A40u;
    // 0x351a44: 0x27a50088  addiu       $a1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE20u, 0x351A40u, 0x351A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A48u;
label_351a48:
    // 0x351a48: 0x264426dc  addiu       $a0, $s2, 0x26DC
    ctx->pc = 0x351a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
label_351a4c:
    // 0x351a4c: 0xc22d744  jal         func_8B5D10
    ctx->pc = 0x351A4Cu;
    SET_GPR_U32(ctx, 31, 0x351A54u);
    ctx->pc = 0x351A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351A4Cu;
    // 0x351a50: 0x27a50088  addiu       $a1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5D10u, 0x351A4Cu, 0x351A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A54u;
label_351a54:
    // 0x351a54: 0x3c02011d  lui         $v0, 0x11D
    ctx->pc = 0x351a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
    // 0x351a58: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x351a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
    // 0x351a5c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x351A5Cu;
    SET_GPR_U32(ctx, 31, 0x351A64u);
    ctx->pc = 0x351A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351A5Cu;
    // 0x351a60: 0x34440015  ori         $a0, $v0, 0x15 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x351A5Cu, 0x351A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A64u;
label_351a64:
    // 0x351a64: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x351a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    // 0x351a68: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x351a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x351a6c: 0x92470000  lbu         $a3, 0x0($s2)
    ctx->pc = 0x351a6cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x351a70: 0x26442484  addiu       $a0, $s2, 0x2484
    ctx->pc = 0x351a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
    // 0x351a74: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x351a74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351a78: 0xc22df50  jal         func_8B7D40
    ctx->pc = 0x351A78u;
    SET_GPR_U32(ctx, 31, 0x351A80u);
    ctx->pc = 0x351A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351A78u;
    // 0x351a7c: 0x27a80098  addiu       $t0, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D40u, 0x351A78u, 0x351A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A80u;
label_351a80:
    // 0x351a80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x351a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x351a84: 0x26442484  addiu       $a0, $s2, 0x2484
    ctx->pc = 0x351a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
    // 0x351a88: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x351a88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x351a8c: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x351a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x351a90: 0xc22df40  jal         func_8B7D00
    ctx->pc = 0x351A90u;
    SET_GPR_U32(ctx, 31, 0x351A98u);
    ctx->pc = 0x351A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351A90u;
    // 0x351a94: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D00u, 0x351A90u, 0x351A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A98u;
label_351a98:
    // 0x351a98: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x351a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x351a9c: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x351A9Cu;
    {
        const bool branch_taken_0x351a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351A9Cu;
        // 0x351aa0: 0xa2420016  sb          $v0, 0x16($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 22), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351a9c) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351AA4u;
label_351aa4:
    // 0x351aa4: 0xc227f00  jal         func_89FC00
    ctx->pc = 0x351AA4u;
    SET_GPR_U32(ctx, 31, 0x351AACu);
    ctx->pc = 0x89FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89FC00u, 0x351AA4u, 0x351AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351AACu;
label_351aac:
    // 0x351aac: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x351aacu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x351ab0: 0x264426dc  addiu       $a0, $s2, 0x26DC
    ctx->pc = 0x351ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    // 0x351ab4: 0x8e423220  lw          $v0, 0x3220($s2)
    ctx->pc = 0x351ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12832)));
    // 0x351ab8: 0x26450208  addiu       $a1, $s2, 0x208
    ctx->pc = 0x351ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 520));
    // 0x351abc: 0x2647254c  addiu       $a3, $s2, 0x254C
    ctx->pc = 0x351abcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 9548));
    // 0x351ac0: 0xc22d608  jal         func_8B5820
    ctx->pc = 0x351AC0u;
    SET_GPR_U32(ctx, 31, 0x351AC8u);
    ctx->pc = 0x351AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351AC0u;
    // 0x351ac4: 0x24460208  addiu       $a2, $v0, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5820u, 0x351AC0u, 0x351AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351AC8u;
label_351ac8:
    // 0x351ac8: 0xc2279e4  jal         func_89E790
    ctx->pc = 0x351AC8u;
    SET_GPR_U32(ctx, 31, 0x351AD0u);
    ctx->pc = 0x351ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351AC8u;
    // 0x351acc: 0x26440b0c  addiu       $a0, $s2, 0xB0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E790u, 0x351AC8u, 0x351AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351AD0u;
label_351ad0:
    // 0x351ad0: 0x14400107  bnez        $v0, . + 4 + (0x107 << 2)
    ctx->pc = 0x351AD0u;
    {
        const bool branch_taken_0x351ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351ad0) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351AD8u;
    // 0x351ad8: 0x92450019  lbu         $a1, 0x19($s2)
    ctx->pc = 0x351ad8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
    // 0x351adc: 0xc22d680  jal         func_8B5A00
    ctx->pc = 0x351ADCu;
    SET_GPR_U32(ctx, 31, 0x351AE4u);
    ctx->pc = 0x351AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351ADCu;
    // 0x351ae0: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5A00u, 0x351ADCu, 0x351AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351AE4u;
label_351ae4:
    // 0x351ae4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x351ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x351ae8: 0x5043004e  beql        $v0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x351AE8u;
    {
        const bool branch_taken_0x351ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351ae8) {
            ctx->pc = 0x351AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351AE8u;
            // 0x351aec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351C24u;
            goto label_351c24;
        }
    }
    ctx->pc = 0x351AF0u;
    // 0x351af0: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x351AF0u;
    {
        const bool branch_taken_0x351af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x351af0) {
            ctx->pc = 0x351AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351AF0u;
            // 0x351af4: 0x92450019  lbu         $a1, 0x19($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351BD8u;
            goto label_351bd8;
        }
    }
    ctx->pc = 0x351AF8u;
    // 0x351af8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x351af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x351afc: 0x5043002f  beql        $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x351AFCu;
    {
        const bool branch_taken_0x351afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351afc) {
            ctx->pc = 0x351B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351AFCu;
            // 0x351b00: 0x26440b0c  addiu       $a0, $s2, 0xB0C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351BBCu;
            goto label_351bbc;
        }
    }
    ctx->pc = 0x351B04u;
    // 0x351b04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x351b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x351b08: 0x50430019  beql        $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x351B08u;
    {
        const bool branch_taken_0x351b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351b08) {
            ctx->pc = 0x351B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351B08u;
            // 0x351b0c: 0x3c028400  lui         $v0, 0x8400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351B70u;
            goto label_351b70;
        }
    }
    ctx->pc = 0x351B10u;
    // 0x351b10: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x351b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x351b14: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x351B14u;
    {
        const bool branch_taken_0x351b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351b14) {
            ctx->pc = 0x351B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351B14u;
            // 0x351b18: 0x3c028402  lui         $v0, 0x8402 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351B24u;
            goto label_351b24;
        }
    }
    ctx->pc = 0x351B1Cu;
    // 0x351b1c: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x351B1Cu;
    {
        const bool branch_taken_0x351b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351b1c) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351B24u;
label_351b24:
    // 0x351b24: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x351B24u;
    SET_GPR_U32(ctx, 31, 0x351B2Cu);
    ctx->pc = 0x351B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351B24u;
    // 0x351b28: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x351B24u, 0x351B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351B2Cu;
label_351b2c:
    // 0x351b2c: 0x3c02011d  lui         $v0, 0x11D
    ctx->pc = 0x351b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
    // 0x351b30: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x351b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x351b34: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x351B34u;
    SET_GPR_U32(ctx, 31, 0x351B3Cu);
    ctx->pc = 0x351B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351B34u;
    // 0x351b38: 0x34440014  ori         $a0, $v0, 0x14 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x351B34u, 0x351B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351B3Cu;
label_351b3c:
    // 0x351b3c: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x351b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x351b40: 0x26442484  addiu       $a0, $s2, 0x2484
    ctx->pc = 0x351b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
    // 0x351b44: 0x92470000  lbu         $a3, 0x0($s2)
    ctx->pc = 0x351b44u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x351b48: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x351b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x351b4c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x351b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x351b50: 0xc22df50  jal         func_8B7D40
    ctx->pc = 0x351B50u;
    SET_GPR_U32(ctx, 31, 0x351B58u);
    ctx->pc = 0x351B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351B50u;
    // 0x351b54: 0x27a80080  addiu       $t0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D40u, 0x351B50u, 0x351B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351B58u;
label_351b58:
    // 0x351b58: 0x26442484  addiu       $a0, $s2, 0x2484
    ctx->pc = 0x351b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
    // 0x351b5c: 0xc22df44  jal         func_8B7D10
    ctx->pc = 0x351B5Cu;
    SET_GPR_U32(ctx, 31, 0x351B64u);
    ctx->pc = 0x351B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351B5Cu;
    // 0x351b60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D10u, 0x351B5Cu, 0x351B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351B64u;
label_351b64:
    // 0x351b64: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x351b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x351b68: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x351B68u;
    {
        const bool branch_taken_0x351b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B68u;
        // 0x351b6c: 0xa2420016  sb          $v0, 0x16($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 22), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351b68) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351B70u;
label_351b70:
    // 0x351b70: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x351B70u;
    SET_GPR_U32(ctx, 31, 0x351B78u);
    ctx->pc = 0x351B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351B70u;
    // 0x351b74: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x351B70u, 0x351B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351B78u;
label_351b78:
    // 0x351b78: 0x3c02010c  lui         $v0, 0x10C
    ctx->pc = 0x351b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)268 << 16));
    // 0x351b7c: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x351b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x351b80: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x351B80u;
    SET_GPR_U32(ctx, 31, 0x351B88u);
    ctx->pc = 0x351B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351B80u;
    // 0x351b84: 0x34440012  ori         $a0, $v0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x351B80u, 0x351B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351B88u;
label_351b88:
    // 0x351b88: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x351b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x351b8c: 0x26442484  addiu       $a0, $s2, 0x2484
    ctx->pc = 0x351b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
    // 0x351b90: 0x92470000  lbu         $a3, 0x0($s2)
    ctx->pc = 0x351b90u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x351b94: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x351b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x351b98: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x351b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x351b9c: 0xc22df50  jal         func_8B7D40
    ctx->pc = 0x351B9Cu;
    SET_GPR_U32(ctx, 31, 0x351BA4u);
    ctx->pc = 0x351BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351B9Cu;
    // 0x351ba0: 0x27a80078  addiu       $t0, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D40u, 0x351B9Cu, 0x351BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351BA4u;
label_351ba4:
    // 0x351ba4: 0x26442484  addiu       $a0, $s2, 0x2484
    ctx->pc = 0x351ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
    // 0x351ba8: 0xc22df44  jal         func_8B7D10
    ctx->pc = 0x351BA8u;
    SET_GPR_U32(ctx, 31, 0x351BB0u);
    ctx->pc = 0x351BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351BA8u;
    // 0x351bac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D10u, 0x351BA8u, 0x351BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351BB0u;
label_351bb0:
    // 0x351bb0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x351bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x351bb4: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x351BB4u;
    {
        const bool branch_taken_0x351bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351BB4u;
        // 0x351bb8: 0xa2420016  sb          $v0, 0x16($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 22), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351bb4) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351BBCu;
label_351bbc:
    // 0x351bbc: 0xc227f00  jal         func_89FC00
    ctx->pc = 0x351BBCu;
    SET_GPR_U32(ctx, 31, 0x351BC4u);
    ctx->pc = 0x89FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89FC00u, 0x351BBCu, 0x351BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351BC4u;
label_351bc4:
    // 0x351bc4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x351bc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x351bc8: 0xc22d604  jal         func_8B5810
    ctx->pc = 0x351BC8u;
    SET_GPR_U32(ctx, 31, 0x351BD0u);
    ctx->pc = 0x351BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351BC8u;
    // 0x351bcc: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5810u, 0x351BC8u, 0x351BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351BD0u;
label_351bd0:
    // 0x351bd0: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x351BD0u;
    {
        const bool branch_taken_0x351bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351bd0) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351BD8u;
label_351bd8:
    // 0x351bd8: 0xc22d650  jal         func_8B5940
    ctx->pc = 0x351BD8u;
    SET_GPR_U32(ctx, 31, 0x351BE0u);
    ctx->pc = 0x351BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351BD8u;
    // 0x351bdc: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5940u, 0x351BD8u, 0x351BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351BE0u;
label_351be0:
    // 0x351be0: 0xc22d64c  jal         func_8B5930
    ctx->pc = 0x351BE0u;
    SET_GPR_U32(ctx, 31, 0x351BE8u);
    ctx->pc = 0x351BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351BE0u;
    // 0x351be4: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5930u, 0x351BE0u, 0x351BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351BE8u;
label_351be8:
    // 0x351be8: 0x144000c1  bnez        $v0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x351BE8u;
    {
        const bool branch_taken_0x351be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351be8) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351BF0u;
    // 0x351bf0: 0x92450019  lbu         $a1, 0x19($s2)
    ctx->pc = 0x351bf0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
    // 0x351bf4: 0xc228094  jal         func_8A0250
    ctx->pc = 0x351BF4u;
    SET_GPR_U32(ctx, 31, 0x351BFCu);
    ctx->pc = 0x351BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351BF4u;
    // 0x351bf8: 0x26440b0c  addiu       $a0, $s2, 0xB0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8A0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8A0250u, 0x351BF4u, 0x351BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351BFCu;
label_351bfc:
    // 0x351bfc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x351bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x351c00: 0x144300bb  bne         $v0, $v1, . + 4 + (0xBB << 2)
    ctx->pc = 0x351C00u;
    {
        const bool branch_taken_0x351c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x351c00) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351C08u;
    // 0x351c08: 0xc227f00  jal         func_89FC00
    ctx->pc = 0x351C08u;
    SET_GPR_U32(ctx, 31, 0x351C10u);
    ctx->pc = 0x351C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351C08u;
    // 0x351c0c: 0x26440b0c  addiu       $a0, $s2, 0xB0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89FC00u, 0x351C08u, 0x351C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351C10u;
label_351c10:
    // 0x351c10: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x351c10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x351c14: 0xc22d604  jal         func_8B5810
    ctx->pc = 0x351C14u;
    SET_GPR_U32(ctx, 31, 0x351C1Cu);
    ctx->pc = 0x351C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351C14u;
    // 0x351c18: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5810u, 0x351C14u, 0x351C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351C1Cu;
label_351c1c:
    // 0x351c1c: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x351C1Cu;
    {
        const bool branch_taken_0x351c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351c1c) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351C24u;
label_351c24:
    // 0x351c24: 0xc0d3d0c  jal         func_34F430
    ctx->pc = 0x351C24u;
    SET_GPR_U32(ctx, 31, 0x351C2Cu);
    ctx->pc = 0x34F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F430u, 0x351C24u, 0x351C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351C2Cu;
label_351c2c:
    // 0x351c2c: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x351C2Cu;
    {
        const bool branch_taken_0x351c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351c2c) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351C34u;
label_351c34:
    // 0x351c34: 0xc22dedc  jal         func_8B7B70
    ctx->pc = 0x351C34u;
    SET_GPR_U32(ctx, 31, 0x351C3Cu);
    ctx->pc = 0x351C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351C34u;
    // 0x351c38: 0x26442484  addiu       $a0, $s2, 0x2484 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7B70u, 0x351C34u, 0x351C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351C3Cu;
label_351c3c:
    // 0x351c3c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x351c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x351c40: 0x144300ab  bne         $v0, $v1, . + 4 + (0xAB << 2)
    ctx->pc = 0x351C40u;
    {
        const bool branch_taken_0x351c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x351c40) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351C48u;
    // 0x351c48: 0xc22df4c  jal         func_8B7D30
    ctx->pc = 0x351C48u;
    SET_GPR_U32(ctx, 31, 0x351C50u);
    ctx->pc = 0x351C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351C48u;
    // 0x351c4c: 0x26442484  addiu       $a0, $s2, 0x2484 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D30u, 0x351C48u, 0x351C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351C50u;
label_351c50:
    // 0x351c50: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x351C50u;
    {
        const bool branch_taken_0x351c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C50u;
        // 0x351c54: 0xa2400016  sb          $zero, 0x16($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 22), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351c50) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351C58u;
label_351c58:
    // 0x351c58: 0xc22d680  jal         func_8B5A00
    ctx->pc = 0x351C58u;
    SET_GPR_U32(ctx, 31, 0x351C60u);
    ctx->pc = 0x351C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351C58u;
    // 0x351c5c: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5A00u, 0x351C58u, 0x351C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351C60u;
label_351c60:
    // 0x351c60: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x351c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x351c64: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x351C64u;
    {
        const bool branch_taken_0x351c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351c64) {
            ctx->pc = 0x351C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351C64u;
            // 0x351c68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351C9Cu;
            goto label_351c9c;
        }
    }
    ctx->pc = 0x351C6Cu;
    // 0x351c6c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x351c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x351c70: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x351C70u;
    {
        const bool branch_taken_0x351c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351c70) {
            ctx->pc = 0x351C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351C70u;
            // 0x351c74: 0x26440b0c  addiu       $a0, $s2, 0xB0C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351C80u;
            goto label_351c80;
        }
    }
    ctx->pc = 0x351C78u;
    // 0x351c78: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x351C78u;
    {
        const bool branch_taken_0x351c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C78u;
        // 0x351c7c: 0x92450019  lbu         $a1, 0x19($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351c78) {
            ctx->pc = 0x351CA8u;
            goto label_351ca8;
        }
    }
    ctx->pc = 0x351C80u;
label_351c80:
    // 0x351c80: 0xc227f00  jal         func_89FC00
    ctx->pc = 0x351C80u;
    SET_GPR_U32(ctx, 31, 0x351C88u);
    ctx->pc = 0x89FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89FC00u, 0x351C80u, 0x351C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351C88u;
label_351c88:
    // 0x351c88: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x351c88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x351c8c: 0xc22d604  jal         func_8B5810
    ctx->pc = 0x351C8Cu;
    SET_GPR_U32(ctx, 31, 0x351C94u);
    ctx->pc = 0x351C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351C8Cu;
    // 0x351c90: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5810u, 0x351C8Cu, 0x351C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351C94u;
label_351c94:
    // 0x351c94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x351C94u;
    {
        const bool branch_taken_0x351c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351c94) {
            ctx->pc = 0x351CA4u;
            goto label_351ca4;
        }
    }
    ctx->pc = 0x351C9Cu;
label_351c9c:
    // 0x351c9c: 0xc0d3d0c  jal         func_34F430
    ctx->pc = 0x351C9Cu;
    SET_GPR_U32(ctx, 31, 0x351CA4u);
    ctx->pc = 0x34F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F430u, 0x351C9Cu, 0x351CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351CA4u;
label_351ca4:
    // 0x351ca4: 0x92450019  lbu         $a1, 0x19($s2)
    ctx->pc = 0x351ca4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
label_351ca8:
    // 0x351ca8: 0xc22dedc  jal         func_8B7B70
    ctx->pc = 0x351CA8u;
    SET_GPR_U32(ctx, 31, 0x351CB0u);
    ctx->pc = 0x351CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351CA8u;
    // 0x351cac: 0x26442484  addiu       $a0, $s2, 0x2484 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7B70u, 0x351CA8u, 0x351CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351CB0u;
label_351cb0:
    // 0x351cb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x351cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x351cb4: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x351CB4u;
    {
        const bool branch_taken_0x351cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351cb4) {
            ctx->pc = 0x351D24u;
            goto label_351d24;
        }
    }
    ctx->pc = 0x351CBCu;
    // 0x351cbc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x351cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x351cc0: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x351CC0u;
    {
        const bool branch_taken_0x351cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351cc0) {
            ctx->pc = 0x351CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351CC0u;
            // 0x351cc4: 0x26442484  addiu       $a0, $s2, 0x2484 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351CD0u;
            goto label_351cd0;
        }
    }
    ctx->pc = 0x351CC8u;
    // 0x351cc8: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x351CC8u;
    {
        const bool branch_taken_0x351cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351cc8) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351CD0u;
label_351cd0:
    // 0x351cd0: 0xc22df48  jal         func_8B7D20
    ctx->pc = 0x351CD0u;
    SET_GPR_U32(ctx, 31, 0x351CD8u);
    ctx->pc = 0x8B7D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D20u, 0x351CD0u, 0x351CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351CD8u;
label_351cd8:
    // 0x351cd8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x351cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x351cdc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x351CDCu;
    {
        const bool branch_taken_0x351cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351cdc) {
            ctx->pc = 0x351D24u;
            goto label_351d24;
        }
    }
    ctx->pc = 0x351CE4u;
    // 0x351ce4: 0x2645254c  addiu       $a1, $s2, 0x254C
    ctx->pc = 0x351ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 9548));
    // 0x351ce8: 0x26440946  addiu       $a0, $s2, 0x946
    ctx->pc = 0x351ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2374));
    // 0x351cec: 0x240300c7  addiu       $v1, $zero, 0xC7
    ctx->pc = 0x351cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
label_351cf0:
    // 0x351cf0: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x351cf0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x351cf4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x351cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x351cf8: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x351cf8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x351cfc: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x351cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x351d00: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x351d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x351d04: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x351D04u;
    {
        const bool branch_taken_0x351d04 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x351d04) {
            ctx->pc = 0x351CF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351cf0;
        }
    }
    ctx->pc = 0x351D0Cu;
    // 0x351d0c: 0xc2228a8  jal         func_88A2A0
    ctx->pc = 0x351D0Cu;
    SET_GPR_U32(ctx, 31, 0x351D14u);
    ctx->pc = 0x351D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351D0Cu;
    // 0x351d10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2A0u, 0x351D0Cu, 0x351D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351D14u;
label_351d14:
    // 0x351d14: 0xc22df4c  jal         func_8B7D30
    ctx->pc = 0x351D14u;
    SET_GPR_U32(ctx, 31, 0x351D1Cu);
    ctx->pc = 0x351D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351D14u;
    // 0x351d18: 0x26442484  addiu       $a0, $s2, 0x2484 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D30u, 0x351D14u, 0x351D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351D1Cu;
label_351d1c:
    // 0x351d1c: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x351D1Cu;
    {
        const bool branch_taken_0x351d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D1Cu;
        // 0x351d20: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351d1c) {
            ctx->pc = 0x351F60u;
            goto label_351f60;
        }
    }
    ctx->pc = 0x351D24u;
label_351d24:
    // 0x351d24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x351d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x351d28: 0x26442484  addiu       $a0, $s2, 0x2484
    ctx->pc = 0x351d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
    // 0x351d2c: 0xc22df4c  jal         func_8B7D30
    ctx->pc = 0x351D2Cu;
    SET_GPR_U32(ctx, 31, 0x351D34u);
    ctx->pc = 0x351D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351D2Cu;
    // 0x351d30: 0xa2420016  sb          $v0, 0x16($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 22), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D30u, 0x351D2Cu, 0x351D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351D34u;
label_351d34:
    // 0x351d34: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x351D34u;
    {
        const bool branch_taken_0x351d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351d34) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351D3Cu;
label_351d3c:
    // 0x351d3c: 0xc22d680  jal         func_8B5A00
    ctx->pc = 0x351D3Cu;
    SET_GPR_U32(ctx, 31, 0x351D44u);
    ctx->pc = 0x351D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351D3Cu;
    // 0x351d40: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5A00u, 0x351D3Cu, 0x351D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351D44u;
label_351d44:
    // 0x351d44: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x351d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x351d48: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x351D48u;
    {
        const bool branch_taken_0x351d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351d48) {
            ctx->pc = 0x351D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351D48u;
            // 0x351d4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351D80u;
            goto label_351d80;
        }
    }
    ctx->pc = 0x351D50u;
    // 0x351d50: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x351d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x351d54: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x351D54u;
    {
        const bool branch_taken_0x351d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351d54) {
            ctx->pc = 0x351D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351D54u;
            // 0x351d58: 0x26440b0c  addiu       $a0, $s2, 0xB0C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351D64u;
            goto label_351d64;
        }
    }
    ctx->pc = 0x351D5Cu;
    // 0x351d5c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x351D5Cu;
    {
        const bool branch_taken_0x351d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D5Cu;
        // 0x351d60: 0x92450019  lbu         $a1, 0x19($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351d5c) {
            ctx->pc = 0x351D8Cu;
            goto label_351d8c;
        }
    }
    ctx->pc = 0x351D64u;
label_351d64:
    // 0x351d64: 0xc227f00  jal         func_89FC00
    ctx->pc = 0x351D64u;
    SET_GPR_U32(ctx, 31, 0x351D6Cu);
    ctx->pc = 0x89FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89FC00u, 0x351D64u, 0x351D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351D6Cu;
label_351d6c:
    // 0x351d6c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x351d6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x351d70: 0xc22d604  jal         func_8B5810
    ctx->pc = 0x351D70u;
    SET_GPR_U32(ctx, 31, 0x351D78u);
    ctx->pc = 0x351D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351D70u;
    // 0x351d74: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5810u, 0x351D70u, 0x351D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351D78u;
label_351d78:
    // 0x351d78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x351D78u;
    {
        const bool branch_taken_0x351d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351d78) {
            ctx->pc = 0x351D88u;
            goto label_351d88;
        }
    }
    ctx->pc = 0x351D80u;
label_351d80:
    // 0x351d80: 0xc0d3d0c  jal         func_34F430
    ctx->pc = 0x351D80u;
    SET_GPR_U32(ctx, 31, 0x351D88u);
    ctx->pc = 0x34F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F430u, 0x351D80u, 0x351D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351D88u;
label_351d88:
    // 0x351d88: 0x92450019  lbu         $a1, 0x19($s2)
    ctx->pc = 0x351d88u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
label_351d8c:
    // 0x351d8c: 0xc22dedc  jal         func_8B7B70
    ctx->pc = 0x351D8Cu;
    SET_GPR_U32(ctx, 31, 0x351D94u);
    ctx->pc = 0x351D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351D8Cu;
    // 0x351d90: 0x26442484  addiu       $a0, $s2, 0x2484 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7B70u, 0x351D8Cu, 0x351D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351D94u;
label_351d94:
    // 0x351d94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x351d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x351d98: 0x10430025  beq         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x351D98u;
    {
        const bool branch_taken_0x351d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351d98) {
            ctx->pc = 0x351E30u;
            goto label_351e30;
        }
    }
    ctx->pc = 0x351DA0u;
    // 0x351da0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x351da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x351da4: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x351DA4u;
    {
        const bool branch_taken_0x351da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x351da4) {
            ctx->pc = 0x351DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351DA4u;
            // 0x351da8: 0x26442484  addiu       $a0, $s2, 0x2484 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351DB4u;
            goto label_351db4;
        }
    }
    ctx->pc = 0x351DACu;
    // 0x351dac: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x351DACu;
    {
        const bool branch_taken_0x351dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351dac) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351DB4u;
label_351db4:
    // 0x351db4: 0xc22df48  jal         func_8B7D20
    ctx->pc = 0x351DB4u;
    SET_GPR_U32(ctx, 31, 0x351DBCu);
    ctx->pc = 0x8B7D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D20u, 0x351DB4u, 0x351DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351DBCu;
label_351dbc:
    // 0x351dbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x351dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x351dc0: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x351DC0u;
    {
        const bool branch_taken_0x351dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351dc0) {
            ctx->pc = 0x351E30u;
            goto label_351e30;
        }
    }
    ctx->pc = 0x351DC8u;
    // 0x351dc8: 0x26442484  addiu       $a0, $s2, 0x2484
    ctx->pc = 0x351dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
    // 0x351dcc: 0xc22df4c  jal         func_8B7D30
    ctx->pc = 0x351DCCu;
    SET_GPR_U32(ctx, 31, 0x351DD4u);
    ctx->pc = 0x351DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351DCCu;
    // 0x351dd0: 0xa2400016  sb          $zero, 0x16($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 22), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D30u, 0x351DCCu, 0x351DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351DD4u;
label_351dd4:
    // 0x351dd4: 0xc22d8a8  jal         func_8B62A0
    ctx->pc = 0x351DD4u;
    SET_GPR_U32(ctx, 31, 0x351DDCu);
    ctx->pc = 0x351DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351DD4u;
    // 0x351dd8: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B62A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B62A0u, 0x351DD4u, 0x351DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351DDCu;
label_351ddc:
    // 0x351ddc: 0xc0d4410  jal         func_351040
    ctx->pc = 0x351DDCu;
    SET_GPR_U32(ctx, 31, 0x351DE4u);
    ctx->pc = 0x351DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351DDCu;
    // 0x351de0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351040u, 0x351DDCu, 0x351DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351DE4u;
label_351de4:
    // 0x351de4: 0xc227df8  jal         func_89F7E0
    ctx->pc = 0x351DE4u;
    SET_GPR_U32(ctx, 31, 0x351DECu);
    ctx->pc = 0x351DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351DE4u;
    // 0x351de8: 0x26440b0c  addiu       $a0, $s2, 0xB0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89F7E0u, 0x351DE4u, 0x351DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351DECu;
label_351dec:
    // 0x351dec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x351decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351df0: 0xc222818  jal         func_88A060
    ctx->pc = 0x351DF0u;
    SET_GPR_U32(ctx, 31, 0x351DF8u);
    ctx->pc = 0x351DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351DF0u;
    // 0x351df4: 0x26450208  addiu       $a1, $s2, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A060u, 0x351DF0u, 0x351DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351DF8u;
label_351df8:
    // 0x351df8: 0x26440b0c  addiu       $a0, $s2, 0xB0C
    ctx->pc = 0x351df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
    // 0x351dfc: 0xc2279d0  jal         func_89E740
    ctx->pc = 0x351DFCu;
    SET_GPR_U32(ctx, 31, 0x351E04u);
    ctx->pc = 0x351E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351DFCu;
    // 0x351e00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E740u, 0x351DFCu, 0x351E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351E04u;
label_351e04:
    // 0x351e04: 0x26440b0c  addiu       $a0, $s2, 0xB0C
    ctx->pc = 0x351e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
    // 0x351e08: 0xc228048  jal         func_8A0120
    ctx->pc = 0x351E08u;
    SET_GPR_U32(ctx, 31, 0x351E10u);
    ctx->pc = 0x351E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351E08u;
    // 0x351e0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8A0120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8A0120u, 0x351E08u, 0x351E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351E10u;
label_351e10:
    // 0x351e10: 0x26440b0c  addiu       $a0, $s2, 0xB0C
    ctx->pc = 0x351e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
    // 0x351e14: 0xc2279b8  jal         func_89E6E0
    ctx->pc = 0x351E14u;
    SET_GPR_U32(ctx, 31, 0x351E1Cu);
    ctx->pc = 0x351E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351E14u;
    // 0x351e18: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E6E0u, 0x351E14u, 0x351E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351E1Cu;
label_351e1c:
    // 0x351e1c: 0x264424c4  addiu       $a0, $s2, 0x24C4
    ctx->pc = 0x351e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9412));
    // 0x351e20: 0xc230080  jal         func_8C0200
    ctx->pc = 0x351E20u;
    SET_GPR_U32(ctx, 31, 0x351E28u);
    ctx->pc = 0x351E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351E20u;
    // 0x351e24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8C0200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8C0200u, 0x351E20u, 0x351E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351E28u;
label_351e28:
    // 0x351e28: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x351E28u;
    {
        const bool branch_taken_0x351e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351e28) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351E30u;
label_351e30:
    // 0x351e30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x351e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x351e34: 0x26442484  addiu       $a0, $s2, 0x2484
    ctx->pc = 0x351e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9348));
    // 0x351e38: 0xc22df4c  jal         func_8B7D30
    ctx->pc = 0x351E38u;
    SET_GPR_U32(ctx, 31, 0x351E40u);
    ctx->pc = 0x351E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351E38u;
    // 0x351e3c: 0xa2420016  sb          $v0, 0x16($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 22), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B7D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B7D30u, 0x351E38u, 0x351E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351E40u;
label_351e40:
    // 0x351e40: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x351E40u;
    {
        const bool branch_taken_0x351e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351e40) {
            ctx->pc = 0x351EF0u;
            goto label_351ef0;
        }
    }
    ctx->pc = 0x351E48u;
label_351e48:
    // 0x351e48: 0xc22d740  jal         func_8B5D00
    ctx->pc = 0x351E48u;
    SET_GPR_U32(ctx, 31, 0x351E50u);
    ctx->pc = 0x351E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351E48u;
    // 0x351e4c: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5D00u, 0x351E48u, 0x351E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351E50u;
label_351e50:
    // 0x351e50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x351e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351e54: 0x92420946  lbu         $v0, 0x946($s2)
    ctx->pc = 0x351e54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2374)));
    // 0x351e58: 0x54400031  bnel        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x351E58u;
    {
        const bool branch_taken_0x351e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351e58) {
            ctx->pc = 0x351E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351E58u;
            // 0x351e5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351F20u;
            goto label_351f20;
        }
    }
    ctx->pc = 0x351E60u;
    // 0x351e60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x351e60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_351e64:
    // 0x351e64: 0x2062821  addu        $a1, $s0, $a2
    ctx->pc = 0x351e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x351e68: 0x2462021  addu        $a0, $s2, $a2
    ctx->pc = 0x351e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x351e6c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x351e6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x351e70: 0x24c60007  addiu       $a2, $a2, 0x7
    ctx->pc = 0x351e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x351e74: 0x28c2000e  slti        $v0, $a2, 0xE
    ctx->pc = 0x351e74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x351e78: 0xa0830053  sb          $v1, 0x53($a0)
    ctx->pc = 0x351e78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 83), (uint8_t)GPR_U32(ctx, 3));
    // 0x351e7c: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x351e7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x351e80: 0xa0830054  sb          $v1, 0x54($a0)
    ctx->pc = 0x351e80u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 84), (uint8_t)GPR_U32(ctx, 3));
    // 0x351e84: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x351e84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x351e88: 0xa0830055  sb          $v1, 0x55($a0)
    ctx->pc = 0x351e88u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 85), (uint8_t)GPR_U32(ctx, 3));
    // 0x351e8c: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x351e8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x351e90: 0xa0830056  sb          $v1, 0x56($a0)
    ctx->pc = 0x351e90u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 86), (uint8_t)GPR_U32(ctx, 3));
    // 0x351e94: 0x90a30004  lbu         $v1, 0x4($a1)
    ctx->pc = 0x351e94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x351e98: 0xa0830057  sb          $v1, 0x57($a0)
    ctx->pc = 0x351e98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 87), (uint8_t)GPR_U32(ctx, 3));
    // 0x351e9c: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x351e9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x351ea0: 0xa0830058  sb          $v1, 0x58($a0)
    ctx->pc = 0x351ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x351ea4: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x351ea4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x351ea8: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x351EA8u;
    {
        const bool branch_taken_0x351ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x351EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351EA8u;
        // 0x351eac: 0xa0830059  sb          $v1, 0x59($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 89), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351ea8) {
            ctx->pc = 0x351E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351e64;
        }
    }
    ctx->pc = 0x351EB0u;
label_351eb0:
    // 0x351eb0: 0xc22d854  jal         func_8B6150
    ctx->pc = 0x351EB0u;
    SET_GPR_U32(ctx, 31, 0x351EB8u);
    ctx->pc = 0x351EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351EB0u;
    // 0x351eb4: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B6150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B6150u, 0x351EB0u, 0x351EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351EB8u;
label_351eb8:
    // 0x351eb8: 0xc22275c  jal         func_889D70
    ctx->pc = 0x351EB8u;
    SET_GPR_U32(ctx, 31, 0x351EC0u);
    ctx->pc = 0x351EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351EB8u;
    // 0x351ebc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889D70u, 0x351EB8u, 0x351EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351EC0u;
label_351ec0:
    // 0x351ec0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x351ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351ec4: 0xc222818  jal         func_88A060
    ctx->pc = 0x351EC4u;
    SET_GPR_U32(ctx, 31, 0x351ECCu);
    ctx->pc = 0x351EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351EC4u;
    // 0x351ec8: 0x26450208  addiu       $a1, $s2, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A060u, 0x351EC4u, 0x351ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351ECCu;
label_351ecc:
    // 0x351ecc: 0xc22290c  jal         func_88A430
    ctx->pc = 0x351ECCu;
    SET_GPR_U32(ctx, 31, 0x351ED4u);
    ctx->pc = 0x351ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351ECCu;
    // 0x351ed0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A430u, 0x351ECCu, 0x351ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351ED4u;
label_351ed4:
    // 0x351ed4: 0xc222bf4  jal         func_88AFD0
    ctx->pc = 0x351ED4u;
    SET_GPR_U32(ctx, 31, 0x351EDCu);
    ctx->pc = 0x351ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351ED4u;
    // 0x351ed8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88AFD0u, 0x351ED4u, 0x351EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351EDCu;
label_351edc:
    // 0x351edc: 0x26440b0c  addiu       $a0, $s2, 0xB0C
    ctx->pc = 0x351edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
    // 0x351ee0: 0xc2279d0  jal         func_89E740
    ctx->pc = 0x351EE0u;
    SET_GPR_U32(ctx, 31, 0x351EE8u);
    ctx->pc = 0x351EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351EE0u;
    // 0x351ee4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E740u, 0x351EE0u, 0x351EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351EE8u;
label_351ee8:
    // 0x351ee8: 0xc227df8  jal         func_89F7E0
    ctx->pc = 0x351EE8u;
    SET_GPR_U32(ctx, 31, 0x351EF0u);
    ctx->pc = 0x351EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351EE8u;
    // 0x351eec: 0x26440b0c  addiu       $a0, $s2, 0xB0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89F7E0u, 0x351EE8u, 0x351EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351EF0u;
label_351ef0:
    // 0x351ef0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x351ef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_351ef4:
    // 0x351ef4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x351EF4u;
    {
        const bool branch_taken_0x351ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351ef4) {
            ctx->pc = 0x351F60u;
            goto label_351f60;
        }
    }
    ctx->pc = 0x351EFCu;
label_351efc:
    // 0x351efc: 0xc2243a4  jal         func_890E90
    ctx->pc = 0x351EFCu;
    SET_GPR_U32(ctx, 31, 0x351F04u);
    ctx->pc = 0x890E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x890E90u, 0x351EFCu, 0x351F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351F04u;
label_351f04:
    // 0x351f04: 0x1040fecd  beqz        $v0, . + 4 + (-0x133 << 2)
    ctx->pc = 0x351F04u;
    {
        const bool branch_taken_0x351f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x351f04) {
            ctx->pc = 0x351A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351a3c;
        }
    }
    ctx->pc = 0x351F0Cu;
    // 0x351f0c: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x351f0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x351f10: 0x1040feca  beqz        $v0, . + 4 + (-0x136 << 2)
    ctx->pc = 0x351F10u;
    {
        const bool branch_taken_0x351f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x351f10) {
            ctx->pc = 0x351A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351a3c;
        }
    }
    ctx->pc = 0x351F18u;
    // 0x351f18: 0x1000fec1  b           . + 4 + (-0x13F << 2)
    ctx->pc = 0x351F18u;
    {
        const bool branch_taken_0x351f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351F18u;
        // 0x351f1c: 0x92420946  lbu         $v0, 0x946($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2374)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351f18) {
            ctx->pc = 0x351A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351a20;
        }
    }
    ctx->pc = 0x351F20u;
label_351f20:
    // 0x351f20: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x351f20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x351f24: 0xc22d71c  jal         func_8B5C70
    ctx->pc = 0x351F24u;
    SET_GPR_U32(ctx, 31, 0x351F2Cu);
    ctx->pc = 0x351F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351F24u;
    // 0x351f28: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C70u, 0x351F24u, 0x351F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351F2Cu;
label_351f2c:
    // 0x351f2c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x351F2Cu;
    {
        const bool branch_taken_0x351f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351f2c) {
            ctx->pc = 0x351F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351F2Cu;
            // 0x351f30: 0x2111821  addu        $v1, $s0, $s1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351F50u;
            goto label_351f50;
        }
    }
    ctx->pc = 0x351F34u;
    // 0x351f34: 0x0  nop
    ctx->pc = 0x351f34u;
    // NOP
label_351f38:
    // 0x351f38: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x351f38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x351f3c: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x351f3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x351f40: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x351F40u;
    {
        const bool branch_taken_0x351f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351f40) {
            ctx->pc = 0x351F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351f20;
        }
    }
    ctx->pc = 0x351F48u;
    // 0x351f48: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x351F48u;
    {
        const bool branch_taken_0x351f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351f48) {
            ctx->pc = 0x351EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351eb0;
        }
    }
    ctx->pc = 0x351F50u;
label_351f50:
    // 0x351f50: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x351f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x351f54: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x351f54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x351f58: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x351F58u;
    {
        const bool branch_taken_0x351f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351F58u;
        // 0x351f5c: 0xa0430053  sb          $v1, 0x53($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 83), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351f58) {
            ctx->pc = 0x351F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351f38;
        }
    }
    ctx->pc = 0x351F60u;
label_351f60:
    // 0x351f60: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x351f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x351f64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x351f64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x351f68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x351f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x351f6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x351f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x351f70: 0x3e00008  jr          $ra
    ctx->pc = 0x351F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x351F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351F70u;
        // 0x351f74: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x351F78u;
    // 0x351f78: 0x0  nop
    ctx->pc = 0x351f78u;
    // NOP
    // 0x351f7c: 0x0  nop
    ctx->pc = 0x351f7cu;
    // NOP
    ctx->pc = 0x351f80u;
}
