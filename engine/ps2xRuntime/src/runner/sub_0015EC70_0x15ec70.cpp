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

// Function: sub_0015EC70
// Address: 0x15ec70 - 0x15f098
void sub_0015EC70_0x15ec70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EC70_0x15ec70");
#endif

    switch (ctx->pc) {
        case 0x15ec70u: goto label_15ec70;
        case 0x15ec74u: goto label_15ec74;
        case 0x15ec78u: goto label_15ec78;
        case 0x15ec7cu: goto label_15ec7c;
        case 0x15ec80u: goto label_15ec80;
        case 0x15ec84u: goto label_15ec84;
        case 0x15ec88u: goto label_15ec88;
        case 0x15ec8cu: goto label_15ec8c;
        case 0x15ec90u: goto label_15ec90;
        case 0x15ec94u: goto label_15ec94;
        case 0x15ec98u: goto label_15ec98;
        case 0x15ec9cu: goto label_15ec9c;
        case 0x15eca0u: goto label_15eca0;
        case 0x15eca4u: goto label_15eca4;
        case 0x15eca8u: goto label_15eca8;
        case 0x15ecacu: goto label_15ecac;
        case 0x15ecb0u: goto label_15ecb0;
        case 0x15ecb4u: goto label_15ecb4;
        case 0x15ecb8u: goto label_15ecb8;
        case 0x15ecbcu: goto label_15ecbc;
        case 0x15ecc0u: goto label_15ecc0;
        case 0x15ecc4u: goto label_15ecc4;
        case 0x15ecc8u: goto label_15ecc8;
        case 0x15ecccu: goto label_15eccc;
        case 0x15ecd0u: goto label_15ecd0;
        case 0x15ecd4u: goto label_15ecd4;
        case 0x15ecd8u: goto label_15ecd8;
        case 0x15ecdcu: goto label_15ecdc;
        case 0x15ece0u: goto label_15ece0;
        case 0x15ece4u: goto label_15ece4;
        case 0x15ece8u: goto label_15ece8;
        case 0x15ececu: goto label_15ecec;
        case 0x15ecf0u: goto label_15ecf0;
        case 0x15ecf4u: goto label_15ecf4;
        case 0x15ecf8u: goto label_15ecf8;
        case 0x15ecfcu: goto label_15ecfc;
        case 0x15ed00u: goto label_15ed00;
        case 0x15ed04u: goto label_15ed04;
        case 0x15ed08u: goto label_15ed08;
        case 0x15ed0cu: goto label_15ed0c;
        case 0x15ed10u: goto label_15ed10;
        case 0x15ed14u: goto label_15ed14;
        case 0x15ed18u: goto label_15ed18;
        case 0x15ed1cu: goto label_15ed1c;
        case 0x15ed20u: goto label_15ed20;
        case 0x15ed24u: goto label_15ed24;
        case 0x15ed28u: goto label_15ed28;
        case 0x15ed2cu: goto label_15ed2c;
        case 0x15ed30u: goto label_15ed30;
        case 0x15ed34u: goto label_15ed34;
        case 0x15ed38u: goto label_15ed38;
        case 0x15ed3cu: goto label_15ed3c;
        case 0x15ed40u: goto label_15ed40;
        case 0x15ed44u: goto label_15ed44;
        case 0x15ed48u: goto label_15ed48;
        case 0x15ed4cu: goto label_15ed4c;
        case 0x15ed50u: goto label_15ed50;
        case 0x15ed54u: goto label_15ed54;
        case 0x15ed58u: goto label_15ed58;
        case 0x15ed5cu: goto label_15ed5c;
        case 0x15ed60u: goto label_15ed60;
        case 0x15ed64u: goto label_15ed64;
        case 0x15ed68u: goto label_15ed68;
        case 0x15ed6cu: goto label_15ed6c;
        case 0x15ed70u: goto label_15ed70;
        case 0x15ed74u: goto label_15ed74;
        case 0x15ed78u: goto label_15ed78;
        case 0x15ed7cu: goto label_15ed7c;
        case 0x15ed80u: goto label_15ed80;
        case 0x15ed84u: goto label_15ed84;
        case 0x15ed88u: goto label_15ed88;
        case 0x15ed8cu: goto label_15ed8c;
        case 0x15ed90u: goto label_15ed90;
        case 0x15ed94u: goto label_15ed94;
        case 0x15ed98u: goto label_15ed98;
        case 0x15ed9cu: goto label_15ed9c;
        case 0x15eda0u: goto label_15eda0;
        case 0x15eda4u: goto label_15eda4;
        case 0x15eda8u: goto label_15eda8;
        case 0x15edacu: goto label_15edac;
        case 0x15edb0u: goto label_15edb0;
        case 0x15edb4u: goto label_15edb4;
        case 0x15edb8u: goto label_15edb8;
        case 0x15edbcu: goto label_15edbc;
        case 0x15edc0u: goto label_15edc0;
        case 0x15edc4u: goto label_15edc4;
        case 0x15edc8u: goto label_15edc8;
        case 0x15edccu: goto label_15edcc;
        case 0x15edd0u: goto label_15edd0;
        case 0x15edd4u: goto label_15edd4;
        case 0x15edd8u: goto label_15edd8;
        case 0x15eddcu: goto label_15eddc;
        case 0x15ede0u: goto label_15ede0;
        case 0x15ede4u: goto label_15ede4;
        case 0x15ede8u: goto label_15ede8;
        case 0x15edecu: goto label_15edec;
        case 0x15edf0u: goto label_15edf0;
        case 0x15edf4u: goto label_15edf4;
        case 0x15edf8u: goto label_15edf8;
        case 0x15edfcu: goto label_15edfc;
        case 0x15ee00u: goto label_15ee00;
        case 0x15ee04u: goto label_15ee04;
        case 0x15ee08u: goto label_15ee08;
        case 0x15ee0cu: goto label_15ee0c;
        case 0x15ee10u: goto label_15ee10;
        case 0x15ee14u: goto label_15ee14;
        case 0x15ee18u: goto label_15ee18;
        case 0x15ee1cu: goto label_15ee1c;
        case 0x15ee20u: goto label_15ee20;
        case 0x15ee24u: goto label_15ee24;
        case 0x15ee28u: goto label_15ee28;
        case 0x15ee2cu: goto label_15ee2c;
        case 0x15ee30u: goto label_15ee30;
        case 0x15ee34u: goto label_15ee34;
        case 0x15ee38u: goto label_15ee38;
        case 0x15ee3cu: goto label_15ee3c;
        case 0x15ee40u: goto label_15ee40;
        case 0x15ee44u: goto label_15ee44;
        case 0x15ee48u: goto label_15ee48;
        case 0x15ee4cu: goto label_15ee4c;
        case 0x15ee50u: goto label_15ee50;
        case 0x15ee54u: goto label_15ee54;
        case 0x15ee58u: goto label_15ee58;
        case 0x15ee5cu: goto label_15ee5c;
        case 0x15ee60u: goto label_15ee60;
        case 0x15ee64u: goto label_15ee64;
        case 0x15ee68u: goto label_15ee68;
        case 0x15ee6cu: goto label_15ee6c;
        case 0x15ee70u: goto label_15ee70;
        case 0x15ee74u: goto label_15ee74;
        case 0x15ee78u: goto label_15ee78;
        case 0x15ee7cu: goto label_15ee7c;
        case 0x15ee80u: goto label_15ee80;
        case 0x15ee84u: goto label_15ee84;
        case 0x15ee88u: goto label_15ee88;
        case 0x15ee8cu: goto label_15ee8c;
        case 0x15ee90u: goto label_15ee90;
        case 0x15ee94u: goto label_15ee94;
        case 0x15ee98u: goto label_15ee98;
        case 0x15ee9cu: goto label_15ee9c;
        case 0x15eea0u: goto label_15eea0;
        case 0x15eea4u: goto label_15eea4;
        case 0x15eea8u: goto label_15eea8;
        case 0x15eeacu: goto label_15eeac;
        case 0x15eeb0u: goto label_15eeb0;
        case 0x15eeb4u: goto label_15eeb4;
        case 0x15eeb8u: goto label_15eeb8;
        case 0x15eebcu: goto label_15eebc;
        case 0x15eec0u: goto label_15eec0;
        case 0x15eec4u: goto label_15eec4;
        case 0x15eec8u: goto label_15eec8;
        case 0x15eeccu: goto label_15eecc;
        case 0x15eed0u: goto label_15eed0;
        case 0x15eed4u: goto label_15eed4;
        case 0x15eed8u: goto label_15eed8;
        case 0x15eedcu: goto label_15eedc;
        case 0x15eee0u: goto label_15eee0;
        case 0x15eee4u: goto label_15eee4;
        case 0x15eee8u: goto label_15eee8;
        case 0x15eeecu: goto label_15eeec;
        case 0x15eef0u: goto label_15eef0;
        case 0x15eef4u: goto label_15eef4;
        case 0x15eef8u: goto label_15eef8;
        case 0x15eefcu: goto label_15eefc;
        case 0x15ef00u: goto label_15ef00;
        case 0x15ef04u: goto label_15ef04;
        case 0x15ef08u: goto label_15ef08;
        case 0x15ef0cu: goto label_15ef0c;
        case 0x15ef10u: goto label_15ef10;
        case 0x15ef14u: goto label_15ef14;
        case 0x15ef18u: goto label_15ef18;
        case 0x15ef1cu: goto label_15ef1c;
        case 0x15ef20u: goto label_15ef20;
        case 0x15ef24u: goto label_15ef24;
        case 0x15ef28u: goto label_15ef28;
        case 0x15ef2cu: goto label_15ef2c;
        case 0x15ef30u: goto label_15ef30;
        case 0x15ef34u: goto label_15ef34;
        case 0x15ef38u: goto label_15ef38;
        case 0x15ef3cu: goto label_15ef3c;
        case 0x15ef40u: goto label_15ef40;
        case 0x15ef44u: goto label_15ef44;
        case 0x15ef48u: goto label_15ef48;
        case 0x15ef4cu: goto label_15ef4c;
        case 0x15ef50u: goto label_15ef50;
        case 0x15ef54u: goto label_15ef54;
        case 0x15ef58u: goto label_15ef58;
        case 0x15ef5cu: goto label_15ef5c;
        case 0x15ef60u: goto label_15ef60;
        case 0x15ef64u: goto label_15ef64;
        case 0x15ef68u: goto label_15ef68;
        case 0x15ef6cu: goto label_15ef6c;
        case 0x15ef70u: goto label_15ef70;
        case 0x15ef74u: goto label_15ef74;
        case 0x15ef78u: goto label_15ef78;
        case 0x15ef7cu: goto label_15ef7c;
        case 0x15ef80u: goto label_15ef80;
        case 0x15ef84u: goto label_15ef84;
        case 0x15ef88u: goto label_15ef88;
        case 0x15ef8cu: goto label_15ef8c;
        case 0x15ef90u: goto label_15ef90;
        case 0x15ef94u: goto label_15ef94;
        case 0x15ef98u: goto label_15ef98;
        case 0x15ef9cu: goto label_15ef9c;
        case 0x15efa0u: goto label_15efa0;
        case 0x15efa4u: goto label_15efa4;
        case 0x15efa8u: goto label_15efa8;
        case 0x15efacu: goto label_15efac;
        case 0x15efb0u: goto label_15efb0;
        case 0x15efb4u: goto label_15efb4;
        case 0x15efb8u: goto label_15efb8;
        case 0x15efbcu: goto label_15efbc;
        case 0x15efc0u: goto label_15efc0;
        case 0x15efc4u: goto label_15efc4;
        case 0x15efc8u: goto label_15efc8;
        case 0x15efccu: goto label_15efcc;
        case 0x15efd0u: goto label_15efd0;
        case 0x15efd4u: goto label_15efd4;
        case 0x15efd8u: goto label_15efd8;
        case 0x15efdcu: goto label_15efdc;
        case 0x15efe0u: goto label_15efe0;
        case 0x15efe4u: goto label_15efe4;
        case 0x15efe8u: goto label_15efe8;
        case 0x15efecu: goto label_15efec;
        case 0x15eff0u: goto label_15eff0;
        case 0x15eff4u: goto label_15eff4;
        case 0x15eff8u: goto label_15eff8;
        case 0x15effcu: goto label_15effc;
        case 0x15f000u: goto label_15f000;
        case 0x15f004u: goto label_15f004;
        case 0x15f008u: goto label_15f008;
        case 0x15f00cu: goto label_15f00c;
        case 0x15f010u: goto label_15f010;
        case 0x15f014u: goto label_15f014;
        case 0x15f018u: goto label_15f018;
        case 0x15f01cu: goto label_15f01c;
        case 0x15f020u: goto label_15f020;
        case 0x15f024u: goto label_15f024;
        case 0x15f028u: goto label_15f028;
        case 0x15f02cu: goto label_15f02c;
        case 0x15f030u: goto label_15f030;
        case 0x15f034u: goto label_15f034;
        case 0x15f038u: goto label_15f038;
        case 0x15f03cu: goto label_15f03c;
        case 0x15f040u: goto label_15f040;
        case 0x15f044u: goto label_15f044;
        case 0x15f048u: goto label_15f048;
        case 0x15f04cu: goto label_15f04c;
        case 0x15f050u: goto label_15f050;
        case 0x15f054u: goto label_15f054;
        case 0x15f058u: goto label_15f058;
        case 0x15f05cu: goto label_15f05c;
        case 0x15f060u: goto label_15f060;
        case 0x15f064u: goto label_15f064;
        case 0x15f068u: goto label_15f068;
        case 0x15f06cu: goto label_15f06c;
        case 0x15f070u: goto label_15f070;
        case 0x15f074u: goto label_15f074;
        case 0x15f078u: goto label_15f078;
        case 0x15f07cu: goto label_15f07c;
        case 0x15f080u: goto label_15f080;
        case 0x15f084u: goto label_15f084;
        case 0x15f088u: goto label_15f088;
        case 0x15f08cu: goto label_15f08c;
        case 0x15f090u: goto label_15f090;
        case 0x15f094u: goto label_15f094;
        default: break;
    }

    ctx->pc = 0x15ec70u;

label_15ec70:
    // 0x15ec70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15ec70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_15ec74:
    // 0x15ec74: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x15ec74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_15ec78:
    // 0x15ec78: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x15ec78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_15ec7c:
    // 0x15ec7c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x15ec7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15ec80:
    // 0x15ec80: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x15ec80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_15ec84:
    // 0x15ec84: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x15ec84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_15ec88:
    // 0x15ec88: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x15ec88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_15ec8c:
    // 0x15ec8c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x15ec8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_15ec90:
    // 0x15ec90: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x15ec90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_15ec94:
    // 0x15ec94: 0xc0599a0  jal         func_166680
label_15ec98:
    if (ctx->pc == 0x15EC98u) {
        ctx->pc = 0x15EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EC94u;
        // 0x15ec98: 0x8e740004  lw          $s4, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EC9Cu;
        goto label_15ec9c;
    }
    ctx->pc = 0x15EC94u;
    SET_GPR_U32(ctx, 31, 0x15EC9Cu);
    ctx->pc = 0x15EC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EC94u;
    // 0x15ec98: 0x8e740004  lw          $s4, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166680u, 0x15EC94u, 0x15EC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EC9Cu;
label_15ec9c:
    // 0x15ec9c: 0xc057836  jal         func_15E0D8
label_15eca0:
    if (ctx->pc == 0x15ECA0u) {
        ctx->pc = 0x15ECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EC9Cu;
        // 0x15eca0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ECA4u;
        goto label_15eca4;
    }
    ctx->pc = 0x15EC9Cu;
    SET_GPR_U32(ctx, 31, 0x15ECA4u);
    ctx->pc = 0x15ECA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EC9Cu;
    // 0x15eca0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0D8u, 0x15EC9Cu, 0x15ECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ECA4u;
label_15eca4:
    // 0x15eca4: 0x82630002  lb          $v1, 0x2($s3)
    ctx->pc = 0x15eca4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_15eca8:
    // 0x15eca8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15eca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15ecac:
    // 0x15ecac: 0x54620061  bnel        $v1, $v0, . + 4 + (0x61 << 2)
label_15ecb0:
    if (ctx->pc == 0x15ECB0u) {
        ctx->pc = 0x15ECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ECACu;
        // 0x15ecb0: 0x82630001  lb          $v1, 0x1($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ECB4u;
        goto label_15ecb4;
    }
    ctx->pc = 0x15ECACu;
    {
        const bool branch_taken_0x15ecac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15ecac) {
            ctx->pc = 0x15ECB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15ECACu;
            // 0x15ecb0: 0x82630001  lb          $v1, 0x1($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15EE34u;
            goto label_15ee34;
        }
    }
    ctx->pc = 0x15ECB4u;
label_15ecb4:
    // 0x15ecb4: 0x1603003c  bne         $s0, $v1, . + 4 + (0x3C << 2)
label_15ecb8:
    if (ctx->pc == 0x15ECB8u) {
        ctx->pc = 0x15ECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ECB4u;
        // 0x15ecb8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ECBCu;
        goto label_15ecbc;
    }
    ctx->pc = 0x15ECB4u;
    {
        const bool branch_taken_0x15ecb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x15ECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ECB4u;
        // 0x15ecb8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ecb4) {
            ctx->pc = 0x15EDA8u;
            goto label_15eda8;
        }
    }
    ctx->pc = 0x15ECBCu;
label_15ecbc:
    // 0x15ecbc: 0xa2600002  sb          $zero, 0x2($s3)
    ctx->pc = 0x15ecbcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
label_15ecc0:
    // 0x15ecc0: 0xc05783c  jal         func_15E0F0
label_15ecc4:
    if (ctx->pc == 0x15ECC4u) {
        ctx->pc = 0x15ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ECC0u;
        // 0x15ecc4: 0x26720024  addiu       $s2, $s3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ECC8u;
        goto label_15ecc8;
    }
    ctx->pc = 0x15ECC0u;
    SET_GPR_U32(ctx, 31, 0x15ECC8u);
    ctx->pc = 0x15ECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ECC0u;
    // 0x15ecc4: 0x26720024  addiu       $s2, $s3, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0F0u, 0x15ECC0u, 0x15ECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ECC8u;
label_15ecc8:
    // 0x15ecc8: 0x8e700020  lw          $s0, 0x20($s3)
    ctx->pc = 0x15ecc8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_15eccc:
    // 0x15eccc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x15ecccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_15ecd0:
    // 0x15ecd0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x15ecd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15ecd4:
    // 0x15ecd4: 0x1082c0  sll         $s0, $s0, 11
    ctx->pc = 0x15ecd4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 11));
label_15ecd8:
    // 0x15ecd8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x15ecd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15ecdc:
    // 0x15ecdc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15ecdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15ece0:
    // 0x15ece0: 0xc05cf10  jal         func_173C40
label_15ece4:
    if (ctx->pc == 0x15ECE4u) {
        ctx->pc = 0x15ECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ECE0u;
        // 0x15ece4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ECE8u;
        goto label_15ece8;
    }
    ctx->pc = 0x15ECE0u;
    SET_GPR_U32(ctx, 31, 0x15ECE8u);
    ctx->pc = 0x15ECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ECE0u;
    // 0x15ece4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x15ECE0u, 0x15ECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ECE8u;
label_15ece8:
    // 0x15ece8: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x15ece8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_15ecec:
    // 0x15ecec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x15ececu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15ecf0:
    // 0x15ecf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x15ecf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15ecf4:
    // 0x15ecf4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15ecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15ecf8:
    // 0x15ecf8: 0x40f809  jalr        $v0
label_15ecfc:
    if (ctx->pc == 0x15ECFCu) {
        ctx->pc = 0x15ECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ECF8u;
        // 0x15ecfc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ED00u;
        goto label_15ed00;
    }
    ctx->pc = 0x15ECF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15ED00u);
        ctx->pc = 0x15ECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ECF8u;
        // 0x15ecfc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15ECF8u, 0x15ED00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15ED00u;
label_15ed00:
    // 0x15ed00: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x15ed00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_15ed04:
    // 0x15ed04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x15ed04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15ed08:
    // 0x15ed08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15ed08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15ed0c:
    // 0x15ed0c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15ed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15ed10:
    // 0x15ed10: 0x40f809  jalr        $v0
label_15ed14:
    if (ctx->pc == 0x15ED14u) {
        ctx->pc = 0x15ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED10u;
        // 0x15ed14: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ED18u;
        goto label_15ed18;
    }
    ctx->pc = 0x15ED10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15ED18u);
        ctx->pc = 0x15ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED10u;
        // 0x15ed14: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15ED10u, 0x15ED18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15ED18u;
label_15ed18:
    // 0x15ed18: 0x8e630058  lw          $v1, 0x58($s3)
    ctx->pc = 0x15ed18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_15ed1c:
    // 0x15ed1c: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x15ed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_15ed20:
    // 0x15ed20: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x15ed20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_15ed24:
    // 0x15ed24: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x15ed24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_15ed28:
    // 0x15ed28: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15ed28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_15ed2c:
    // 0x15ed2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ed2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15ed30:
    // 0x15ed30: 0xae620034  sw          $v0, 0x34($s3)
    ctx->pc = 0x15ed30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 2));
label_15ed34:
    // 0x15ed34: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x15ed34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_15ed38:
    // 0x15ed38: 0xae630058  sw          $v1, 0x58($s3)
    ctx->pc = 0x15ed38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 3));
label_15ed3c:
    // 0x15ed3c: 0xae600028  sw          $zero, 0x28($s3)
    ctx->pc = 0x15ed3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0));
label_15ed40:
    // 0x15ed40: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
label_15ed44:
    if (ctx->pc == 0x15ED44u) {
        ctx->pc = 0x15ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED40u;
        // 0x15ed44: 0x8e700014  lw          $s0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ED48u;
        goto label_15ed48;
    }
    ctx->pc = 0x15ED40u;
    {
        const bool branch_taken_0x15ed40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x15ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED40u;
        // 0x15ed44: 0x8e700014  lw          $s0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ed40) {
            ctx->pc = 0x15ED5Cu;
            goto label_15ed5c;
        }
    }
    ctx->pc = 0x15ED48u;
label_15ed48:
    // 0x15ed48: 0x8e620038  lw          $v0, 0x38($s3)
    ctx->pc = 0x15ed48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_15ed4c:
    // 0x15ed4c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_15ed50:
    if (ctx->pc == 0x15ED50u) {
        ctx->pc = 0x15ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED4Cu;
        // 0x15ed50: 0x8e620058  lw          $v0, 0x58($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ED54u;
        goto label_15ed54;
    }
    ctx->pc = 0x15ED4Cu;
    {
        const bool branch_taken_0x15ed4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ed4c) {
            ctx->pc = 0x15ED50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15ED4Cu;
            // 0x15ed50: 0x8e620058  lw          $v0, 0x58($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15ED60u;
            goto label_15ed60;
        }
    }
    ctx->pc = 0x15ED54u;
label_15ed54:
    // 0x15ed54: 0x40f809  jalr        $v0
label_15ed58:
    if (ctx->pc == 0x15ED58u) {
        ctx->pc = 0x15ED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED54u;
        // 0x15ed58: 0x8e64003c  lw          $a0, 0x3C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ED5Cu;
        goto label_15ed5c;
    }
    ctx->pc = 0x15ED54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15ED5Cu);
        ctx->pc = 0x15ED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED54u;
        // 0x15ed58: 0x8e64003c  lw          $a0, 0x3C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15ED54u, 0x15ED5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15ED5Cu;
label_15ed5c:
    // 0x15ed5c: 0x8e620058  lw          $v0, 0x58($s3)
    ctx->pc = 0x15ed5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_15ed60:
    // 0x15ed60: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x15ed60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_15ed64:
    // 0x15ed64: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_15ed68:
    if (ctx->pc == 0x15ED68u) {
        ctx->pc = 0x15ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED64u;
        // 0x15ed68: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ED6Cu;
        goto label_15ed6c;
    }
    ctx->pc = 0x15ED64u;
    {
        const bool branch_taken_0x15ed64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED64u;
        // 0x15ed68: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ed64) {
            ctx->pc = 0x15ED9Cu;
            goto label_15ed9c;
        }
    }
    ctx->pc = 0x15ED6Cu;
label_15ed6c:
    // 0x15ed6c: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x15ed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_15ed70:
    // 0x15ed70: 0x8e63005c  lw          $v1, 0x5C($s3)
    ctx->pc = 0x15ed70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
label_15ed74:
    // 0x15ed74: 0x212c2  srl         $v0, $v0, 11
    ctx->pc = 0x15ed74u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
label_15ed78:
    // 0x15ed78: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x15ed78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_15ed7c:
    // 0x15ed7c: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
label_15ed80:
    if (ctx->pc == 0x15ED80u) {
        ctx->pc = 0x15ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED7Cu;
        // 0x15ed80: 0xae60004c  sw          $zero, 0x4C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ED84u;
        goto label_15ed84;
    }
    ctx->pc = 0x15ED7Cu;
    {
        const bool branch_taken_0x15ed7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15ed7c) {
            ctx->pc = 0x15ED80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15ED7Cu;
            // 0x15ed80: 0xae60004c  sw          $zero, 0x4C($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15EE30u;
            goto label_15ee30;
        }
    }
    ctx->pc = 0x15ED84u;
label_15ed84:
    // 0x15ed84: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x15ed84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_15ed88:
    // 0x15ed88: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x15ed88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_15ed8c:
    // 0x15ed8c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x15ed8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_15ed90:
    // 0x15ed90: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
label_15ed94:
    if (ctx->pc == 0x15ED94u) {
        ctx->pc = 0x15ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED90u;
        // 0x15ed94: 0xae60004c  sw          $zero, 0x4C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ED98u;
        goto label_15ed98;
    }
    ctx->pc = 0x15ED90u;
    {
        const bool branch_taken_0x15ed90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15ed90) {
            ctx->pc = 0x15ED94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15ED90u;
            // 0x15ed94: 0xae60004c  sw          $zero, 0x4C($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15EE30u;
            goto label_15ee30;
        }
    }
    ctx->pc = 0x15ED98u;
label_15ed98:
    // 0x15ed98: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15ed98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_15ed9c:
    // 0x15ed9c: 0xa2620001  sb          $v0, 0x1($s3)
    ctx->pc = 0x15ed9cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2));
label_15eda0:
    // 0x15eda0: 0x10000023  b           . + 4 + (0x23 << 2)
label_15eda4:
    if (ctx->pc == 0x15EDA4u) {
        ctx->pc = 0x15EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDA0u;
        // 0x15eda4: 0xae60004c  sw          $zero, 0x4C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EDA8u;
        goto label_15eda8;
    }
    ctx->pc = 0x15EDA0u;
    {
        const bool branch_taken_0x15eda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDA0u;
        // 0x15eda4: 0xae60004c  sw          $zero, 0x4C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15eda0) {
            ctx->pc = 0x15EE30u;
            goto label_15ee30;
        }
    }
    ctx->pc = 0x15EDA8u;
label_15eda8:
    // 0x15eda8: 0x1602001f  bne         $s0, $v0, . + 4 + (0x1F << 2)
label_15edac:
    if (ctx->pc == 0x15EDACu) {
        ctx->pc = 0x15EDB0u;
        goto label_15edb0;
    }
    ctx->pc = 0x15EDA8u;
    {
        const bool branch_taken_0x15eda8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x15eda8) {
            ctx->pc = 0x15EE28u;
            goto label_15ee28;
        }
    }
    ctx->pc = 0x15EDB0u;
label_15edb0:
    // 0x15edb0: 0xa2600002  sb          $zero, 0x2($s3)
    ctx->pc = 0x15edb0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
label_15edb4:
    // 0x15edb4: 0xc05783c  jal         func_15E0F0
label_15edb8:
    if (ctx->pc == 0x15EDB8u) {
        ctx->pc = 0x15EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDB4u;
        // 0x15edb8: 0x26700024  addiu       $s0, $s3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EDBCu;
        goto label_15edbc;
    }
    ctx->pc = 0x15EDB4u;
    SET_GPR_U32(ctx, 31, 0x15EDBCu);
    ctx->pc = 0x15EDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EDB4u;
    // 0x15edb8: 0x26700024  addiu       $s0, $s3, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0F0u, 0x15EDB4u, 0x15EDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EDBCu;
label_15edbc:
    // 0x15edbc: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x15edbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_15edc0:
    // 0x15edc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x15edc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15edc4:
    // 0x15edc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15edc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15edc8:
    // 0x15edc8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15edc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15edcc:
    // 0x15edcc: 0x40f809  jalr        $v0
label_15edd0:
    if (ctx->pc == 0x15EDD0u) {
        ctx->pc = 0x15EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDCCu;
        // 0x15edd0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EDD4u;
        goto label_15edd4;
    }
    ctx->pc = 0x15EDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15EDD4u);
        ctx->pc = 0x15EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDCCu;
        // 0x15edd0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EDCCu, 0x15EDD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15EDD4u;
label_15edd4:
    // 0x15edd4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x15edd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_15edd8:
    // 0x15edd8: 0xae600028  sw          $zero, 0x28($s3)
    ctx->pc = 0x15edd8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0));
label_15eddc:
    // 0x15eddc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15eddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_15ede0:
    // 0x15ede0: 0x8c426458  lw          $v0, 0x6458($v0)
    ctx->pc = 0x15ede0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 25688)));
label_15ede4:
    // 0x15ede4: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
label_15ede8:
    if (ctx->pc == 0x15EDE8u) {
        ctx->pc = 0x15EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDE4u;
        // 0x15ede8: 0x8e63004c  lw          $v1, 0x4C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EDECu;
        goto label_15edec;
    }
    ctx->pc = 0x15EDE4u;
    {
        const bool branch_taken_0x15ede4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x15EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDE4u;
        // 0x15ede8: 0x8e63004c  lw          $v1, 0x4C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ede4) {
            ctx->pc = 0x15EE08u;
            goto label_15ee08;
        }
    }
    ctx->pc = 0x15EDECu;
label_15edec:
    // 0x15edec: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x15edecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_15edf0:
    // 0x15edf0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_15edf4:
    if (ctx->pc == 0x15EDF4u) {
        ctx->pc = 0x15EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDF0u;
        // 0x15edf4: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EDF8u;
        goto label_15edf8;
    }
    ctx->pc = 0x15EDF0u;
    {
        const bool branch_taken_0x15edf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDF0u;
        // 0x15edf4: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15edf0) {
            ctx->pc = 0x15EE0Cu;
            goto label_15ee0c;
        }
    }
    ctx->pc = 0x15EDF8u;
label_15edf8:
    // 0x15edf8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x15edf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_15edfc:
    // 0x15edfc: 0x1000000c  b           . + 4 + (0xC << 2)
label_15ee00:
    if (ctx->pc == 0x15EE00u) {
        ctx->pc = 0x15EE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDFCu;
        // 0x15ee00: 0xa2620001  sb          $v0, 0x1($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EE04u;
        goto label_15ee04;
    }
    ctx->pc = 0x15EDFCu;
    {
        const bool branch_taken_0x15edfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDFCu;
        // 0x15ee00: 0xa2620001  sb          $v0, 0x1($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15edfc) {
            ctx->pc = 0x15EE30u;
            goto label_15ee30;
        }
    }
    ctx->pc = 0x15EE04u;
label_15ee04:
    // 0x15ee04: 0x0  nop
    ctx->pc = 0x15ee04u;
    // NOP
label_15ee08:
    // 0x15ee08: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x15ee08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_15ee0c:
    // 0x15ee0c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x15ee0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_15ee10:
    // 0x15ee10: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x15ee10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_15ee14:
    // 0x15ee14: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_15ee18:
    if (ctx->pc == 0x15EE18u) {
        ctx->pc = 0x15EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE14u;
        // 0x15ee18: 0x82630001  lb          $v1, 0x1($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EE1Cu;
        goto label_15ee1c;
    }
    ctx->pc = 0x15EE14u;
    {
        const bool branch_taken_0x15ee14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15ee14) {
            ctx->pc = 0x15EE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15EE14u;
            // 0x15ee18: 0x82630001  lb          $v1, 0x1($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15EE34u;
            goto label_15ee34;
        }
    }
    ctx->pc = 0x15EE1Cu;
label_15ee1c:
    // 0x15ee1c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x15ee1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_15ee20:
    // 0x15ee20: 0x10000003  b           . + 4 + (0x3 << 2)
label_15ee24:
    if (ctx->pc == 0x15EE24u) {
        ctx->pc = 0x15EE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE20u;
        // 0x15ee24: 0xae62004c  sw          $v0, 0x4C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EE28u;
        goto label_15ee28;
    }
    ctx->pc = 0x15EE20u;
    {
        const bool branch_taken_0x15ee20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE20u;
        // 0x15ee24: 0xae62004c  sw          $v0, 0x4C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ee20) {
            ctx->pc = 0x15EE30u;
            goto label_15ee30;
        }
    }
    ctx->pc = 0x15EE28u;
label_15ee28:
    // 0x15ee28: 0xc05783c  jal         func_15E0F0
label_15ee2c:
    if (ctx->pc == 0x15EE2Cu) {
        ctx->pc = 0x15EE30u;
        goto label_15ee30;
    }
    ctx->pc = 0x15EE28u;
    SET_GPR_U32(ctx, 31, 0x15EE30u);
    ctx->pc = 0x15E0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0F0u, 0x15EE28u, 0x15EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EE30u;
label_15ee30:
    // 0x15ee30: 0x82630001  lb          $v1, 0x1($s3)
    ctx->pc = 0x15ee30u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_15ee34:
    // 0x15ee34: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x15ee34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_15ee38:
    // 0x15ee38: 0x1062008f  beq         $v1, $v0, . + 4 + (0x8F << 2)
label_15ee3c:
    if (ctx->pc == 0x15EE3Cu) {
        ctx->pc = 0x15EE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE38u;
        // 0x15ee3c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EE40u;
        goto label_15ee40;
    }
    ctx->pc = 0x15EE38u;
    {
        const bool branch_taken_0x15ee38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15EE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE38u;
        // 0x15ee3c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ee38) {
            ctx->pc = 0x15F078u;
            goto label_15f078;
        }
    }
    ctx->pc = 0x15EE40u;
label_15ee40:
    // 0x15ee40: 0x82620002  lb          $v0, 0x2($s3)
    ctx->pc = 0x15ee40u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_15ee44:
    // 0x15ee44: 0x1440008d  bnez        $v0, . + 4 + (0x8D << 2)
label_15ee48:
    if (ctx->pc == 0x15EE48u) {
        ctx->pc = 0x15EE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE44u;
        // 0x15ee48: 0xdfb10028  ld          $s1, 0x28($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EE4Cu;
        goto label_15ee4c;
    }
    ctx->pc = 0x15EE44u;
    {
        const bool branch_taken_0x15ee44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15EE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE44u;
        // 0x15ee48: 0xdfb10028  ld          $s1, 0x28($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ee44) {
            ctx->pc = 0x15F07Cu;
            goto label_15f07c;
        }
    }
    ctx->pc = 0x15EE4Cu;
label_15ee4c:
    // 0x15ee4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15ee4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15ee50:
    // 0x15ee50: 0xae600024  sw          $zero, 0x24($s3)
    ctx->pc = 0x15ee50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
label_15ee54:
    // 0x15ee54: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x15ee54u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
label_15ee58:
    // 0x15ee58: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x15ee58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15ee5c:
    // 0x15ee5c: 0xc05783c  jal         func_15E0F0
label_15ee60:
    if (ctx->pc == 0x15EE60u) {
        ctx->pc = 0x15EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE5Cu;
        // 0x15ee60: 0xae600028  sw          $zero, 0x28($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EE64u;
        goto label_15ee64;
    }
    ctx->pc = 0x15EE5Cu;
    SET_GPR_U32(ctx, 31, 0x15EE64u);
    ctx->pc = 0x15EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EE5Cu;
    // 0x15ee60: 0xae600028  sw          $zero, 0x28($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0F0u, 0x15EE5Cu, 0x15EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EE64u;
label_15ee64:
    // 0x15ee64: 0x82620044  lb          $v0, 0x44($s3)
    ctx->pc = 0x15ee64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 68)));
label_15ee68:
    // 0x15ee68: 0x50510082  beql        $v0, $s1, . + 4 + (0x82 << 2)
label_15ee6c:
    if (ctx->pc == 0x15EE6Cu) {
        ctx->pc = 0x15EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE68u;
        // 0x15ee6c: 0xa2600002  sb          $zero, 0x2($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EE70u;
        goto label_15ee70;
    }
    ctx->pc = 0x15EE68u;
    {
        const bool branch_taken_0x15ee68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x15ee68) {
            ctx->pc = 0x15EE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15EE68u;
            // 0x15ee6c: 0xa2600002  sb          $zero, 0x2($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F074u;
            goto label_15f074;
        }
    }
    ctx->pc = 0x15EE70u;
label_15ee70:
    // 0x15ee70: 0x82620048  lb          $v0, 0x48($s3)
    ctx->pc = 0x15ee70u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 72)));
label_15ee74:
    // 0x15ee74: 0x5051007f  beql        $v0, $s1, . + 4 + (0x7F << 2)
label_15ee78:
    if (ctx->pc == 0x15EE78u) {
        ctx->pc = 0x15EE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE74u;
        // 0x15ee78: 0xa2600002  sb          $zero, 0x2($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EE7Cu;
        goto label_15ee7c;
    }
    ctx->pc = 0x15EE74u;
    {
        const bool branch_taken_0x15ee74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x15ee74) {
            ctx->pc = 0x15EE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15EE74u;
            // 0x15ee78: 0xa2600002  sb          $zero, 0x2($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F074u;
            goto label_15f074;
        }
    }
    ctx->pc = 0x15EE7Cu;
label_15ee7c:
    // 0x15ee7c: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15ee7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15ee80:
    // 0x15ee80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_15ee84:
    if (ctx->pc == 0x15EE84u) {
        ctx->pc = 0x15EE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE80u;
        // 0x15ee84: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EE88u;
        goto label_15ee88;
    }
    ctx->pc = 0x15EE80u;
    {
        const bool branch_taken_0x15ee80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15EE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE80u;
        // 0x15ee84: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ee80) {
            ctx->pc = 0x15EE98u;
            goto label_15ee98;
        }
    }
    ctx->pc = 0x15EE88u;
label_15ee88:
    // 0x15ee88: 0xa2600002  sb          $zero, 0x2($s3)
    ctx->pc = 0x15ee88u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
label_15ee8c:
    // 0x15ee8c: 0xa2620001  sb          $v0, 0x1($s3)
    ctx->pc = 0x15ee8cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2));
label_15ee90:
    // 0x15ee90: 0x10000078  b           . + 4 + (0x78 << 2)
label_15ee94:
    if (ctx->pc == 0x15EE94u) {
        ctx->pc = 0x15EE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE90u;
        // 0x15ee94: 0xae600020  sw          $zero, 0x20($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EE98u;
        goto label_15ee98;
    }
    ctx->pc = 0x15EE90u;
    {
        const bool branch_taken_0x15ee90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE90u;
        // 0x15ee94: 0xae600020  sw          $zero, 0x20($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ee90) {
            ctx->pc = 0x15F074u;
            goto label_15f074;
        }
    }
    ctx->pc = 0x15EE98u;
label_15ee98:
    // 0x15ee98: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
label_15ee9c:
    if (ctx->pc == 0x15EE9Cu) {
        ctx->pc = 0x15EEA0u;
        goto label_15eea0;
    }
    ctx->pc = 0x15EE98u;
    {
        const bool branch_taken_0x15ee98 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ee98) {
            ctx->pc = 0x15EEACu;
            goto label_15eeac;
        }
    }
    ctx->pc = 0x15EEA0u;
label_15eea0:
    // 0x15eea0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x15eea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_15eea4:
    // 0x15eea4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_15eea8:
    if (ctx->pc == 0x15EEA8u) {
        ctx->pc = 0x15EEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EEA4u;
        // 0x15eea8: 0x8c420024  lw          $v0, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EEACu;
        goto label_15eeac;
    }
    ctx->pc = 0x15EEA4u;
    {
        const bool branch_taken_0x15eea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15eea4) {
            ctx->pc = 0x15EEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15EEA4u;
            // 0x15eea8: 0x8c420024  lw          $v0, 0x24($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15EEC0u;
            goto label_15eec0;
        }
    }
    ctx->pc = 0x15EEACu;
label_15eeac:
    // 0x15eeac: 0xc057b16  jal         func_15EC58
label_15eeb0:
    if (ctx->pc == 0x15EEB0u) {
        ctx->pc = 0x15EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EEACu;
        // 0x15eeb0: 0xa2600002  sb          $zero, 0x2($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EEB4u;
        goto label_15eeb4;
    }
    ctx->pc = 0x15EEACu;
    SET_GPR_U32(ctx, 31, 0x15EEB4u);
    ctx->pc = 0x15EEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EEACu;
    // 0x15eeb0: 0xa2600002  sb          $zero, 0x2($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC58u, 0x15EEACu, 0x15EEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EEB4u;
label_15eeb4:
    // 0x15eeb4: 0x10000070  b           . + 4 + (0x70 << 2)
label_15eeb8:
    if (ctx->pc == 0x15EEB8u) {
        ctx->pc = 0x15EEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EEB4u;
        // 0x15eeb8: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EEBCu;
        goto label_15eebc;
    }
    ctx->pc = 0x15EEB4u;
    {
        const bool branch_taken_0x15eeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EEB4u;
        // 0x15eeb8: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15eeb4) {
            ctx->pc = 0x15F078u;
            goto label_15f078;
        }
    }
    ctx->pc = 0x15EEBCu;
label_15eebc:
    // 0x15eebc: 0x0  nop
    ctx->pc = 0x15eebcu;
    // NOP
label_15eec0:
    // 0x15eec0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x15eec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15eec4:
    // 0x15eec4: 0x40f809  jalr        $v0
label_15eec8:
    if (ctx->pc == 0x15EEC8u) {
        ctx->pc = 0x15EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EEC4u;
        // 0x15eec8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EECCu;
        goto label_15eecc;
    }
    ctx->pc = 0x15EEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15EECCu);
        ctx->pc = 0x15EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EEC4u;
        // 0x15eec8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EEC4u, 0x15EECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15EECCu;
label_15eecc:
    // 0x15eecc: 0x8e630040  lw          $v1, 0x40($s3)
    ctx->pc = 0x15eeccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_15eed0:
    // 0x15eed0: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x15eed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15eed4:
    // 0x15eed4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x15eed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15eed8:
    // 0x15eed8: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x15eed8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_15eedc:
    // 0x15eedc: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
label_15eee0:
    if (ctx->pc == 0x15EEE0u) {
        ctx->pc = 0x15EEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EEDCu;
        // 0x15eee0: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EEE4u;
        goto label_15eee4;
    }
    ctx->pc = 0x15EEDCu;
    {
        const bool branch_taken_0x15eedc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15eedc) {
            ctx->pc = 0x15EEE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15EEDCu;
            // 0x15eee0: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15EEF0u;
            goto label_15eef0;
        }
    }
    ctx->pc = 0x15EEE4u;
label_15eee4:
    // 0x15eee4: 0x10000063  b           . + 4 + (0x63 << 2)
label_15eee8:
    if (ctx->pc == 0x15EEE8u) {
        ctx->pc = 0x15EEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EEE4u;
        // 0x15eee8: 0xa2600002  sb          $zero, 0x2($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EEECu;
        goto label_15eeec;
    }
    ctx->pc = 0x15EEE4u;
    {
        const bool branch_taken_0x15eee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EEE4u;
        // 0x15eee8: 0xa2600002  sb          $zero, 0x2($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15eee4) {
            ctx->pc = 0x15F074u;
            goto label_15f074;
        }
    }
    ctx->pc = 0x15EEECu;
label_15eeec:
    // 0x15eeec: 0x0  nop
    ctx->pc = 0x15eeecu;
    // NOP
label_15eef0:
    // 0x15eef0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x15eef0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_15eef4:
    // 0x15eef4: 0x8e660018  lw          $a2, 0x18($s3)
    ctx->pc = 0x15eef4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15eef8:
    // 0x15eef8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x15eef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15eefc:
    // 0x15eefc: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15eefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_15ef00:
    // 0x15ef00: 0x40f809  jalr        $v0
label_15ef04:
    if (ctx->pc == 0x15EF04u) {
        ctx->pc = 0x15EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EF00u;
        // 0x15ef04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EF08u;
        goto label_15ef08;
    }
    ctx->pc = 0x15EF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15EF08u);
        ctx->pc = 0x15EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EF00u;
        // 0x15ef04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EF00u, 0x15EF08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15EF08u;
label_15ef08:
    // 0x15ef08: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x15ef08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_15ef0c:
    // 0x15ef0c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x15ef0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_15ef10:
    // 0x15ef10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15ef10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15ef14:
    // 0x15ef14: 0x8e670058  lw          $a3, 0x58($s3)
    ctx->pc = 0x15ef14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_15ef18:
    // 0x15ef18: 0x246407ff  addiu       $a0, $v1, 0x7FF
    ctx->pc = 0x15ef18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2047));
label_15ef1c:
    // 0x15ef1c: 0x28620000  slti        $v0, $v1, 0x0
    ctx->pc = 0x15ef1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
label_15ef20:
    // 0x15ef20: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x15ef20u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
label_15ef24:
    // 0x15ef24: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15ef24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15ef28:
    // 0x15ef28: 0xa72823  subu        $a1, $a1, $a3
    ctx->pc = 0x15ef28u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_15ef2c:
    // 0x15ef2c: 0x382c3  sra         $s0, $v1, 11
    ctx->pc = 0x15ef2cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 11));
label_15ef30:
    // 0x15ef30: 0x205182a  slt         $v1, $s0, $a1
    ctx->pc = 0x15ef30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_15ef34:
    // 0x15ef34: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x15ef34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_15ef38:
    // 0x15ef38: 0xa3800a  movz        $s0, $a1, $v1
    ctx->pc = 0x15ef38u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
label_15ef3c:
    // 0x15ef3c: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x15ef3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_15ef40:
    // 0x15ef40: 0x202182a  slt         $v1, $s0, $v0
    ctx->pc = 0x15ef40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_15ef44:
    // 0x15ef44: 0x8e68002c  lw          $t0, 0x2C($s3)
    ctx->pc = 0x15ef44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_15ef48:
    // 0x15ef48: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x15ef48u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_15ef4c:
    // 0x15ef4c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x15ef4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_15ef50:
    // 0x15ef50: 0x208102a  slt         $v0, $s0, $t0
    ctx->pc = 0x15ef50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_15ef54:
    // 0x15ef54: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x15ef54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_15ef58:
    // 0x15ef58: 0xc059924  jal         func_166490
label_15ef5c:
    if (ctx->pc == 0x15EF5Cu) {
        ctx->pc = 0x15EF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EF58u;
        // 0x15ef5c: 0x102800a  movz        $s0, $t0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EF60u;
        goto label_15ef60;
    }
    ctx->pc = 0x15EF58u;
    SET_GPR_U32(ctx, 31, 0x15EF60u);
    ctx->pc = 0x15EF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EF58u;
    // 0x15ef5c: 0x102800a  movz        $s0, $t0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166490u, 0x15EF58u, 0x15EF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF60u;
label_15ef60:
    // 0x15ef60: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15ef60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_15ef64:
    // 0x15ef64: 0x8c647390  lw          $a0, 0x7390($v1)
    ctx->pc = 0x15ef64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 29584)));
label_15ef68:
    // 0x15ef68: 0x1491000b  bne         $a0, $s1, . + 4 + (0xB << 2)
label_15ef6c:
    if (ctx->pc == 0x15EF6Cu) {
        ctx->pc = 0x15EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EF68u;
        // 0x15ef6c: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EF70u;
        goto label_15ef70;
    }
    ctx->pc = 0x15EF68u;
    {
        const bool branch_taken_0x15ef68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        ctx->pc = 0x15EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EF68u;
        // 0x15ef6c: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ef68) {
            ctx->pc = 0x15EF98u;
            goto label_15ef98;
        }
    }
    ctx->pc = 0x15EF70u;
label_15ef70:
    // 0x15ef70: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_15ef74:
    // 0x15ef74: 0xac447850  sw          $a0, 0x7850($v0)
    ctx->pc = 0x15ef74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 30800), GPR_U32(ctx, 4));
label_15ef78:
    // 0x15ef78: 0x82630003  lb          $v1, 0x3($s3)
    ctx->pc = 0x15ef78u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
label_15ef7c:
    // 0x15ef7c: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
label_15ef80:
    if (ctx->pc == 0x15EF80u) {
        ctx->pc = 0x15EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EF7Cu;
        // 0x15ef80: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EF84u;
        goto label_15ef84;
    }
    ctx->pc = 0x15EF7Cu;
    {
        const bool branch_taken_0x15ef7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x15EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EF7Cu;
        // 0x15ef80: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ef7c) {
            ctx->pc = 0x15EF90u;
            goto label_15ef90;
        }
    }
    ctx->pc = 0x15EF84u;
label_15ef84:
    // 0x15ef84: 0x10000003  b           . + 4 + (0x3 << 2)
label_15ef88:
    if (ctx->pc == 0x15EF88u) {
        ctx->pc = 0x15EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EF84u;
        // 0x15ef88: 0xa0407854  sb          $zero, 0x7854($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 30804), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EF8Cu;
        goto label_15ef8c;
    }
    ctx->pc = 0x15EF84u;
    {
        const bool branch_taken_0x15ef84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EF84u;
        // 0x15ef88: 0xa0407854  sb          $zero, 0x7854($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 30804), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ef84) {
            ctx->pc = 0x15EF94u;
            goto label_15ef94;
        }
    }
    ctx->pc = 0x15EF8Cu;
label_15ef8c:
    // 0x15ef8c: 0x0  nop
    ctx->pc = 0x15ef8cu;
    // NOP
label_15ef90:
    // 0x15ef90: 0xa0447854  sb          $a0, 0x7854($v0)
    ctx->pc = 0x15ef90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 30804), (uint8_t)GPR_U32(ctx, 4));
label_15ef94:
    // 0x15ef94: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x15ef94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_15ef98:
    // 0x15ef98: 0x8e65005c  lw          $a1, 0x5C($s3)
    ctx->pc = 0x15ef98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
label_15ef9c:
    // 0x15ef9c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x15ef9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_15efa0:
    // 0x15efa0: 0x50a2000a  beql        $a1, $v0, . + 4 + (0xA << 2)
label_15efa4:
    if (ctx->pc == 0x15EFA4u) {
        ctx->pc = 0x15EFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EFA0u;
        // 0x15efa4: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EFA8u;
        goto label_15efa8;
    }
    ctx->pc = 0x15EFA0u;
    {
        const bool branch_taken_0x15efa0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x15efa0) {
            ctx->pc = 0x15EFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15EFA0u;
            // 0x15efa4: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15EFCCu;
            goto label_15efcc;
        }
    }
    ctx->pc = 0x15EFA8u;
label_15efa8:
    // 0x15efa8: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x15efa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_15efac:
    // 0x15efac: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x15efacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_15efb0:
    // 0x15efb0: 0x244407ff  addiu       $a0, $v0, 0x7FF
    ctx->pc = 0x15efb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
label_15efb4:
    // 0x15efb4: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x15efb4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_15efb8:
    // 0x15efb8: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x15efb8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_15efbc:
    // 0x15efbc: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x15efbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_15efc0:
    // 0x15efc0: 0x202182a  slt         $v1, $s0, $v0
    ctx->pc = 0x15efc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_15efc4:
    // 0x15efc4: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x15efc4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_15efc8:
    // 0x15efc8: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x15efc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_15efcc:
    // 0x15efcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15efccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15efd0:
    // 0x15efd0: 0xc05993e  jal         func_1664F8
label_15efd4:
    if (ctx->pc == 0x15EFD4u) {
        ctx->pc = 0x15EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EFD0u;
        // 0x15efd4: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EFD8u;
        goto label_15efd8;
    }
    ctx->pc = 0x15EFD0u;
    SET_GPR_U32(ctx, 31, 0x15EFD8u);
    ctx->pc = 0x15EFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EFD0u;
    // 0x15efd4: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1664F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1664F8u, 0x15EFD0u, 0x15EFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EFD8u;
label_15efd8:
    // 0x15efd8: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x15efd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_15efdc:
    // 0x15efdc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x15efdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_15efe0:
    // 0x15efe0: 0xae640028  sw          $a0, 0x28($s3)
    ctx->pc = 0x15efe0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 4));
label_15efe4:
    // 0x15efe4: 0xae630024  sw          $v1, 0x24($s3)
    ctx->pc = 0x15efe4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 3));
label_15efe8:
    // 0x15efe8: 0x1c400022  bgtz        $v0, . + 4 + (0x22 << 2)
label_15efec:
    if (ctx->pc == 0x15EFECu) {
        ctx->pc = 0x15EFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EFE8u;
        // 0x15efec: 0xae620020  sw          $v0, 0x20($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15EFF0u;
        goto label_15eff0;
    }
    ctx->pc = 0x15EFE8u;
    {
        const bool branch_taken_0x15efe8 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x15EFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EFE8u;
        // 0x15efec: 0xae620020  sw          $v0, 0x20($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15efe8) {
            ctx->pc = 0x15F074u;
            goto label_15f074;
        }
    }
    ctx->pc = 0x15EFF0u;
label_15eff0:
    // 0x15eff0: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x15eff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_15eff4:
    // 0x15eff4: 0x26700024  addiu       $s0, $s3, 0x24
    ctx->pc = 0x15eff4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_15eff8:
    // 0x15eff8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x15eff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15effc:
    // 0x15effc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15effcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15f000:
    // 0x15f000: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15f000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15f004:
    // 0x15f004: 0x40f809  jalr        $v0
label_15f008:
    if (ctx->pc == 0x15F008u) {
        ctx->pc = 0x15F008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F004u;
        // 0x15f008: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F00Cu;
        goto label_15f00c;
    }
    ctx->pc = 0x15F004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15F00Cu);
        ctx->pc = 0x15F008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F004u;
        // 0x15f008: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F004u, 0x15F00Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15F00Cu;
label_15f00c:
    // 0x15f00c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x15f00cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_15f010:
    // 0x15f010: 0xae600028  sw          $zero, 0x28($s3)
    ctx->pc = 0x15f010u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0));
label_15f014:
    // 0x15f014: 0xa2600002  sb          $zero, 0x2($s3)
    ctx->pc = 0x15f014u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
label_15f018:
    // 0x15f018: 0xc0599a0  jal         func_166680
label_15f01c:
    if (ctx->pc == 0x15F01Cu) {
        ctx->pc = 0x15F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F018u;
        // 0x15f01c: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F020u;
        goto label_15f020;
    }
    ctx->pc = 0x15F018u;
    SET_GPR_U32(ctx, 31, 0x15F020u);
    ctx->pc = 0x15F01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F018u;
    // 0x15f01c: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166680u, 0x15F018u, 0x15F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F020u;
label_15f020:
    // 0x15f020: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x15f020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_15f024:
    // 0x15f024: 0x54430014  bnel        $v0, $v1, . + 4 + (0x14 << 2)
label_15f028:
    if (ctx->pc == 0x15F028u) {
        ctx->pc = 0x15F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F024u;
        // 0x15f028: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F02Cu;
        goto label_15f02c;
    }
    ctx->pc = 0x15F024u;
    {
        const bool branch_taken_0x15f024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15f024) {
            ctx->pc = 0x15F028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15F024u;
            // 0x15f028: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F078u;
            goto label_15f078;
        }
    }
    ctx->pc = 0x15F02Cu;
label_15f02c:
    // 0x15f02c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15f02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_15f030:
    // 0x15f030: 0x8c426458  lw          $v0, 0x6458($v0)
    ctx->pc = 0x15f030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 25688)));
label_15f034:
    // 0x15f034: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
label_15f038:
    if (ctx->pc == 0x15F038u) {
        ctx->pc = 0x15F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F034u;
        // 0x15f038: 0x8e63004c  lw          $v1, 0x4C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F03Cu;
        goto label_15f03c;
    }
    ctx->pc = 0x15F034u;
    {
        const bool branch_taken_0x15f034 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x15F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F034u;
        // 0x15f038: 0x8e63004c  lw          $v1, 0x4C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f034) {
            ctx->pc = 0x15F058u;
            goto label_15f058;
        }
    }
    ctx->pc = 0x15F03Cu;
label_15f03c:
    // 0x15f03c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x15f03cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_15f040:
    // 0x15f040: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_15f044:
    if (ctx->pc == 0x15F044u) {
        ctx->pc = 0x15F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F040u;
        // 0x15f044: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F048u;
        goto label_15f048;
    }
    ctx->pc = 0x15F040u;
    {
        const bool branch_taken_0x15f040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F040u;
        // 0x15f044: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f040) {
            ctx->pc = 0x15F05Cu;
            goto label_15f05c;
        }
    }
    ctx->pc = 0x15F048u;
label_15f048:
    // 0x15f048: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x15f048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_15f04c:
    // 0x15f04c: 0x10000009  b           . + 4 + (0x9 << 2)
label_15f050:
    if (ctx->pc == 0x15F050u) {
        ctx->pc = 0x15F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F04Cu;
        // 0x15f050: 0xa2620001  sb          $v0, 0x1($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F054u;
        goto label_15f054;
    }
    ctx->pc = 0x15F04Cu;
    {
        const bool branch_taken_0x15f04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F04Cu;
        // 0x15f050: 0xa2620001  sb          $v0, 0x1($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f04c) {
            ctx->pc = 0x15F074u;
            goto label_15f074;
        }
    }
    ctx->pc = 0x15F054u;
label_15f054:
    // 0x15f054: 0x0  nop
    ctx->pc = 0x15f054u;
    // NOP
label_15f058:
    // 0x15f058: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x15f058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_15f05c:
    // 0x15f05c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x15f05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_15f060:
    // 0x15f060: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x15f060u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_15f064:
    // 0x15f064: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_15f068:
    if (ctx->pc == 0x15F068u) {
        ctx->pc = 0x15F068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F064u;
        // 0x15f068: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F06Cu;
        goto label_15f06c;
    }
    ctx->pc = 0x15F064u;
    {
        const bool branch_taken_0x15f064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15F068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F064u;
        // 0x15f068: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f064) {
            ctx->pc = 0x15F078u;
            goto label_15f078;
        }
    }
    ctx->pc = 0x15F06Cu;
label_15f06c:
    // 0x15f06c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x15f06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_15f070:
    // 0x15f070: 0xae62004c  sw          $v0, 0x4C($s3)
    ctx->pc = 0x15f070u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 2));
label_15f074:
    // 0x15f074: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x15f074u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_15f078:
    // 0x15f078: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x15f078u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_15f07c:
    // 0x15f07c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x15f07cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15f080:
    // 0x15f080: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x15f080u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_15f084:
    // 0x15f084: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x15f084u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_15f088:
    // 0x15f088: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x15f088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_15f08c:
    // 0x15f08c: 0x3e00008  jr          $ra
label_15f090:
    if (ctx->pc == 0x15F090u) {
        ctx->pc = 0x15F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F08Cu;
        // 0x15f090: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15F094u;
        goto label_15f094;
    }
    ctx->pc = 0x15F08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F08Cu;
        // 0x15f090: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F094u;
label_15f094:
    // 0x15f094: 0x0  nop
    ctx->pc = 0x15f094u;
    // NOP
    ctx->pc = 0x15f098u;
}
