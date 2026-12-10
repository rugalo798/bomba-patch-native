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

// Function: sub_001F48C0
// Address: 0x1f48c0 - 0x1f6800
void sub_001F48C0_0x1f48c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F48C0_0x1f48c0");
#endif

    switch (ctx->pc) {
        case 0x1f4918u: goto label_1f4918;
        case 0x1f4920u: goto label_1f4920;
        case 0x1f4978u: goto label_1f4978;
        case 0x1f49a0u: goto label_1f49a0;
        case 0x1f49a8u: goto label_1f49a8;
        case 0x1f49b0u: goto label_1f49b0;
        case 0x1f49dcu: goto label_1f49dc;
        case 0x1f4a0cu: goto label_1f4a0c;
        case 0x1f4a18u: goto label_1f4a18;
        case 0x1f4a20u: goto label_1f4a20;
        case 0x1f4a2cu: goto label_1f4a2c;
        case 0x1f4a34u: goto label_1f4a34;
        case 0x1f4a48u: goto label_1f4a48;
        case 0x1f4a84u: goto label_1f4a84;
        case 0x1f4a8cu: goto label_1f4a8c;
        case 0x1f4ad4u: goto label_1f4ad4;
        case 0x1f4b60u: goto label_1f4b60;
        case 0x1f4bc4u: goto label_1f4bc4;
        case 0x1f4be4u: goto label_1f4be4;
        case 0x1f4c3cu: goto label_1f4c3c;
        case 0x1f4c64u: goto label_1f4c64;
        case 0x1f4c6cu: goto label_1f4c6c;
        case 0x1f4c74u: goto label_1f4c74;
        case 0x1f4c7cu: goto label_1f4c7c;
        case 0x1f4c9cu: goto label_1f4c9c;
        case 0x1f4d40u: goto label_1f4d40;
        case 0x1f4d88u: goto label_1f4d88;
        case 0x1f4dc8u: goto label_1f4dc8;
        case 0x1f4e14u: goto label_1f4e14;
        case 0x1f4e1cu: goto label_1f4e1c;
        case 0x1f4e58u: goto label_1f4e58;
        case 0x1f4e64u: goto label_1f4e64;
        case 0x1f4e70u: goto label_1f4e70;
        case 0x1f4e74u: goto label_1f4e74;
        case 0x1f4eacu: goto label_1f4eac;
        case 0x1f4fd4u: goto label_1f4fd4;
        case 0x1f5060u: goto label_1f5060;
        case 0x1f5090u: goto label_1f5090;
        case 0x1f5188u: goto label_1f5188;
        case 0x1f51c8u: goto label_1f51c8;
        case 0x1f5240u: goto label_1f5240;
        case 0x1f527cu: goto label_1f527c;
        case 0x1f5290u: goto label_1f5290;
        case 0x1f52c8u: goto label_1f52c8;
        case 0x1f5304u: goto label_1f5304;
        case 0x1f5328u: goto label_1f5328;
        case 0x1f5350u: goto label_1f5350;
        case 0x1f53f0u: goto label_1f53f0;
        case 0x1f5430u: goto label_1f5430;
        case 0x1f5464u: goto label_1f5464;
        case 0x1f5508u: goto label_1f5508;
        case 0x1f561cu: goto label_1f561c;
        case 0x1f56a8u: goto label_1f56a8;
        case 0x1f56bcu: goto label_1f56bc;
        case 0x1f56f4u: goto label_1f56f4;
        case 0x1f56fcu: goto label_1f56fc;
        case 0x1f5714u: goto label_1f5714;
        case 0x1f5724u: goto label_1f5724;
        case 0x1f5734u: goto label_1f5734;
        case 0x1f5770u: goto label_1f5770;
        case 0x1f5794u: goto label_1f5794;
        case 0x1f57a8u: goto label_1f57a8;
        case 0x1f57c8u: goto label_1f57c8;
        case 0x1f57dcu: goto label_1f57dc;
        case 0x1f57f8u: goto label_1f57f8;
        case 0x1f5860u: goto label_1f5860;
        case 0x1f5944u: goto label_1f5944;
        case 0x1f59a4u: goto label_1f59a4;
        case 0x1f5a1cu: goto label_1f5a1c;
        case 0x1f5a40u: goto label_1f5a40;
        case 0x1f5a80u: goto label_1f5a80;
        case 0x1f5b64u: goto label_1f5b64;
        case 0x1f5bc4u: goto label_1f5bc4;
        case 0x1f5be4u: goto label_1f5be4;
        case 0x1f5bfcu: goto label_1f5bfc;
        case 0x1f5c18u: goto label_1f5c18;
        case 0x1f5c3cu: goto label_1f5c3c;
        case 0x1f5c7cu: goto label_1f5c7c;
        case 0x1f5ca4u: goto label_1f5ca4;
        case 0x1f5d18u: goto label_1f5d18;
        case 0x1f5dfcu: goto label_1f5dfc;
        case 0x1f5e5cu: goto label_1f5e5c;
        case 0x1f5e78u: goto label_1f5e78;
        case 0x1f5e80u: goto label_1f5e80;
        case 0x1f5e8cu: goto label_1f5e8c;
        case 0x1f5e94u: goto label_1f5e94;
        case 0x1f5e9cu: goto label_1f5e9c;
        case 0x1f5ea0u: goto label_1f5ea0;
        case 0x1f5eb0u: goto label_1f5eb0;
        case 0x1f5ec0u: goto label_1f5ec0;
        case 0x1f5ec8u: goto label_1f5ec8;
        case 0x1f5ed8u: goto label_1f5ed8;
        case 0x1f5ee8u: goto label_1f5ee8;
        case 0x1f5ef0u: goto label_1f5ef0;
        case 0x1f5ef8u: goto label_1f5ef8;
        case 0x1f5f10u: goto label_1f5f10;
        case 0x1f5f20u: goto label_1f5f20;
        case 0x1f5f28u: goto label_1f5f28;
        case 0x1f5f54u: goto label_1f5f54;
        case 0x1f5f64u: goto label_1f5f64;
        case 0x1f5fb0u: goto label_1f5fb0;
        case 0x1f603cu: goto label_1f603c;
        case 0x1f60a4u: goto label_1f60a4;
        case 0x1f60b0u: goto label_1f60b0;
        case 0x1f60b8u: goto label_1f60b8;
        case 0x1f60c0u: goto label_1f60c0;
        case 0x1f60c4u: goto label_1f60c4;
        case 0x1f60f4u: goto label_1f60f4;
        case 0x1f6130u: goto label_1f6130;
        case 0x1f6154u: goto label_1f6154;
        case 0x1f615cu: goto label_1f615c;
        case 0x1f616cu: goto label_1f616c;
        case 0x1f617cu: goto label_1f617c;
        case 0x1f6184u: goto label_1f6184;
        case 0x1f618cu: goto label_1f618c;
        case 0x1f61a4u: goto label_1f61a4;
        case 0x1f61acu: goto label_1f61ac;
        case 0x1f61fcu: goto label_1f61fc;
        case 0x1f620cu: goto label_1f620c;
        case 0x1f6238u: goto label_1f6238;
        case 0x1f6264u: goto label_1f6264;
        case 0x1f626cu: goto label_1f626c;
        case 0x1f6274u: goto label_1f6274;
        case 0x1f627cu: goto label_1f627c;
        case 0x1f62b0u: goto label_1f62b0;
        case 0x1f62c8u: goto label_1f62c8;
        case 0x1f62d4u: goto label_1f62d4;
        case 0x1f6300u: goto label_1f6300;
        case 0x1f6308u: goto label_1f6308;
        case 0x1f6310u: goto label_1f6310;
        case 0x1f6358u: goto label_1f6358;
        case 0x1f64c4u: goto label_1f64c4;
        case 0x1f6580u: goto label_1f6580;
        case 0x1f65dcu: goto label_1f65dc;
        case 0x1f65e8u: goto label_1f65e8;
        case 0x1f6638u: goto label_1f6638;
        case 0x1f6640u: goto label_1f6640;
        case 0x1f6648u: goto label_1f6648;
        case 0x1f6650u: goto label_1f6650;
        case 0x1f6658u: goto label_1f6658;
        case 0x1f665cu: goto label_1f665c;
        case 0x1f6678u: goto label_1f6678;
        case 0x1f6680u: goto label_1f6680;
        case 0x1f6688u: goto label_1f6688;
        case 0x1f6698u: goto label_1f6698;
        case 0x1f66a8u: goto label_1f66a8;
        case 0x1f66b0u: goto label_1f66b0;
        case 0x1f66b8u: goto label_1f66b8;
        case 0x1f66d0u: goto label_1f66d0;
        case 0x1f66d8u: goto label_1f66d8;
        case 0x1f66e0u: goto label_1f66e0;
        case 0x1f66ecu: goto label_1f66ec;
        case 0x1f66f4u: goto label_1f66f4;
        case 0x1f66fcu: goto label_1f66fc;
        case 0x1f6704u: goto label_1f6704;
        case 0x1f670cu: goto label_1f670c;
        case 0x1f6714u: goto label_1f6714;
        case 0x1f6718u: goto label_1f6718;
        case 0x1f6734u: goto label_1f6734;
        case 0x1f6740u: goto label_1f6740;
        case 0x1f6748u: goto label_1f6748;
        case 0x1f6758u: goto label_1f6758;
        case 0x1f6768u: goto label_1f6768;
        case 0x1f6770u: goto label_1f6770;
        case 0x1f6778u: goto label_1f6778;
        case 0x1f6790u: goto label_1f6790;
        case 0x1f6798u: goto label_1f6798;
        case 0x1f67a0u: goto label_1f67a0;
        case 0x1f67a8u: goto label_1f67a8;
        case 0x1f67b0u: goto label_1f67b0;
        case 0x1f67c4u: goto label_1f67c4;
        case 0x1f67dcu: goto label_1f67dc;
        default: break;
    }

    ctx->pc = 0x1f48c0u;

    // 0x1f48c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1f48c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1f48c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f48c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f48c8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1f48c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1f48cc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f48ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f48d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f48d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f48d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f48d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f48d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f48d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f48dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f48dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f48e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f48e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f48e4: 0x90432143  lbu         $v1, 0x2143($v0)
    ctx->pc = 0x1f48e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f48e8: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x1f48e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x1f48ec: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1f48ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f48f0: 0x10620561  beq         $v1, $v0, . + 4 + (0x561 << 2)
    ctx->pc = 0x1F48F0u;
    {
        const bool branch_taken_0x1f48f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F48F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F48F0u;
        // 0x1f48f4: 0xafa000a8  sw          $zero, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f48f0) {
            ctx->pc = 0x1F5E78u;
            goto label_1f5e78;
        }
    }
    ctx->pc = 0x1F48F8u;
    // 0x1f48f8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1f48f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f48fc: 0x1062055e  beq         $v1, $v0, . + 4 + (0x55E << 2)
    ctx->pc = 0x1F48FCu;
    {
        const bool branch_taken_0x1f48fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f48fc) {
            ctx->pc = 0x1F5E78u;
            goto label_1f5e78;
        }
    }
    ctx->pc = 0x1F4904u;
    // 0x1f4904: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4908: 0x90422144  lbu         $v0, 0x2144($v0)
    ctx->pc = 0x1f4908u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572144u));
    // 0x1f490c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f490cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f4910: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1f4910u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f4914: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1f4914u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1f4918:
    // 0x1f4918: 0xc09ef18  jal         func_27BC60
    ctx->pc = 0x1F4918u;
    SET_GPR_U32(ctx, 31, 0x1F4920u);
    ctx->pc = 0x1F491Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4918u;
    // 0x1f491c: 0x27a40078  addiu       $a0, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BC60u, 0x1F4918u, 0x1F4920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4920u;
label_1f4920:
    // 0x1f4920: 0x8f829ca4  lw          $v0, -0x635C($gp)
    ctx->pc = 0x1f4920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941860)));
    // 0x1f4924: 0x14400556  bnez        $v0, . + 4 + (0x556 << 2)
    ctx->pc = 0x1F4924u;
    {
        const bool branch_taken_0x1f4924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4924u;
        // 0x1f4928: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4924) {
            ctx->pc = 0x1F5E80u;
            goto label_1f5e80;
        }
    }
    ctx->pc = 0x1F492Cu;
    // 0x1f492c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f492cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4930: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x1f4930u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x1f4934: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F4934u;
    {
        const bool branch_taken_0x1f4934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4934) {
            ctx->pc = 0x1F4940u;
            goto label_1f4940;
        }
    }
    ctx->pc = 0x1F493Cu;
    // 0x1f493c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f493cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f4940:
    // 0x1f4940: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4944: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f4944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f4948: 0x90441924  lbu         $a0, 0x1924($v0)
    ctx->pc = 0x1f4948u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f494c: 0x1083054f  beq         $a0, $v1, . + 4 + (0x54F << 2)
    ctx->pc = 0x1F494Cu;
    {
        const bool branch_taken_0x1f494c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f494c) {
            ctx->pc = 0x1F5E8Cu;
            goto label_1f5e8c;
        }
    }
    ctx->pc = 0x1F4954u;
    // 0x1f4954: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f4954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4958: 0x1082054c  beq         $a0, $v0, . + 4 + (0x54C << 2)
    ctx->pc = 0x1F4958u;
    {
        const bool branch_taken_0x1f4958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f4958) {
            ctx->pc = 0x1F5E8Cu;
            goto label_1f5e8c;
        }
    }
    ctx->pc = 0x1F4960u;
    // 0x1f4960: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f4960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f4964: 0x10820549  beq         $a0, $v0, . + 4 + (0x549 << 2)
    ctx->pc = 0x1F4964u;
    {
        const bool branch_taken_0x1f4964 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f4964) {
            ctx->pc = 0x1F5E8Cu;
            goto label_1f5e8c;
        }
    }
    ctx->pc = 0x1F496Cu;
    // 0x1f496c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1f496cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f4970: 0x10820546  beq         $a0, $v0, . + 4 + (0x546 << 2)
    ctx->pc = 0x1F4970u;
    {
        const bool branch_taken_0x1f4970 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f4970) {
            ctx->pc = 0x1F5E8Cu;
            goto label_1f5e8c;
        }
    }
    ctx->pc = 0x1F4978u;
label_1f4978:
    // 0x1f4978: 0x93839c9c  lbu         $v1, -0x6364($gp)
    ctx->pc = 0x1f4978u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941852)));
    // 0x1f497c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f497cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f4980: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F4980u;
    {
        const bool branch_taken_0x1f4980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f4980) {
            ctx->pc = 0x1F49A0u;
            goto label_1f49a0;
        }
    }
    ctx->pc = 0x1F4988u;
    // 0x1f4988: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1f4988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1f498c: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1f498cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1f4990: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1f4990u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f4994: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1f4994u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f4998: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1F4998u;
    SET_GPR_U32(ctx, 31, 0x1F49A0u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1F4998u, 0x1F49A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F49A0u;
label_1f49a0:
    // 0x1f49a0: 0xc068250  jal         func_1A0940
    ctx->pc = 0x1F49A0u;
    SET_GPR_U32(ctx, 31, 0x1F49A8u);
    ctx->pc = 0x1F49A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F49A0u;
    // 0x1f49a4: 0x27a40098  addiu       $a0, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x1F49A0u, 0x1F49A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F49A8u;
label_1f49a8:
    // 0x1f49a8: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x1F49A8u;
    SET_GPR_U32(ctx, 31, 0x1F49B0u);
    ctx->pc = 0x1F49ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F49A8u;
    // 0x1f49ac: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x1F49A8u, 0x1F49B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F49B0u;
label_1f49b0:
    // 0x1f49b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f49b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f49b4: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x1f49b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x1f49b8: 0x90662143  lbu         $a2, 0x2143($v1)
    ctx->pc = 0x1f49b8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f49bc: 0x2484b120  addiu       $a0, $a0, -0x4EE0
    ctx->pc = 0x1f49bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947104));
    // 0x1f49c0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f49c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f49c4: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x1f49c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1f49c8: 0x8c63213c  lw          $v1, 0x213C($v1)
    ctx->pc = 0x1f49c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8508)));
    // 0x1f49cc: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1f49ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1f49d0: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1f49d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1f49d4: 0x1460054e  bnez        $v1, . + 4 + (0x54E << 2)
    ctx->pc = 0x1F49D4u;
    {
        const bool branch_taken_0x1f49d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F49D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F49D4u;
        // 0x1f49d8: 0x859821  addu        $s3, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f49d4) {
            ctx->pc = 0x1F5F10u;
            goto label_1f5f10;
        }
    }
    ctx->pc = 0x1F49DCu;
label_1f49dc:
    // 0x1f49dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f49dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f49e0: 0x90632143  lbu         $v1, 0x2143($v1)
    ctx->pc = 0x1f49e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f49e4: 0x2c61000d  sltiu       $at, $v1, 0xD
    ctx->pc = 0x1f49e4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x1f49e8: 0x1020051c  beqz        $at, . + 4 + (0x51C << 2)
    ctx->pc = 0x1F49E8u;
    {
        const bool branch_taken_0x1f49e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f49e8) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F49F0u;
    // 0x1f49f0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1f49f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1f49f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f49f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f49f8: 0x24845cd0  addiu       $a0, $a0, 0x5CD0
    ctx->pc = 0x1f49f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23760));
    // 0x1f49fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f49fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f4a00: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1f4a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f4a04: 0x600008  jr          $v1
    ctx->pc = 0x1F4A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F4A0Cu: goto label_1f4a0c;
            case 0x1F4A20u: goto label_1f4a20;
            case 0x1F4A34u: goto label_1f4a34;
            case 0x1F56A8u: goto label_1f56a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4A04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F4A0Cu;
label_1f4a0c:
    // 0x1f4a0c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f4a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4a10: 0xc07db00  jal         func_1F6C00
    ctx->pc = 0x1F4A10u;
    SET_GPR_U32(ctx, 31, 0x1F4A18u);
    ctx->pc = 0x1F4A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4A10u;
    // 0x1f4a14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6C00u, 0x1F4A10u, 0x1F4A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4A18u;
label_1f4a18:
    // 0x1f4a18: 0x10000510  b           . + 4 + (0x510 << 2)
    ctx->pc = 0x1F4A18u;
    {
        const bool branch_taken_0x1f4a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4a18) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F4A20u;
label_1f4a20:
    // 0x1f4a20: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f4a20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4a24: 0xc07ce98  jal         func_1F3A60
    ctx->pc = 0x1F4A24u;
    SET_GPR_U32(ctx, 31, 0x1F4A2Cu);
    ctx->pc = 0x1F4A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4A24u;
    // 0x1f4a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3A60u, 0x1F4A24u, 0x1F4A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4A2Cu;
label_1f4a2c:
    // 0x1f4a2c: 0x1000050b  b           . + 4 + (0x50B << 2)
    ctx->pc = 0x1F4A2Cu;
    {
        const bool branch_taken_0x1f4a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4a2c) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F4A34u;
label_1f4a34:
    // 0x1f4a34: 0x3c0244b2  lui         $v0, 0x44B2
    ctx->pc = 0x1f4a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17586 << 16));
    // 0x1f4a38: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1f4a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1f4a3c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f4a3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f4a40: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1F4A40u;
    SET_GPR_U32(ctx, 31, 0x1F4A48u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1F4A40u, 0x1F4A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4A48u;
label_1f4a48:
    // 0x1f4a48: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x1f4a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1f4a4c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f4a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f4a50: 0xa464214a  sh          $a0, 0x214A($v1)
    ctx->pc = 0x1f4a50u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x57214Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x57214Au, _value); } while (0);
    // 0x1f4a54: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f4a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f4a58: 0x90642142  lbu         $a0, 0x2142($v1)
    ctx->pc = 0x1f4a58u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572142u));
    // 0x1f4a5c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1f4a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f4a60: 0x108301f7  beq         $a0, $v1, . + 4 + (0x1F7 << 2)
    ctx->pc = 0x1F4A60u;
    {
        const bool branch_taken_0x1f4a60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f4a60) {
            ctx->pc = 0x1F5240u;
            goto label_1f5240;
        }
    }
    ctx->pc = 0x1F4A68u;
    // 0x1f4a68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f4a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4a6c: 0x1083017c  beq         $a0, $v1, . + 4 + (0x17C << 2)
    ctx->pc = 0x1F4A6Cu;
    {
        const bool branch_taken_0x1f4a6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f4a6c) {
            ctx->pc = 0x1F5060u;
            goto label_1f5060;
        }
    }
    ctx->pc = 0x1F4A74u;
    // 0x1f4a74: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4A74u;
    {
        const bool branch_taken_0x1f4a74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4a74) {
            ctx->pc = 0x1F4A84u;
            goto label_1f4a84;
        }
    }
    ctx->pc = 0x1F4A7Cu;
    // 0x1f4a7c: 0x100004f7  b           . + 4 + (0x4F7 << 2)
    ctx->pc = 0x1F4A7Cu;
    {
        const bool branch_taken_0x1f4a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4a7c) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F4A84u;
label_1f4a84:
    // 0x1f4a84: 0xc096260  jal         func_258980
    ctx->pc = 0x1F4A84u;
    SET_GPR_U32(ctx, 31, 0x1F4A8Cu);
    ctx->pc = 0x258980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258980u, 0x1F4A84u, 0x1F4A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4A8Cu;
label_1f4a8c:
    // 0x1f4a8c: 0x14400524  bnez        $v0, . + 4 + (0x524 << 2)
    ctx->pc = 0x1F4A8Cu;
    {
        const bool branch_taken_0x1f4a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4a8c) {
            ctx->pc = 0x1F5F20u;
            goto label_1f5f20;
        }
    }
    ctx->pc = 0x1F4A94u;
    // 0x1f4a94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4a98: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x1f4a98u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x1f4a9c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1f4a9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f4aa0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1f4aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1f4aa4: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1F4AA4u;
    {
        const bool branch_taken_0x1f4aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4aa4) {
            ctx->pc = 0x1F4BC4u;
            goto label_1f4bc4;
        }
    }
    ctx->pc = 0x1F4AACu;
    // 0x1f4aac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4ab0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1f4ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f4ab4: 0x90441857  lbu         $a0, 0x1857($v0)
    ctx->pc = 0x1f4ab4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571857u));
    // 0x1f4ab8: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F4AB8u;
    {
        const bool branch_taken_0x1f4ab8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f4ab8) {
            ctx->pc = 0x1F4AD4u;
            goto label_1f4ad4;
        }
    }
    ctx->pc = 0x1F4AC0u;
    // 0x1f4ac0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f4ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f4ac4: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x1f4ac4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f4ac8: 0x0  nop
    ctx->pc = 0x1f4ac8u;
    // NOP
    // 0x1f4acc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F4ACCu;
    {
        const bool branch_taken_0x1f4acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4ACCu;
        // 0x1f4ad0: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4acc) {
            ctx->pc = 0x1F4AD8u;
            goto label_1f4ad8;
        }
    }
    ctx->pc = 0x1F4AD4u;
label_1f4ad4:
    // 0x1f4ad4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f4ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f4ad8:
    // 0x1f4ad8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f4ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f4adc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4ae0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f4ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f4ae4: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x1f4ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x1f4ae8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1f4ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1f4aec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f4aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f4af0: 0x90420013  lbu         $v0, 0x13($v0)
    ctx->pc = 0x1f4af0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1f4af4: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F4AF4u;
    {
        const bool branch_taken_0x1f4af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4af4) {
            ctx->pc = 0x1F4B60u;
            goto label_1f4b60;
        }
    }
    ctx->pc = 0x1F4AFCu;
    // 0x1f4afc: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1f4afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1f4b00: 0x8f8680d8  lw          $a2, -0x7F28($gp)
    ctx->pc = 0x1f4b00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1f4b04: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1f4b04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f4b08: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f4b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f4b0c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f4b0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4b10: 0x86640000  lh          $a0, 0x0($s3)
    ctx->pc = 0x1f4b10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f4b14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4b18: 0x8445214c  lh          $a1, 0x214C($v0)
    ctx->pc = 0x1f4b18u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f4b1c: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x1f4b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f4b20: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1f4b20u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4b24: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4b28: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f4b28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f4b2c: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1f4b2cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1f4b30: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x1f4b30u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1f4b34: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f4b34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f4b38: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1f4b38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1f4b3c: 0x0  nop
    ctx->pc = 0x1f4b3cu;
    // NOP
    // 0x1f4b40: 0xa465214c  sh          $a1, 0x214C($v1)
    ctx->pc = 0x1f4b40u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8524), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f4b44: 0x8442214c  lh          $v0, 0x214C($v0)
    ctx->pc = 0x1f4b44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8524)));
    // 0x1f4b48: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x1f4b48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1f4b4c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F4B4Cu;
    {
        const bool branch_taken_0x1f4b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4b4c) {
            ctx->pc = 0x1F4BC4u;
            goto label_1f4bc4;
        }
    }
    ctx->pc = 0x1F4B54u;
    // 0x1f4b54: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4b58: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1F4B58u;
    {
        const bool branch_taken_0x1f4b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B58u;
        // 0x1f4b5c: 0xa444214c  sh          $a0, 0x214C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 8524), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4b58) {
            ctx->pc = 0x1F4BC4u;
            goto label_1f4bc4;
        }
    }
    ctx->pc = 0x1F4B60u;
label_1f4b60:
    // 0x1f4b60: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1f4b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1f4b64: 0x8f8680d8  lw          $a2, -0x7F28($gp)
    ctx->pc = 0x1f4b64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1f4b68: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1f4b68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f4b6c: 0x86640000  lh          $a0, 0x0($s3)
    ctx->pc = 0x1f4b6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f4b70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f4b70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4b74: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f4b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f4b78: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4b7c: 0x8445214c  lh          $a1, 0x214C($v0)
    ctx->pc = 0x1f4b7cu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f4b80: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x1f4b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f4b84: 0x42023  negu        $a0, $a0
    ctx->pc = 0x1f4b84u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x1f4b88: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1f4b88u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4b8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4b90: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f4b90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f4b94: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1f4b94u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1f4b98: 0x4602181d  msub.s      $f0, $f3, $f2
    ctx->pc = 0x1f4b98u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1f4b9c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f4b9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f4ba0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1f4ba0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1f4ba4: 0x0  nop
    ctx->pc = 0x1f4ba4u;
    // NOP
    // 0x1f4ba8: 0xa465214c  sh          $a1, 0x214C($v1)
    ctx->pc = 0x1f4ba8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8524), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f4bac: 0x8442214c  lh          $v0, 0x214C($v0)
    ctx->pc = 0x1f4bacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8524)));
    // 0x1f4bb0: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1f4bb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f4bb4: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4BB4u;
    {
        const bool branch_taken_0x1f4bb4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4bb4) {
            ctx->pc = 0x1F4BC4u;
            goto label_1f4bc4;
        }
    }
    ctx->pc = 0x1F4BBCu;
    // 0x1f4bbc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4bc0: 0xa444214c  sh          $a0, 0x214C($v0)
    ctx->pc = 0x1f4bc0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x57214Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x57214Cu, _value); } while (0);
label_1f4bc4:
    // 0x1f4bc4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4bc8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1f4bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f4bcc: 0x90441924  lbu         $a0, 0x1924($v0)
    ctx->pc = 0x1f4bccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f4bd0: 0x10830537  beq         $a0, $v1, . + 4 + (0x537 << 2)
    ctx->pc = 0x1F4BD0u;
    {
        const bool branch_taken_0x1f4bd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f4bd0) {
            ctx->pc = 0x1F60B0u;
            goto label_1f60b0;
        }
    }
    ctx->pc = 0x1F4BD8u;
    // 0x1f4bd8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f4bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f4bdc: 0x10820534  beq         $a0, $v0, . + 4 + (0x534 << 2)
    ctx->pc = 0x1F4BDCu;
    {
        const bool branch_taken_0x1f4bdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f4bdc) {
            ctx->pc = 0x1F60B0u;
            goto label_1f60b0;
        }
    }
    ctx->pc = 0x1F4BE4u;
label_1f4be4:
    // 0x1f4be4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4be8: 0x9044184c  lbu         $a0, 0x184C($v0)
    ctx->pc = 0x1f4be8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x1f4bec: 0x10800592  beqz        $a0, . + 4 + (0x592 << 2)
    ctx->pc = 0x1F4BECu;
    {
        const bool branch_taken_0x1f4bec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4bec) {
            ctx->pc = 0x1F6238u;
            goto label_1f6238;
        }
    }
    ctx->pc = 0x1F4BF4u;
    // 0x1f4bf4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4bf8: 0x8c42213c  lw          $v0, 0x213C($v0)
    ctx->pc = 0x1f4bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57213Cu));
    // 0x1f4bfc: 0x1440058e  bnez        $v0, . + 4 + (0x58E << 2)
    ctx->pc = 0x1F4BFCu;
    {
        const bool branch_taken_0x1f4bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4bfc) {
            ctx->pc = 0x1F6238u;
            goto label_1f6238;
        }
    }
    ctx->pc = 0x1F4C04u;
    // 0x1f4c04: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x1f4c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1f4c08: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1f4c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f4c0c: 0x94630084  lhu         $v1, 0x84($v1)
    ctx->pc = 0x1f4c0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x1f4c10: 0x10620589  beq         $v1, $v0, . + 4 + (0x589 << 2)
    ctx->pc = 0x1F4C10u;
    {
        const bool branch_taken_0x1f4c10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f4c10) {
            ctx->pc = 0x1F6238u;
            goto label_1f6238;
        }
    }
    ctx->pc = 0x1F4C18u;
    // 0x1f4c18: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1f4c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1f4c1c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f4c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f4c20: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F4C20u;
    {
        const bool branch_taken_0x1f4c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f4c20) {
            ctx->pc = 0x1F4C3Cu;
            goto label_1f4c3c;
        }
    }
    ctx->pc = 0x1F4C28u;
    // 0x1f4c28: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f4c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f4c2c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1f4c2cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f4c30: 0x0  nop
    ctx->pc = 0x1f4c30u;
    // NOP
    // 0x1f4c34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F4C34u;
    {
        const bool branch_taken_0x1f4c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C34u;
        // 0x1f4c38: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c34) {
            ctx->pc = 0x1F4C40u;
            goto label_1f4c40;
        }
    }
    ctx->pc = 0x1F4C3Cu;
label_1f4c3c:
    // 0x1f4c3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f4c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f4c40:
    // 0x1f4c40: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f4c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f4c44: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4c48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f4c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f4c4c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x1f4c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x1f4c50: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1f4c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1f4c54: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1f4c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1f4c58: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x1f4c58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f4c5c: 0xc0996cc  jal         func_265B30
    ctx->pc = 0x1F4C5Cu;
    SET_GPR_U32(ctx, 31, 0x1F4C64u);
    ctx->pc = 0x1F4C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4C5Cu;
    // 0x1f4c60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B30u, 0x1F4C5Cu, 0x1F4C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4C64u;
label_1f4c64:
    // 0x1f4c64: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F4C64u;
    SET_GPR_U32(ctx, 31, 0x1F4C6Cu);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F4C64u, 0x1F4C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4C6Cu;
label_1f4c6c:
    // 0x1f4c6c: 0x1040054d  beqz        $v0, . + 4 + (0x54D << 2)
    ctx->pc = 0x1F4C6Cu;
    {
        const bool branch_taken_0x1f4c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4c6c) {
            ctx->pc = 0x1F61A4u;
            goto label_1f61a4;
        }
    }
    ctx->pc = 0x1F4C74u;
label_1f4c74:
    // 0x1f4c74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4c78: 0x28820200  slti        $v0, $a0, 0x200
    ctx->pc = 0x1f4c78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)512) ? 1 : 0);
label_1f4c7c:
    // 0x1f4c7c: 0x14400563  bnez        $v0, . + 4 + (0x563 << 2)
    ctx->pc = 0x1F4C7Cu;
    {
        const bool branch_taken_0x1f4c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4c7c) {
            ctx->pc = 0x1F620Cu;
            goto label_1f620c;
        }
    }
    ctx->pc = 0x1F4C84u;
    // 0x1f4c84: 0x28810501  slti        $at, $a0, 0x501
    ctx->pc = 0x1f4c84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1281) ? 1 : 0);
    // 0x1f4c88: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F4C88u;
    {
        const bool branch_taken_0x1f4c88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4c88) {
            ctx->pc = 0x1F4C9Cu;
            goto label_1f4c9c;
        }
    }
    ctx->pc = 0x1F4C90u;
    // 0x1f4c90: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x1f4c90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1f4c94: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F4C94u;
    {
        const bool branch_taken_0x1f4c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C94u;
        // 0x1f4c98: 0x3c024120  lui         $v0, 0x4120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c94) {
            ctx->pc = 0x1F4CC4u;
            goto label_1f4cc4;
        }
    }
    ctx->pc = 0x1F4C9Cu;
label_1f4c9c:
    // 0x1f4c9c: 0x24030500  addiu       $v1, $zero, 0x500
    ctx->pc = 0x1f4c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x1f4ca0: 0x3c024299  lui         $v0, 0x4299
    ctx->pc = 0x1f4ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17049 << 16));
    // 0x1f4ca4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1f4ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f4ca8: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1f4ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1f4cac: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f4cacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4cb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4cb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4cb4: 0x0  nop
    ctx->pc = 0x1f4cb4u;
    // NOP
    // 0x1f4cb8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f4cb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f4cbc: 0x46000983  div.s       $f6, $f1, $f0
    ctx->pc = 0x1f4cbcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f4cc0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1f4cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
label_1f4cc4:
    // 0x1f4cc4: 0x28810281  slti        $at, $a0, 0x281
    ctx->pc = 0x1f4cc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)641) ? 1 : 0);
    // 0x1f4cc8: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x1f4cc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f4ccc: 0xc7a20078  lwc1        $f2, 0x78($sp)
    ctx->pc = 0x1f4cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f4cd0: 0x46062901  sub.s       $f4, $f5, $f6
    ctx->pc = 0x1f4cd0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[6]);
    // 0x1f4cd4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4cd8: 0x8442214c  lh          $v0, 0x214C($v0)
    ctx->pc = 0x1f4cd8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f4cdc: 0xc7a30060  lwc1        $f3, 0x60($sp)
    ctx->pc = 0x1f4cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f4ce0: 0x4604101a  mula.s      $f2, $f4
    ctx->pc = 0x1f4ce0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x1f4ce4: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x1f4ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4ce8: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x1f4ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4cec: 0x4606189c  madd.s      $f2, $f3, $f6
    ctx->pc = 0x1f4cecu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[6]));
    // 0x1f4cf0: 0x46051083  div.s       $f2, $f2, $f5
    ctx->pc = 0x1f4cf0u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[5]); }
    // 0x1f4cf4: 0x4604001a  mula.s      $f0, $f4
    ctx->pc = 0x1f4cf4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[4]));
    // 0x1f4cf8: 0x4606081c  madd.s      $f0, $f1, $f6
    ctx->pc = 0x1f4cf8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[6]));
    // 0x1f4cfc: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x1f4cfcu;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x1f4d00: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f4d00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1f4d04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4d04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4d08: 0x0  nop
    ctx->pc = 0x1f4d08u;
    // NOP
    // 0x1f4d0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f4d0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f4d10: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f4d10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f4d14: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1F4D14u;
    {
        const bool branch_taken_0x1f4d14 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4D14u;
        // 0x1f4d18: 0xe7a000ac  swc1        $f0, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4d14) {
            ctx->pc = 0x1F4D40u;
            goto label_1f4d40;
        }
    }
    ctx->pc = 0x1F4D1Cu;
    // 0x1f4d1c: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x1f4d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1f4d20: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1f4d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f4d24: 0x94630084  lhu         $v1, 0x84($v1)
    ctx->pc = 0x1f4d24u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x1f4d28: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4D28u;
    {
        const bool branch_taken_0x1f4d28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f4d28) {
            ctx->pc = 0x1F4D40u;
            goto label_1f4d40;
        }
    }
    ctx->pc = 0x1F4D30u;
    // 0x1f4d30: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x1f4d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x1f4d34: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4d38: 0xaf839f88  sw          $v1, -0x6078($gp)
    ctx->pc = 0x1f4d38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), GPR_U32(ctx, 3));
    // 0x1f4d3c: 0xa040184c  sb          $zero, 0x184C($v0)
    ctx->pc = 0x1f4d3cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57184Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57184Cu, _value); } while (0);
label_1f4d40:
    // 0x1f4d40: 0x8662000e  lh          $v0, 0xE($s3)
    ctx->pc = 0x1f4d40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x1f4d44: 0xc7a100ac  lwc1        $f1, 0xAC($sp)
    ctx->pc = 0x1f4d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4d48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4d48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4d4c: 0x0  nop
    ctx->pc = 0x1f4d4cu;
    // NOP
    // 0x1f4d50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f4d50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f4d54: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f4d54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f4d58: 0x45010542  bc1t        . + 4 + (0x542 << 2)
    ctx->pc = 0x1F4D58u;
    {
        const bool branch_taken_0x1f4d58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f4d58) {
            ctx->pc = 0x1F6264u;
            goto label_1f6264;
        }
    }
    ctx->pc = 0x1F4D60u;
    // 0x1f4d60: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1f4d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f4d64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1f4d64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1f4d68: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1f4d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1f4d6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4d6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4d70: 0x0  nop
    ctx->pc = 0x1f4d70u;
    // NOP
    // 0x1f4d74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f4d74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f4d78: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f4d78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f4d7c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F4D7Cu;
    {
        const bool branch_taken_0x1f4d7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f4d7c) {
            ctx->pc = 0x1F4D88u;
            goto label_1f4d88;
        }
    }
    ctx->pc = 0x1F4D84u;
    // 0x1f4d84: 0xe7a000ac  swc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f4d84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
label_1f4d88:
    // 0x1f4d88: 0x8662000c  lh          $v0, 0xC($s3)
    ctx->pc = 0x1f4d88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1f4d8c: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x1f4d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4d90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4d90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4d94: 0x0  nop
    ctx->pc = 0x1f4d94u;
    // NOP
    // 0x1f4d98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f4d98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f4d9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f4d9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f4da0: 0x45010532  bc1t        . + 4 + (0x532 << 2)
    ctx->pc = 0x1F4DA0u;
    {
        const bool branch_taken_0x1f4da0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f4da0) {
            ctx->pc = 0x1F626Cu;
            goto label_1f626c;
        }
    }
    ctx->pc = 0x1F4DA8u;
    // 0x1f4da8: 0x8662000a  lh          $v0, 0xA($s3)
    ctx->pc = 0x1f4da8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x1f4dac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4dacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4db0: 0x0  nop
    ctx->pc = 0x1f4db0u;
    // NOP
    // 0x1f4db4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f4db4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f4db8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f4db8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f4dbc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F4DBCu;
    {
        const bool branch_taken_0x1f4dbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f4dbc) {
            ctx->pc = 0x1F4DC8u;
            goto label_1f4dc8;
        }
    }
    ctx->pc = 0x1F4DC4u;
    // 0x1f4dc4: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f4dc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
label_1f4dc8:
    // 0x1f4dc8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4dcc: 0x8c42213c  lw          $v0, 0x213C($v0)
    ctx->pc = 0x1f4dccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57213Cu));
    // 0x1f4dd0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F4DD0u;
    {
        const bool branch_taken_0x1f4dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4dd0) {
            ctx->pc = 0x1F4E1Cu;
            goto label_1f4e1c;
        }
    }
    ctx->pc = 0x1F4DD8u;
    // 0x1f4dd8: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x1f4dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1f4ddc: 0x3c024190  lui         $v0, 0x4190
    ctx->pc = 0x1f4ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16784 << 16));
    // 0x1f4de0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4de0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4de4: 0xc7819f88  lwc1        $f1, -0x6078($gp)
    ctx->pc = 0x1f4de4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4de8: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1f4de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f4dec: 0x46030083  div.s       $f2, $f0, $f3
    ctx->pc = 0x1f4decu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f4df0: 0x0  nop
    ctx->pc = 0x1f4df0u;
    // NOP
    // 0x1f4df4: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x1f4df4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1f4df8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f4df8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f4dfc: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4DFCu;
    {
        const bool branch_taken_0x1f4dfc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f4dfc) {
            ctx->pc = 0x1F4E14u;
            goto label_1f4e14;
        }
    }
    ctx->pc = 0x1F4E04u;
    // 0x1f4e04: 0xc7809f88  lwc1        $f0, -0x6078($gp)
    ctx->pc = 0x1f4e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4e08: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1f4e08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1f4e0c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1F4E0Cu;
    {
        const bool branch_taken_0x1f4e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4E0Cu;
        // 0x1f4e10: 0xe7809f88  swc1        $f0, -0x6078($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4e0c) {
            ctx->pc = 0x1F4E5Cu;
            goto label_1f4e5c;
        }
    }
    ctx->pc = 0x1F4E14u;
label_1f4e14:
    // 0x1f4e14: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1F4E14u;
    {
        const bool branch_taken_0x1f4e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4E14u;
        // 0x1f4e18: 0xe7829f88  swc1        $f2, -0x6078($gp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4e14) {
            ctx->pc = 0x1F4E5Cu;
            goto label_1f4e5c;
        }
    }
    ctx->pc = 0x1F4E1Cu;
label_1f4e1c:
    // 0x1f4e1c: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x1f4e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1f4e20: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x1f4e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x1f4e24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4e24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4e28: 0xc7819f88  lwc1        $f1, -0x6078($gp)
    ctx->pc = 0x1f4e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4e2c: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1f4e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f4e30: 0x46030083  div.s       $f2, $f0, $f3
    ctx->pc = 0x1f4e30u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f4e34: 0x0  nop
    ctx->pc = 0x1f4e34u;
    // NOP
    // 0x1f4e38: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x1f4e38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1f4e3c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f4e3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f4e40: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4E40u;
    {
        const bool branch_taken_0x1f4e40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f4e40) {
            ctx->pc = 0x1F4E58u;
            goto label_1f4e58;
        }
    }
    ctx->pc = 0x1F4E48u;
    // 0x1f4e48: 0xc7809f88  lwc1        $f0, -0x6078($gp)
    ctx->pc = 0x1f4e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4e4c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1f4e4cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1f4e50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F4E50u;
    {
        const bool branch_taken_0x1f4e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4E50u;
        // 0x1f4e54: 0xe7809f88  swc1        $f0, -0x6078($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4e50) {
            ctx->pc = 0x1F4E5Cu;
            goto label_1f4e5c;
        }
    }
    ctx->pc = 0x1F4E58u;
label_1f4e58:
    // 0x1f4e58: 0xe7829f88  swc1        $f2, -0x6078($gp)
    ctx->pc = 0x1f4e58u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), bits); }
label_1f4e5c:
    // 0x1f4e5c: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F4E5Cu;
    SET_GPR_U32(ctx, 31, 0x1F4E64u);
    ctx->pc = 0x1F4E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4E5Cu;
    // 0x1f4e60: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F4E5Cu, 0x1F4E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4E64u;
label_1f4e64:
    // 0x1f4e64: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f4e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f4e68: 0x10600502  beqz        $v1, . + 4 + (0x502 << 2)
    ctx->pc = 0x1F4E68u;
    {
        const bool branch_taken_0x1f4e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4e68) {
            ctx->pc = 0x1F6274u;
            goto label_1f6274;
        }
    }
    ctx->pc = 0x1F4E70u;
label_1f4e70:
    // 0x1f4e70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f4e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f4e74:
    // 0x1f4e74: 0x12430514  beq         $s2, $v1, . + 4 + (0x514 << 2)
    ctx->pc = 0x1F4E74u;
    {
        const bool branch_taken_0x1f4e74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f4e74) {
            ctx->pc = 0x1F62C8u;
            goto label_1f62c8;
        }
    }
    ctx->pc = 0x1F4E7Cu;
    // 0x1f4e7c: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x1f4e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1f4e80: 0x3c044270  lui         $a0, 0x4270
    ctx->pc = 0x1f4e80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17008 << 16));
    // 0x1f4e84: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1f4e84u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f4e88: 0xc7809f88  lwc1        $f0, -0x6078($gp)
    ctx->pc = 0x1f4e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4e8c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1f4e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4e90: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1f4e90u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1f4e94: 0x0  nop
    ctx->pc = 0x1f4e94u;
    // NOP
    // 0x1f4e98: 0x0  nop
    ctx->pc = 0x1f4e98u;
    // NOP
    // 0x1f4e9c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1f4e9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f4ea0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F4EA0u;
    {
        const bool branch_taken_0x1f4ea0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f4ea0) {
            ctx->pc = 0x1F4EACu;
            goto label_1f4eac;
        }
    }
    ctx->pc = 0x1F4EA8u;
    // 0x1f4ea8: 0xe7819f88  swc1        $f1, -0x6078($gp)
    ctx->pc = 0x1f4ea8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), bits); }
label_1f4eac:
    // 0x1f4eac: 0x12800049  beqz        $s4, . + 4 + (0x49 << 2)
    ctx->pc = 0x1F4EACu;
    {
        const bool branch_taken_0x1f4eac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4eac) {
            ctx->pc = 0x1F4FD4u;
            goto label_1f4fd4;
        }
    }
    ctx->pc = 0x1F4EB4u;
    // 0x1f4eb4: 0xc7869f88  lwc1        $f6, -0x6078($gp)
    ctx->pc = 0x1f4eb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1f4eb8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f4eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f4ebc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f4ebcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4ec0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1f4ec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1f4ec4: 0xc7a300ac  lwc1        $f3, 0xAC($sp)
    ctx->pc = 0x1f4ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f4ec8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1f4ec8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1f4ecc: 0xc7a50088  lwc1        $f5, 0x88($sp)
    ctx->pc = 0x1f4eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f4ed0: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1f4ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1f4ed4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f4ed4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4ed8: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x1f4ed8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f4edc: 0x46060080  add.s       $f2, $f0, $f6
    ctx->pc = 0x1f4edcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x1f4ee0: 0x46030818  adda.s      $f1, $f3
    ctx->pc = 0x1f4ee0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[3]));
    // 0x1f4ee4: 0x460628dc  madd.s      $f3, $f5, $f6
    ctx->pc = 0x1f4ee4u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x1f4ee8: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x1f4ee8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1f4eec: 0xe6220010  swc1        $f2, 0x10($s1)
    ctx->pc = 0x1f4eecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1f4ef0: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x1f4ef0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1f4ef4: 0xc7869f88  lwc1        $f6, -0x6078($gp)
    ctx->pc = 0x1f4ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1f4ef8: 0xc7a5008c  lwc1        $f5, 0x8C($sp)
    ctx->pc = 0x1f4ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f4efc: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f4efcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f4f00: 0x46060080  add.s       $f2, $f0, $f6
    ctx->pc = 0x1f4f00u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x1f4f04: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1f4f04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1f4f08: 0x46030818  adda.s      $f1, $f3
    ctx->pc = 0x1f4f08u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[3]));
    // 0x1f4f0c: 0x460628dc  madd.s      $f3, $f5, $f6
    ctx->pc = 0x1f4f0cu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x1f4f10: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x1f4f10u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1f4f14: 0xe6220014  swc1        $f2, 0x14($s1)
    ctx->pc = 0x1f4f14u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1f4f18: 0xc7869f88  lwc1        $f6, -0x6078($gp)
    ctx->pc = 0x1f4f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1f4f1c: 0xc7a300a8  lwc1        $f3, 0xA8($sp)
    ctx->pc = 0x1f4f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f4f20: 0xc7a50090  lwc1        $f5, 0x90($sp)
    ctx->pc = 0x1f4f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f4f24: 0x46060080  add.s       $f2, $f0, $f6
    ctx->pc = 0x1f4f24u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x1f4f28: 0x46030818  adda.s      $f1, $f3
    ctx->pc = 0x1f4f28u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[3]));
    // 0x1f4f2c: 0x460628dc  madd.s      $f3, $f5, $f6
    ctx->pc = 0x1f4f2cu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x1f4f30: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x1f4f30u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1f4f34: 0xe6220018  swc1        $f2, 0x18($s1)
    ctx->pc = 0x1f4f34u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1f4f38: 0xc7a300ac  lwc1        $f3, 0xAC($sp)
    ctx->pc = 0x1f4f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f4f3c: 0x96630010  lhu         $v1, 0x10($s3)
    ctx->pc = 0x1f4f3cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1f4f40: 0xc7869f88  lwc1        $f6, -0x6078($gp)
    ctx->pc = 0x1f4f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1f4f44: 0xc7a50098  lwc1        $f5, 0x98($sp)
    ctx->pc = 0x1f4f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f4f48: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x1f4f48u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x1f4f4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f4f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f4f50: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x1f4f50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f4f54: 0x46060080  add.s       $f2, $f0, $f6
    ctx->pc = 0x1f4f54u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x1f4f58: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x1f4f58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1f4f5c: 0x460418c3  div.s       $f3, $f3, $f4
    ctx->pc = 0x1f4f5cu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[4]); }
    // 0x1f4f60: 0x46030818  adda.s      $f1, $f3
    ctx->pc = 0x1f4f60u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[3]));
    // 0x1f4f64: 0x460628dc  madd.s      $f3, $f5, $f6
    ctx->pc = 0x1f4f64u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x1f4f68: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x1f4f68u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1f4f6c: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x1f4f6cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f4f70: 0x86630006  lh          $v1, 0x6($s3)
    ctx->pc = 0x1f4f70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1f4f74: 0xc7859f88  lwc1        $f5, -0x6078($gp)
    ctx->pc = 0x1f4f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f4f78: 0xc7a4009c  lwc1        $f4, 0x9C($sp)
    ctx->pc = 0x1f4f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f4f7c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f4f7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f4f80: 0x46050080  add.s       $f2, $f0, $f5
    ctx->pc = 0x1f4f80u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x1f4f84: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1f4f84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1f4f88: 0x46030818  adda.s      $f1, $f3
    ctx->pc = 0x1f4f88u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[3]));
    // 0x1f4f8c: 0x460520dc  madd.s      $f3, $f4, $f5
    ctx->pc = 0x1f4f8cu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[5]));
    // 0x1f4f90: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x1f4f90u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1f4f94: 0xe6220004  swc1        $f2, 0x4($s1)
    ctx->pc = 0x1f4f94u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1f4f98: 0x86630008  lh          $v1, 0x8($s3)
    ctx->pc = 0x1f4f98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1f4f9c: 0xc7859f88  lwc1        $f5, -0x6078($gp)
    ctx->pc = 0x1f4f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f4fa0: 0xc7a200a8  lwc1        $f2, 0xA8($sp)
    ctx->pc = 0x1f4fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f4fa4: 0xc7a400a0  lwc1        $f4, 0xA0($sp)
    ctx->pc = 0x1f4fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f4fa8: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f4fa8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f4fac: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x1f4facu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x1f4fb0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1f4fb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1f4fb4: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1f4fb4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1f4fb8: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x1f4fb8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x1f4fbc: 0x4605205c  madd.s      $f1, $f4, $f5
    ctx->pc = 0x1f4fbcu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[5]));
    // 0x1f4fc0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f4fc0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f4fc4: 0x0  nop
    ctx->pc = 0x1f4fc4u;
    // NOP
    // 0x1f4fc8: 0x0  nop
    ctx->pc = 0x1f4fc8u;
    // NOP
    // 0x1f4fcc: 0x100003a3  b           . + 4 + (0x3A3 << 2)
    ctx->pc = 0x1F4FCCu;
    {
        const bool branch_taken_0x1f4fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4FCCu;
        // 0x1f4fd0: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4fcc) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F4FD4u;
label_1f4fd4:
    // 0x1f4fd4: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f4fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4fd8: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1f4fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1f4fdc: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1f4fdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1f4fe0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f4fe0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4fe4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1f4fe4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1f4fe8: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1f4fe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1f4fec: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x1f4fecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1f4ff0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f4ff0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4ff4: 0x0  nop
    ctx->pc = 0x1f4ff4u;
    // NOP
    // 0x1f4ff8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f4ff8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f4ffc: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x1f4ffcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1f5000: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5004: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x1f5004u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1f5008: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f500c: 0x96630010  lhu         $v1, 0x10($s3)
    ctx->pc = 0x1f500cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1f5010: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f5010u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f5014: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f5014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f5018: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5018u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f501c: 0x0  nop
    ctx->pc = 0x1f501cu;
    // NOP
    // 0x1f5020: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f5020u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f5024: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1f5024u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1f5028: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1f5028u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f502c: 0x86630006  lh          $v1, 0x6($s3)
    ctx->pc = 0x1f502cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1f5030: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5030u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5034: 0x0  nop
    ctx->pc = 0x1f5034u;
    // NOP
    // 0x1f5038: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5038u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f503c: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1f503cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1f5040: 0x86630008  lh          $v1, 0x8($s3)
    ctx->pc = 0x1f5040u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1f5044: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5048: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5048u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f504c: 0x0  nop
    ctx->pc = 0x1f504cu;
    // NOP
    // 0x1f5050: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f5050u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f5054: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f5054u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f5058: 0x10000380  b           . + 4 + (0x380 << 2)
    ctx->pc = 0x1F5058u;
    {
        const bool branch_taken_0x1f5058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5058u;
        // 0x1f505c: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5058) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F5060u;
label_1f5060:
    // 0x1f5060: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5064: 0x8c63213c  lw          $v1, 0x213C($v1)
    ctx->pc = 0x1f5064u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57213Cu));
    // 0x1f5068: 0x1460049a  bnez        $v1, . + 4 + (0x49A << 2)
    ctx->pc = 0x1F5068u;
    {
        const bool branch_taken_0x1f5068 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5068) {
            ctx->pc = 0x1F62D4u;
            goto label_1f62d4;
        }
    }
    ctx->pc = 0x1F5070u;
    // 0x1f5070: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5074: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x1f5074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1f5078: 0x8c631938  lw          $v1, 0x1938($v1)
    ctx->pc = 0x1f5078u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x571938u));
    // 0x1f507c: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F507Cu;
    {
        const bool branch_taken_0x1f507c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1f507c) {
            ctx->pc = 0x1F5090u;
            goto label_1f5090;
        }
    }
    ctx->pc = 0x1F5084u;
    // 0x1f5084: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5088: 0x10000374  b           . + 4 + (0x374 << 2)
    ctx->pc = 0x1F5088u;
    {
        const bool branch_taken_0x1f5088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5088u;
        // 0x1f508c: 0xa0602142  sb          $zero, 0x2142($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8514), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5088) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F5090u;
label_1f5090:
    // 0x1f5090: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5094: 0x3c044120  lui         $a0, 0x4120
    ctx->pc = 0x1f5094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16672 << 16));
    // 0x1f5098: 0x8466214c  lh          $a2, 0x214C($v1)
    ctx->pc = 0x1f5098u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f509c: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x1f509cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f50a0: 0xc7a60078  lwc1        $f6, 0x78($sp)
    ctx->pc = 0x1f50a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1f50a4: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x1f50a4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f50a8: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1f50a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f50ac: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x1f50acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x1f50b0: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x1f50b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f50b4: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x1f50b4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f50b8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f50b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f50bc: 0x8c651930  lw          $a1, 0x1930($v1)
    ctx->pc = 0x1f50bcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x571930u));
    // 0x1f50c0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f50c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f50c4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1f50c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1f50c8: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1f50c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1f50cc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f50ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f50d0: 0x46023180  add.s       $f6, $f6, $f2
    ctx->pc = 0x1f50d0u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[2]);
    // 0x1f50d4: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x1f50d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1f50d8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f50d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f50dc: 0x46030083  div.s       $f2, $f0, $f3
    ctx->pc = 0x1f50dcu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f50e0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1f50e0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f50e4: 0x0  nop
    ctx->pc = 0x1f50e4u;
    // NOP
    // 0x1f50e8: 0x46800820  cvt.s.w     $f0, $f1
    ctx->pc = 0x1f50e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f50ec: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f50ecu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f50f0: 0x4606281c  madd.s      $f0, $f5, $f6
    ctx->pc = 0x1f50f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x1f50f4: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f50f4u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f50f8: 0xe7a000ac  swc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f50f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x1f50fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f50fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5100: 0x0  nop
    ctx->pc = 0x1f5100u;
    // NOP
    // 0x1f5104: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5104u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5108: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1f5108u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f510c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F510Cu;
    {
        const bool branch_taken_0x1f510c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f510c) {
            ctx->pc = 0x1F5118u;
            goto label_1f5118;
        }
    }
    ctx->pc = 0x1F5114u;
    // 0x1f5114: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x1f5114u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_1f5118:
    // 0x1f5118: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f511c: 0xc4631934  lwc1        $f3, 0x1934($v1)
    ctx->pc = 0x1f511cu;
    { uint32_t bits = FAST_READ32(0x571934u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f5120: 0xc7a40080  lwc1        $f4, 0x80($sp)
    ctx->pc = 0x1f5120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f5124: 0xc7a100ac  lwc1        $f1, 0xAC($sp)
    ctx->pc = 0x1f5124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5128: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1f5128u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1f512c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1f512cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1f5130: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x1f5130u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1f5134: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5134u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5138: 0x0  nop
    ctx->pc = 0x1f5138u;
    // NOP
    // 0x1f513c: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x1f513cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x1f5140: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x1f5140u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x1f5144: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5144u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1f5148: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5148u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f514c: 0x0  nop
    ctx->pc = 0x1f514cu;
    // NOP
    // 0x1f5150: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5150u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5154: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f5154u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5158: 0x45010469  bc1t        . + 4 + (0x469 << 2)
    ctx->pc = 0x1F5158u;
    {
        const bool branch_taken_0x1f5158 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5158) {
            ctx->pc = 0x1F6300u;
            goto label_1f6300;
        }
    }
    ctx->pc = 0x1F5160u;
    // 0x1f5160: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1f5160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1f5164: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1f5164u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1f5168: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1f5168u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1f516c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f516cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5170: 0x0  nop
    ctx->pc = 0x1f5170u;
    // NOP
    // 0x1f5174: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5174u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5178: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f5178u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f517c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F517Cu;
    {
        const bool branch_taken_0x1f517c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f517c) {
            ctx->pc = 0x1F5188u;
            goto label_1f5188;
        }
    }
    ctx->pc = 0x1F5184u;
    // 0x1f5184: 0xe7a000ac  swc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5184u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
label_1f5188:
    // 0x1f5188: 0x8663000c  lh          $v1, 0xC($s3)
    ctx->pc = 0x1f5188u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1f518c: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x1f518cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5190: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5190u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5194: 0x0  nop
    ctx->pc = 0x1f5194u;
    // NOP
    // 0x1f5198: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5198u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f519c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f519cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f51a0: 0x45010459  bc1t        . + 4 + (0x459 << 2)
    ctx->pc = 0x1F51A0u;
    {
        const bool branch_taken_0x1f51a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f51a0) {
            ctx->pc = 0x1F6308u;
            goto label_1f6308;
        }
    }
    ctx->pc = 0x1F51A8u;
    // 0x1f51a8: 0x8663000a  lh          $v1, 0xA($s3)
    ctx->pc = 0x1f51a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x1f51ac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f51acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f51b0: 0x0  nop
    ctx->pc = 0x1f51b0u;
    // NOP
    // 0x1f51b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f51b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f51b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f51b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f51bc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F51BCu;
    {
        const bool branch_taken_0x1f51bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f51bc) {
            ctx->pc = 0x1F51C8u;
            goto label_1f51c8;
        }
    }
    ctx->pc = 0x1F51C4u;
    // 0x1f51c4: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f51c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
label_1f51c8:
    // 0x1f51c8: 0x8f8580d8  lw          $a1, -0x7F28($gp)
    ctx->pc = 0x1f51c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1f51cc: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1f51ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1f51d0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f51d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f51d4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f51d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f51d8: 0x90632143  lbu         $v1, 0x2143($v1)
    ctx->pc = 0x1f51d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f51dc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1f51dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f51e0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f51e0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f51e4: 0x0  nop
    ctx->pc = 0x1f51e4u;
    // NOP
    // 0x1f51e8: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x1f51e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f51ec: 0x102004fb  beqz        $at, . + 4 + (0x4FB << 2)
    ctx->pc = 0x1F51ECu;
    {
        const bool branch_taken_0x1f51ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F51F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F51ECu;
        // 0x1f51f0: 0xe7809f88  swc1        $f0, -0x6078($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f51ec) {
            ctx->pc = 0x1F65DCu;
            goto label_1f65dc;
        }
    }
    ctx->pc = 0x1F51F4u;
    // 0x1f51f4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f51f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f51f8: 0x806317b5  lb          $v1, 0x17B5($v1)
    ctx->pc = 0x1f51f8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x5717B5u));
    // 0x1f51fc: 0x146004f7  bnez        $v1, . + 4 + (0x4F7 << 2)
    ctx->pc = 0x1F51FCu;
    {
        const bool branch_taken_0x1f51fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f51fc) {
            ctx->pc = 0x1F65DCu;
            goto label_1f65dc;
        }
    }
    ctx->pc = 0x1F5204u;
    // 0x1f5204: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x1f5204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1f5208: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1f5208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1f520c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f520cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5210: 0xc48100ec  lwc1        $f1, 0xEC($a0)
    ctx->pc = 0x1f5210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5214: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f5214u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5218: 0x4501043d  bc1t        . + 4 + (0x43D << 2)
    ctx->pc = 0x1F5218u;
    {
        const bool branch_taken_0x1f5218 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5218) {
            ctx->pc = 0x1F6310u;
            goto label_1f6310;
        }
    }
    ctx->pc = 0x1F5220u;
    // 0x1f5220: 0x3c034400  lui         $v1, 0x4400
    ctx->pc = 0x1f5220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17408 << 16));
    // 0x1f5224: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5224u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5228: 0x0  nop
    ctx->pc = 0x1f5228u;
    // NOP
    // 0x1f522c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f522cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5230: 0x450104ea  bc1t        . + 4 + (0x4EA << 2)
    ctx->pc = 0x1F5230u;
    {
        const bool branch_taken_0x1f5230 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5230) {
            ctx->pc = 0x1F65DCu;
            goto label_1f65dc;
        }
    }
    ctx->pc = 0x1F5238u;
    // 0x1f5238: 0x10000435  b           . + 4 + (0x435 << 2)
    ctx->pc = 0x1F5238u;
    {
        const bool branch_taken_0x1f5238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5238) {
            ctx->pc = 0x1F6310u;
            goto label_1f6310;
        }
    }
    ctx->pc = 0x1F5240u;
label_1f5240:
    // 0x1f5240: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5244: 0x3c0441a0  lui         $a0, 0x41A0
    ctx->pc = 0x1f5244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16800 << 16));
    // 0x1f5248: 0x90651924  lbu         $a1, 0x1924($v1)
    ctx->pc = 0x1f5248u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f524c: 0xaf849f88  sw          $a0, -0x6078($gp)
    ctx->pc = 0x1f524cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), GPR_U32(ctx, 4));
    // 0x1f5250: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1f5250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f5254: 0x10a4000e  beq         $a1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F5254u;
    {
        const bool branch_taken_0x1f5254 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f5254) {
            ctx->pc = 0x1F5290u;
            goto label_1f5290;
        }
    }
    ctx->pc = 0x1F525Cu;
    // 0x1f525c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f525cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f5260: 0x10a3000b  beq         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1F5260u;
    {
        const bool branch_taken_0x1f5260 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f5260) {
            ctx->pc = 0x1F5290u;
            goto label_1f5290;
        }
    }
    ctx->pc = 0x1F5268u;
    // 0x1f5268: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1f5268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f526c: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F526Cu;
    {
        const bool branch_taken_0x1f526c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f526c) {
            ctx->pc = 0x1F527Cu;
            goto label_1f527c;
        }
    }
    ctx->pc = 0x1F5274u;
    // 0x1f5274: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1F5274u;
    {
        const bool branch_taken_0x1f5274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5274) {
            ctx->pc = 0x1F5328u;
            goto label_1f5328;
        }
    }
    ctx->pc = 0x1F527Cu;
label_1f527c:
    // 0x1f527c: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x1f527cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5280: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x1f5280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5284: 0xe7a100ac  swc1        $f1, 0xAC($sp)
    ctx->pc = 0x1f5284u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x1f5288: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1F5288u;
    {
        const bool branch_taken_0x1f5288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5288u;
        // 0x1f528c: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5288) {
            ctx->pc = 0x1F53A8u;
            goto label_1f53a8;
        }
    }
    ctx->pc = 0x1F5290u;
label_1f5290:
    // 0x1f5290: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1f5290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1f5294: 0x9063f5d2  lbu         $v1, -0xA2E($v1)
    ctx->pc = 0x1f5294u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7F5D2u));
    // 0x1f5298: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1F5298u;
    {
        const bool branch_taken_0x1f5298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5298) {
            ctx->pc = 0x1F5328u;
            goto label_1f5328;
        }
    }
    ctx->pc = 0x1F52A0u;
    // 0x1f52a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f52a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f52a4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1f52a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f52a8: 0x9046184d  lbu         $a2, 0x184D($v0)
    ctx->pc = 0x1f52a8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Du));
    // 0x1f52ac: 0x10c30006  beq         $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F52ACu;
    {
        const bool branch_taken_0x1f52ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f52ac) {
            ctx->pc = 0x1F52C8u;
            goto label_1f52c8;
        }
    }
    ctx->pc = 0x1F52B4u;
    // 0x1f52b4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f52b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f52b8: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x1f52b8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f52bc: 0x0  nop
    ctx->pc = 0x1f52bcu;
    // NOP
    // 0x1f52c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F52C0u;
    {
        const bool branch_taken_0x1f52c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F52C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F52C0u;
        // 0x1f52c4: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f52c0) {
            ctx->pc = 0x1F52CCu;
            goto label_1f52cc;
        }
    }
    ctx->pc = 0x1F52C8u;
label_1f52c8:
    // 0x1f52c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f52c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f52cc:
    // 0x1f52cc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1f52ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f52d0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f52d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f52d4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1f52d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f52d8: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x1f52d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x1f52dc: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x1f52dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1f52e0: 0x86620000  lh          $v0, 0x0($s3)
    ctx->pc = 0x1f52e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f52e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f52e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f52e8: 0x84630014  lh          $v1, 0x14($v1)
    ctx->pc = 0x1f52e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1f52ec: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1f52ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1f52f0: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x1f52f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1f52f4: 0x27a500a8  addiu       $a1, $sp, 0xA8
    ctx->pc = 0x1f52f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1f52f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f52f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f52fc: 0xc2d14a0  jal         func_B45280
    ctx->pc = 0x1F52FCu;
    SET_GPR_U32(ctx, 31, 0x1F5304u);
    ctx->pc = 0x1F5300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F52FCu;
    // 0x1f5300: 0xa443214c  sh          $v1, 0x214C($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 8524), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB45280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB45280u, 0x1F52FCu, 0x1F5304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5304u;
label_1f5304:
    // 0x1f5304: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5308: 0x8463214c  lh          $v1, 0x214C($v1)
    ctx->pc = 0x1f5308u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f530c: 0xc7a100ac  lwc1        $f1, 0xAC($sp)
    ctx->pc = 0x1f530cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5310: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5310u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5314: 0x0  nop
    ctx->pc = 0x1f5314u;
    // NOP
    // 0x1f5318: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5318u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f531c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f531cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f5320: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1F5320u;
    {
        const bool branch_taken_0x1f5320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5320u;
        // 0x1f5324: 0xe7a000ac  swc1        $f0, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5320) {
            ctx->pc = 0x1F53A8u;
            goto label_1f53a8;
        }
    }
    ctx->pc = 0x1F5328u;
label_1f5328:
    // 0x1f5328: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f532c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1f532cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f5330: 0x9065184d  lbu         $a1, 0x184D($v1)
    ctx->pc = 0x1f5330u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Du));
    // 0x1f5334: 0x10a40006  beq         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F5334u;
    {
        const bool branch_taken_0x1f5334 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f5334) {
            ctx->pc = 0x1F5350u;
            goto label_1f5350;
        }
    }
    ctx->pc = 0x1F533Cu;
    // 0x1f533c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x1f533cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f5340: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x1f5340u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f5344: 0x0  nop
    ctx->pc = 0x1f5344u;
    // NOP
    // 0x1f5348: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5348u;
    {
        const bool branch_taken_0x1f5348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5348u;
        // 0x1f534c: 0x2810  mfhi        $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5348) {
            ctx->pc = 0x1F5354u;
            goto label_1f5354;
        }
    }
    ctx->pc = 0x1F5350u;
label_1f5350:
    // 0x1f5350: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f5350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f5354:
    // 0x1f5354: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1f5354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1f5358: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f5358u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f535c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1f535cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f5360: 0x2484dfb0  addiu       $a0, $a0, -0x2050
    ctx->pc = 0x1f5360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    // 0x1f5364: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x1f5364u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x1f5368: 0x86630000  lh          $v1, 0x0($s3)
    ctx->pc = 0x1f5368u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f536c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f536cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f5370: 0x84840014  lh          $a0, 0x14($a0)
    ctx->pc = 0x1f5370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1f5374: 0x832818  mult        $a1, $a0, $v1
    ctx->pc = 0x1f5374u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1f5378: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x1f5378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f537c: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x1f537cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5380: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f5380u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f5384: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5388: 0xa485214c  sh          $a1, 0x214C($a0)
    ctx->pc = 0x1f5388u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x57214Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x57214Cu, _value); } while (0);
    // 0x1f538c: 0x8463214c  lh          $v1, 0x214C($v1)
    ctx->pc = 0x1f538cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f5390: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1f5394: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5394u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5398: 0x0  nop
    ctx->pc = 0x1f5398u;
    // NOP
    // 0x1f539c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f539cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f53a0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f53a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f53a4: 0xe7a000ac  swc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f53a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
label_1f53a8:
    // 0x1f53a8: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x1f53a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x1f53ac: 0xc7a100ac  lwc1        $f1, 0xAC($sp)
    ctx->pc = 0x1f53acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f53b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f53b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f53b4: 0x0  nop
    ctx->pc = 0x1f53b4u;
    // NOP
    // 0x1f53b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f53b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f53bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f53bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f53c0: 0x4501049d  bc1t        . + 4 + (0x49D << 2)
    ctx->pc = 0x1F53C0u;
    {
        const bool branch_taken_0x1f53c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f53c0) {
            ctx->pc = 0x1F6638u;
            goto label_1f6638;
        }
    }
    ctx->pc = 0x1F53C8u;
    // 0x1f53c8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1f53c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1f53cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1f53ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1f53d0: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1f53d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1f53d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f53d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f53d8: 0x0  nop
    ctx->pc = 0x1f53d8u;
    // NOP
    // 0x1f53dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f53dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f53e0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f53e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f53e4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F53E4u;
    {
        const bool branch_taken_0x1f53e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f53e4) {
            ctx->pc = 0x1F53F0u;
            goto label_1f53f0;
        }
    }
    ctx->pc = 0x1F53ECu;
    // 0x1f53ec: 0xe7a000ac  swc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f53ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
label_1f53f0:
    // 0x1f53f0: 0x8663000c  lh          $v1, 0xC($s3)
    ctx->pc = 0x1f53f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1f53f4: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x1f53f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f53f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f53f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f53fc: 0x0  nop
    ctx->pc = 0x1f53fcu;
    // NOP
    // 0x1f5400: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5400u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5404: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f5404u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5408: 0x4501048d  bc1t        . + 4 + (0x48D << 2)
    ctx->pc = 0x1F5408u;
    {
        const bool branch_taken_0x1f5408 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5408) {
            ctx->pc = 0x1F6640u;
            goto label_1f6640;
        }
    }
    ctx->pc = 0x1F5410u;
    // 0x1f5410: 0x8663000a  lh          $v1, 0xA($s3)
    ctx->pc = 0x1f5410u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x1f5414: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5414u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5418: 0x0  nop
    ctx->pc = 0x1f5418u;
    // NOP
    // 0x1f541c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f541cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5420: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f5420u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5424: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5424u;
    {
        const bool branch_taken_0x1f5424 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5424) {
            ctx->pc = 0x1F5430u;
            goto label_1f5430;
        }
    }
    ctx->pc = 0x1F542Cu;
    // 0x1f542c: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f542cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
label_1f5430:
    // 0x1f5430: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5434: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1f5434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f5438: 0x90651924  lbu         $a1, 0x1924($v1)
    ctx->pc = 0x1f5438u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f543c: 0x10a40009  beq         $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F543Cu;
    {
        const bool branch_taken_0x1f543c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f543c) {
            ctx->pc = 0x1F5464u;
            goto label_1f5464;
        }
    }
    ctx->pc = 0x1F5444u;
    // 0x1f5444: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1f5444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f5448: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F5448u;
    {
        const bool branch_taken_0x1f5448 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f5448) {
            ctx->pc = 0x1F5464u;
            goto label_1f5464;
        }
    }
    ctx->pc = 0x1F5450u;
    // 0x1f5450: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f5450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f5454: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5454u;
    {
        const bool branch_taken_0x1f5454 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f5454) {
            ctx->pc = 0x1F5464u;
            goto label_1f5464;
        }
    }
    ctx->pc = 0x1F545Cu;
    // 0x1f545c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1F545Cu;
    {
        const bool branch_taken_0x1f545c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f545c) {
            ctx->pc = 0x1F5508u;
            goto label_1f5508;
        }
    }
    ctx->pc = 0x1F5464u;
label_1f5464:
    // 0x1f5464: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1f5464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1f5468: 0x9063f5d2  lbu         $v1, -0xA2E($v1)
    ctx->pc = 0x1f5468u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7F5D2u));
    // 0x1f546c: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1F546Cu;
    {
        const bool branch_taken_0x1f546c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f546c) {
            ctx->pc = 0x1F5508u;
            goto label_1f5508;
        }
    }
    ctx->pc = 0x1F5474u;
    // 0x1f5474: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5478: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x1f5478u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
    // 0x1f547c: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x1f547cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1f5480: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5484: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1f5484u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5488: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1f5488u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1f548c: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1f548cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1f5490: 0x86640002  lh          $a0, 0x2($s3)
    ctx->pc = 0x1f5490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1f5494: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f5494u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5498: 0x0  nop
    ctx->pc = 0x1f5498u;
    // NOP
    // 0x1f549c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f549cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f54a0: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x1f54a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1f54a4: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f54a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f54a8: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x1f54a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1f54ac: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f54acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f54b0: 0x96640010  lhu         $a0, 0x10($s3)
    ctx->pc = 0x1f54b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1f54b4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f54b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f54b8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f54b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f54bc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1f54bcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f54c0: 0x0  nop
    ctx->pc = 0x1f54c0u;
    // NOP
    // 0x1f54c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f54c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f54c8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1f54c8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1f54cc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1f54ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f54d0: 0x86640006  lh          $a0, 0x6($s3)
    ctx->pc = 0x1f54d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1f54d4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f54d4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f54d8: 0x0  nop
    ctx->pc = 0x1f54d8u;
    // NOP
    // 0x1f54dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f54dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f54e0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1f54e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1f54e4: 0x86640008  lh          $a0, 0x8($s3)
    ctx->pc = 0x1f54e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1f54e8: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f54e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f54ec: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1f54ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f54f0: 0x0  nop
    ctx->pc = 0x1f54f0u;
    // NOP
    // 0x1f54f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f54f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f54f8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f54f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f54fc: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x1f54fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x1f5500: 0x10000256  b           . + 4 + (0x256 << 2)
    ctx->pc = 0x1F5500u;
    {
        const bool branch_taken_0x1f5500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5500u;
        // 0x1f5504: 0xa4602146  sh          $zero, 0x2146($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 8518), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5500) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F5508u;
label_1f5508:
    // 0x1f5508: 0x12800044  beqz        $s4, . + 4 + (0x44 << 2)
    ctx->pc = 0x1F5508u;
    {
        const bool branch_taken_0x1f5508 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5508) {
            ctx->pc = 0x1F561Cu;
            goto label_1f561c;
        }
    }
    ctx->pc = 0x1F5510u;
    // 0x1f5510: 0xc7a100ac  lwc1        $f1, 0xAC($sp)
    ctx->pc = 0x1f5510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5514: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x1f5514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x1f5518: 0xc6230010  lwc1        $f3, 0x10($s1)
    ctx->pc = 0x1f5518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f551c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1f551cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1f5520: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5520u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5524: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1f5524u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1f5528: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x1f5528u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f552c: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x1f552cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x1f5530: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x1f5530u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f5534: 0x0  nop
    ctx->pc = 0x1f5534u;
    // NOP
    // 0x1f5538: 0x46012818  adda.s      $f5, $f1
    ctx->pc = 0x1f5538u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[1]));
    // 0x1f553c: 0x4603005c  madd.s      $f1, $f0, $f3
    ctx->pc = 0x1f553cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[3]));
    // 0x1f5540: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1f5540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1f5544: 0x46040843  div.s       $f1, $f1, $f4
    ctx->pc = 0x1f5544u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x1f5548: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x1f5548u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1f554c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f554cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f5550: 0xc6230014  lwc1        $f3, 0x14($s1)
    ctx->pc = 0x1f5550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f5554: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x1f5554u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1f5558: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5558u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f555c: 0x0  nop
    ctx->pc = 0x1f555cu;
    // NOP
    // 0x1f5560: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f5560u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f5564: 0x46012818  adda.s      $f5, $f1
    ctx->pc = 0x1f5564u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[1]));
    // 0x1f5568: 0x4603005c  madd.s      $f1, $f0, $f3
    ctx->pc = 0x1f5568u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[3]));
    // 0x1f556c: 0x46040843  div.s       $f1, $f1, $f4
    ctx->pc = 0x1f556cu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x1f5570: 0xe6210014  swc1        $f1, 0x14($s1)
    ctx->pc = 0x1f5570u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1f5574: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x1f5574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5578: 0xc6230018  lwc1        $f3, 0x18($s1)
    ctx->pc = 0x1f5578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f557c: 0x46012818  adda.s      $f5, $f1
    ctx->pc = 0x1f557cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[1]));
    // 0x1f5580: 0x4603005c  madd.s      $f1, $f0, $f3
    ctx->pc = 0x1f5580u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[3]));
    // 0x1f5584: 0x46040843  div.s       $f1, $f1, $f4
    ctx->pc = 0x1f5584u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x1f5588: 0xe6210018  swc1        $f1, 0x18($s1)
    ctx->pc = 0x1f5588u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1f558c: 0xc7a100ac  lwc1        $f1, 0xAC($sp)
    ctx->pc = 0x1f558cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5590: 0x96630010  lhu         $v1, 0x10($s3)
    ctx->pc = 0x1f5590u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1f5594: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x1f5594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f5598: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1f5598u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1f559c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f559cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f55a0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f55a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f55a4: 0x0  nop
    ctx->pc = 0x1f55a4u;
    // NOP
    // 0x1f55a8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f55a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f55ac: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1f55acu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1f55b0: 0x46012818  adda.s      $f5, $f1
    ctx->pc = 0x1f55b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[1]));
    // 0x1f55b4: 0x4603005c  madd.s      $f1, $f0, $f3
    ctx->pc = 0x1f55b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[3]));
    // 0x1f55b8: 0x46040843  div.s       $f1, $f1, $f4
    ctx->pc = 0x1f55b8u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x1f55bc: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x1f55bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f55c0: 0x86630006  lh          $v1, 0x6($s3)
    ctx->pc = 0x1f55c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1f55c4: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x1f55c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f55c8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f55c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f55cc: 0x0  nop
    ctx->pc = 0x1f55ccu;
    // NOP
    // 0x1f55d0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f55d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f55d4: 0x46012818  adda.s      $f5, $f1
    ctx->pc = 0x1f55d4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[1]));
    // 0x1f55d8: 0x4602005c  madd.s      $f1, $f0, $f2
    ctx->pc = 0x1f55d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[2]));
    // 0x1f55dc: 0x46040843  div.s       $f1, $f1, $f4
    ctx->pc = 0x1f55dcu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x1f55e0: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x1f55e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1f55e4: 0x86630008  lh          $v1, 0x8($s3)
    ctx->pc = 0x1f55e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1f55e8: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x1f55e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f55ec: 0xc6230008  lwc1        $f3, 0x8($s1)
    ctx->pc = 0x1f55ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f55f0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f55f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f55f4: 0x0  nop
    ctx->pc = 0x1f55f4u;
    // NOP
    // 0x1f55f8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f55f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f55fc: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1f55fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1f5600: 0x46012818  adda.s      $f5, $f1
    ctx->pc = 0x1f5600u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[1]));
    // 0x1f5604: 0x4603001c  madd.s      $f0, $f0, $f3
    ctx->pc = 0x1f5604u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[3]));
    // 0x1f5608: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x1f5608u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x1f560c: 0x0  nop
    ctx->pc = 0x1f560cu;
    // NOP
    // 0x1f5610: 0x0  nop
    ctx->pc = 0x1f5610u;
    // NOP
    // 0x1f5614: 0x10000211  b           . + 4 + (0x211 << 2)
    ctx->pc = 0x1F5614u;
    {
        const bool branch_taken_0x1f5614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5614u;
        // 0x1f5618: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5614) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F561Cu;
label_1f561c:
    // 0x1f561c: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f561cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5620: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1f5620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1f5624: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1f5624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1f5628: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5628u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f562c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1f562cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1f5630: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1f5630u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1f5634: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x1f5634u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1f5638: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5638u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f563c: 0x0  nop
    ctx->pc = 0x1f563cu;
    // NOP
    // 0x1f5640: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5640u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5644: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x1f5644u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1f5648: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f564c: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x1f564cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1f5650: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5654: 0x96630010  lhu         $v1, 0x10($s3)
    ctx->pc = 0x1f5654u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1f5658: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f5658u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f565c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f565cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f5660: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5660u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5664: 0x0  nop
    ctx->pc = 0x1f5664u;
    // NOP
    // 0x1f5668: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f5668u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f566c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1f566cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1f5670: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1f5670u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f5674: 0x86630006  lh          $v1, 0x6($s3)
    ctx->pc = 0x1f5674u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1f5678: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5678u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f567c: 0x0  nop
    ctx->pc = 0x1f567cu;
    // NOP
    // 0x1f5680: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5680u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5684: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1f5684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1f5688: 0x86630008  lh          $v1, 0x8($s3)
    ctx->pc = 0x1f5688u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1f568c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f568cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5690: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5690u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5694: 0x0  nop
    ctx->pc = 0x1f5694u;
    // NOP
    // 0x1f5698: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f5698u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f569c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f569cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f56a0: 0x100001ee  b           . + 4 + (0x1EE << 2)
    ctx->pc = 0x1F56A0u;
    {
        const bool branch_taken_0x1f56a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F56A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F56A0u;
        // 0x1f56a4: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f56a0) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F56A8u;
label_1f56a8:
    // 0x1f56a8: 0x3c0244b2  lui         $v0, 0x44B2
    ctx->pc = 0x1f56a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17586 << 16));
    // 0x1f56ac: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1f56acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1f56b0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f56b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f56b4: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1F56B4u;
    SET_GPR_U32(ctx, 31, 0x1F56BCu);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1F56B4u, 0x1F56BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F56BCu;
label_1f56bc:
    // 0x1f56bc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f56bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f56c0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f56c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f56c4: 0x90632142  lbu         $v1, 0x2142($v1)
    ctx->pc = 0x1f56c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572142u));
    // 0x1f56c8: 0xa480214a  sh          $zero, 0x214A($a0)
    ctx->pc = 0x1f56c8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57214Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x57214Au, _value); } while (0);
    // 0x1f56cc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f56ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f56d0: 0x1064013c  beq         $v1, $a0, . + 4 + (0x13C << 2)
    ctx->pc = 0x1F56D0u;
    {
        const bool branch_taken_0x1f56d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f56d0) {
            ctx->pc = 0x1F5BC4u;
            goto label_1f5bc4;
        }
    }
    ctx->pc = 0x1F56D8u;
    // 0x1f56d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f56d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f56dc: 0x106400b1  beq         $v1, $a0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x1F56DCu;
    {
        const bool branch_taken_0x1f56dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f56dc) {
            ctx->pc = 0x1F59A4u;
            goto label_1f59a4;
        }
    }
    ctx->pc = 0x1F56E4u;
    // 0x1f56e4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F56E4u;
    {
        const bool branch_taken_0x1f56e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f56e4) {
            ctx->pc = 0x1F56F4u;
            goto label_1f56f4;
        }
    }
    ctx->pc = 0x1F56ECu;
    // 0x1f56ec: 0x100001db  b           . + 4 + (0x1DB << 2)
    ctx->pc = 0x1F56ECu;
    {
        const bool branch_taken_0x1f56ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f56ec) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F56F4u;
label_1f56f4:
    // 0x1f56f4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F56F4u;
    SET_GPR_U32(ctx, 31, 0x1F56FCu);
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F56F4u, 0x1F56FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F56FCu;
label_1f56fc:
    // 0x1f56fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f56fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f5700: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1f5700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f5704: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5704u;
    {
        const bool branch_taken_0x1f5704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f5704) {
            ctx->pc = 0x1F571Cu;
            goto label_1f571c;
        }
    }
    ctx->pc = 0x1F570Cu;
    // 0x1f570c: 0xc2f0128  jal         func_BC04A0
    ctx->pc = 0x1F570Cu;
    SET_GPR_U32(ctx, 31, 0x1F5714u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x1F570Cu, 0x1F5714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5714u;
label_1f5714:
    // 0x1f5714: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F5714u;
    {
        const bool branch_taken_0x1f5714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5714) {
            ctx->pc = 0x1F573Cu;
            goto label_1f573c;
        }
    }
    ctx->pc = 0x1F571Cu;
label_1f571c:
    // 0x1f571c: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F571Cu;
    SET_GPR_U32(ctx, 31, 0x1F5724u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F571Cu, 0x1F5724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5724u;
label_1f5724:
    // 0x1f5724: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5724u;
    {
        const bool branch_taken_0x1f5724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5724) {
            ctx->pc = 0x1F573Cu;
            goto label_1f573c;
        }
    }
    ctx->pc = 0x1F572Cu;
    // 0x1f572c: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F572Cu;
    SET_GPR_U32(ctx, 31, 0x1F5734u);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F572Cu, 0x1F5734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5734u;
label_1f5734:
    // 0x1f5734: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1F5734u;
    {
        const bool branch_taken_0x1f5734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5734) {
            ctx->pc = 0x1F57A8u;
            goto label_1f57a8;
        }
    }
    ctx->pc = 0x1F573Cu;
label_1f573c:
    // 0x1f573c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f573cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5740: 0x9063184c  lbu         $v1, 0x184C($v1)
    ctx->pc = 0x1f5740u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x1f5744: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F5744u;
    {
        const bool branch_taken_0x1f5744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5744) {
            ctx->pc = 0x1F57A8u;
            goto label_1f57a8;
        }
    }
    ctx->pc = 0x1F574Cu;
    // 0x1f574c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f574cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f5750: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f5750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f5754: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F5754u;
    {
        const bool branch_taken_0x1f5754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f5754) {
            ctx->pc = 0x1F5770u;
            goto label_1f5770;
        }
    }
    ctx->pc = 0x1F575Cu;
    // 0x1f575c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f575cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f5760: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1f5760u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f5764: 0x0  nop
    ctx->pc = 0x1f5764u;
    // NOP
    // 0x1f5768: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5768u;
    {
        const bool branch_taken_0x1f5768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5768u;
        // 0x1f576c: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5768) {
            ctx->pc = 0x1F5774u;
            goto label_1f5774;
        }
    }
    ctx->pc = 0x1F5770u;
label_1f5770:
    // 0x1f5770: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f5770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f5774:
    // 0x1f5774: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f5774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f5778: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f5778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f577c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f577cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f5780: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x1f5780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x1f5784: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1f5784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1f5788: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1f5788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1f578c: 0xc0996cc  jal         func_265B30
    ctx->pc = 0x1F578Cu;
    SET_GPR_U32(ctx, 31, 0x1F5794u);
    ctx->pc = 0x1F5790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F578Cu;
    // 0x1f5790: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B30u, 0x1F578Cu, 0x1F5794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5794u;
label_1f5794:
    // 0x1f5794: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x1f5794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5798: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1f5798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f579c: 0xe7a100ac  swc1        $f1, 0xAC($sp)
    ctx->pc = 0x1f579cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x1f57a0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1F57A0u;
    {
        const bool branch_taken_0x1f57a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F57A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F57A0u;
        // 0x1f57a4: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f57a0) {
            ctx->pc = 0x1F5820u;
            goto label_1f5820;
        }
    }
    ctx->pc = 0x1F57A8u;
label_1f57a8:
    // 0x1f57a8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f57a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f57ac: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1f57acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f57b0: 0x90651924  lbu         $a1, 0x1924($v1)
    ctx->pc = 0x1f57b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f57b4: 0x10a403a4  beq         $a1, $a0, . + 4 + (0x3A4 << 2)
    ctx->pc = 0x1F57B4u;
    {
        const bool branch_taken_0x1f57b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f57b4) {
            ctx->pc = 0x1F6648u;
            goto label_1f6648;
        }
    }
    ctx->pc = 0x1F57BCu;
    // 0x1f57bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f57bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f57c0: 0x10a303a1  beq         $a1, $v1, . + 4 + (0x3A1 << 2)
    ctx->pc = 0x1F57C0u;
    {
        const bool branch_taken_0x1f57c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f57c0) {
            ctx->pc = 0x1F6648u;
            goto label_1f6648;
        }
    }
    ctx->pc = 0x1F57C8u;
label_1f57c8:
    // 0x1f57c8: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x1f57c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f57cc: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x1f57ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f57d0: 0xe7a100ac  swc1        $f1, 0xAC($sp)
    ctx->pc = 0x1f57d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x1f57d4: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f57d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1f57d8: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x1f57d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
label_1f57dc:
    // 0x1f57dc: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f57dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f57e0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f57e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f57e4: 0x0  nop
    ctx->pc = 0x1f57e4u;
    // NOP
    // 0x1f57e8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f57e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f57ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f57ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f57f0: 0x450103b7  bc1t        . + 4 + (0x3B7 << 2)
    ctx->pc = 0x1F57F0u;
    {
        const bool branch_taken_0x1f57f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f57f0) {
            ctx->pc = 0x1F66D0u;
            goto label_1f66d0;
        }
    }
    ctx->pc = 0x1F57F8u;
label_1f57f8:
    // 0x1f57f8: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x1f57f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x1f57fc: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f57fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5800: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1f5800u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1f5804: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5804u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5808: 0x0  nop
    ctx->pc = 0x1f5808u;
    // NOP
    // 0x1f580c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f580cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f5810: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f5810u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5814: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5814u;
    {
        const bool branch_taken_0x1f5814 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5814) {
            ctx->pc = 0x1F5820u;
            goto label_1f5820;
        }
    }
    ctx->pc = 0x1F581Cu;
    // 0x1f581c: 0xe7a100ac  swc1        $f1, 0xAC($sp)
    ctx->pc = 0x1f581cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
label_1f5820:
    // 0x1f5820: 0x8663000c  lh          $v1, 0xC($s3)
    ctx->pc = 0x1f5820u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1f5824: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x1f5824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5828: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5828u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f582c: 0x0  nop
    ctx->pc = 0x1f582cu;
    // NOP
    // 0x1f5830: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5830u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5834: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f5834u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5838: 0x450103a7  bc1t        . + 4 + (0x3A7 << 2)
    ctx->pc = 0x1F5838u;
    {
        const bool branch_taken_0x1f5838 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5838) {
            ctx->pc = 0x1F66D8u;
            goto label_1f66d8;
        }
    }
    ctx->pc = 0x1F5840u;
    // 0x1f5840: 0x8663000a  lh          $v1, 0xA($s3)
    ctx->pc = 0x1f5840u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x1f5844: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5844u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5848: 0x0  nop
    ctx->pc = 0x1f5848u;
    // NOP
    // 0x1f584c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f584cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5850: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f5850u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5854: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5854u;
    {
        const bool branch_taken_0x1f5854 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5854) {
            ctx->pc = 0x1F5860u;
            goto label_1f5860;
        }
    }
    ctx->pc = 0x1F585Cu;
    // 0x1f585c: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f585cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
label_1f5860:
    // 0x1f5860: 0x12800038  beqz        $s4, . + 4 + (0x38 << 2)
    ctx->pc = 0x1F5860u;
    {
        const bool branch_taken_0x1f5860 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5860) {
            ctx->pc = 0x1F5944u;
            goto label_1f5944;
        }
    }
    ctx->pc = 0x1F5868u;
    // 0x1f5868: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f586c: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x1f586cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x1f5870: 0xc7a10088  lwc1        $f1, 0x88($sp)
    ctx->pc = 0x1f5870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5874: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x1f5874u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f5878: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1f5878u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f587c: 0x3c034110  lui         $v1, 0x4110
    ctx->pc = 0x1f587cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16656 << 16));
    // 0x1f5880: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f5880u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f5884: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f5884u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f5888: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f5888u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f588c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f588cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5890: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1f5890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1f5894: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x1f5894u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1f5898: 0xc7a1008c  lwc1        $f1, 0x8C($sp)
    ctx->pc = 0x1f5898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f589c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f589cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f58a0: 0x0  nop
    ctx->pc = 0x1f58a0u;
    // NOP
    // 0x1f58a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f58a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f58a8: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f58a8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f58ac: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f58acu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f58b0: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f58b0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f58b4: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x1f58b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1f58b8: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f58b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f58bc: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x1f58bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f58c0: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f58c0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f58c4: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f58c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f58c8: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f58c8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f58cc: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x1f58ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1f58d0: 0x86630004  lh          $v1, 0x4($s3)
    ctx->pc = 0x1f58d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1f58d4: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f58d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f58d8: 0xc7a20098  lwc1        $f2, 0x98($sp)
    ctx->pc = 0x1f58d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f58dc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f58dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f58e0: 0x0  nop
    ctx->pc = 0x1f58e0u;
    // NOP
    // 0x1f58e4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f58e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f58e8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f58e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f58ec: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f58ecu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f58f0: 0x4602281c  madd.s      $f0, $f5, $f2
    ctx->pc = 0x1f58f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x1f58f4: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f58f4u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f58f8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1f58f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f58fc: 0x86630006  lh          $v1, 0x6($s3)
    ctx->pc = 0x1f58fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1f5900: 0xc7a1009c  lwc1        $f1, 0x9C($sp)
    ctx->pc = 0x1f5900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5904: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5904u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5908: 0x0  nop
    ctx->pc = 0x1f5908u;
    // NOP
    // 0x1f590c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f590cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5910: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f5910u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f5914: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f5914u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f5918: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5918u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f591c: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1f591cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1f5920: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5924: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x1f5924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5928: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f5928u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f592c: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f592cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f5930: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5930u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5934: 0x0  nop
    ctx->pc = 0x1f5934u;
    // NOP
    // 0x1f5938: 0x0  nop
    ctx->pc = 0x1f5938u;
    // NOP
    // 0x1f593c: 0x10000147  b           . + 4 + (0x147 << 2)
    ctx->pc = 0x1F593Cu;
    {
        const bool branch_taken_0x1f593c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F593Cu;
        // 0x1f5940: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f593c) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F5944u;
label_1f5944:
    // 0x1f5944: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5948: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1f5948u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1f594c: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x1f594cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1f5950: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5950u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5954: 0x0  nop
    ctx->pc = 0x1f5954u;
    // NOP
    // 0x1f5958: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5958u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f595c: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x1f595cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1f5960: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5964: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x1f5964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1f5968: 0x86630004  lh          $v1, 0x4($s3)
    ctx->pc = 0x1f5968u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1f596c: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f596cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5970: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5970u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5974: 0x0  nop
    ctx->pc = 0x1f5974u;
    // NOP
    // 0x1f5978: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f5978u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f597c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f597cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f5980: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1f5980u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f5984: 0x86630006  lh          $v1, 0x6($s3)
    ctx->pc = 0x1f5984u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1f5988: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5988u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f598c: 0x0  nop
    ctx->pc = 0x1f598cu;
    // NOP
    // 0x1f5990: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5990u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5994: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1f5994u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1f5998: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f599c: 0x1000012f  b           . + 4 + (0x12F << 2)
    ctx->pc = 0x1F599Cu;
    {
        const bool branch_taken_0x1f599c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F59A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F599Cu;
        // 0x1f59a0: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f599c) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F59A4u;
label_1f59a4:
    // 0x1f59a4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f59a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f59a8: 0x8c63213c  lw          $v1, 0x213C($v1)
    ctx->pc = 0x1f59a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57213Cu));
    // 0x1f59ac: 0x1460012b  bnez        $v1, . + 4 + (0x12B << 2)
    ctx->pc = 0x1F59ACu;
    {
        const bool branch_taken_0x1f59ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f59ac) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F59B4u;
    // 0x1f59b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f59b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f59b8: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x1f59b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1f59bc: 0x8c631930  lw          $v1, 0x1930($v1)
    ctx->pc = 0x1f59bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x571930u));
    // 0x1f59c0: 0x10640347  beq         $v1, $a0, . + 4 + (0x347 << 2)
    ctx->pc = 0x1F59C0u;
    {
        const bool branch_taken_0x1f59c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f59c0) {
            ctx->pc = 0x1F66E0u;
            goto label_1f66e0;
        }
    }
    ctx->pc = 0x1F59C8u;
    // 0x1f59c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f59c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f59cc: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x1f59ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x1f59d0: 0xc7a20078  lwc1        $f2, 0x78($sp)
    ctx->pc = 0x1f59d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f59d4: 0x8664000e  lh          $a0, 0xE($s3)
    ctx->pc = 0x1f59d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x1f59d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f59d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f59dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f59dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f59e0: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x1f59e0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f59e4: 0xc4601934  lwc1        $f0, 0x1934($v1)
    ctx->pc = 0x1f59e4u;
    { uint32_t bits = FAST_READ32(0x571934u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f59e8: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x1f59e8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f59ec: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x1f59ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f59f0: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x1f59f0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x1f59f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f59f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f59f8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f59f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f59fc: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f59fcu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5a00: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5a00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1f5a04: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f5a04u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5a08: 0x0  nop
    ctx->pc = 0x1f5a08u;
    // NOP
    // 0x1f5a0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5a0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5a10: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1f5a10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5a14: 0x45010335  bc1t        . + 4 + (0x335 << 2)
    ctx->pc = 0x1F5A14u;
    {
        const bool branch_taken_0x1f5a14 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F5A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5A14u;
        // 0x1f5a18: 0xe7a200ac  swc1        $f2, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5a14) {
            ctx->pc = 0x1F66ECu;
            goto label_1f66ec;
        }
    }
    ctx->pc = 0x1F5A1Cu;
label_1f5a1c:
    // 0x1f5a1c: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x1f5a1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x1f5a20: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5a24: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1f5a24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1f5a28: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5a28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5a2c: 0x0  nop
    ctx->pc = 0x1f5a2cu;
    // NOP
    // 0x1f5a30: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f5a30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f5a34: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f5a34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5a38: 0x4500032e  bc1f        . + 4 + (0x32E << 2)
    ctx->pc = 0x1F5A38u;
    {
        const bool branch_taken_0x1f5a38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5a38) {
            ctx->pc = 0x1F66F4u;
            goto label_1f66f4;
        }
    }
    ctx->pc = 0x1F5A40u;
label_1f5a40:
    // 0x1f5a40: 0x8663000c  lh          $v1, 0xC($s3)
    ctx->pc = 0x1f5a40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1f5a44: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x1f5a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5a48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5a48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5a4c: 0x0  nop
    ctx->pc = 0x1f5a4cu;
    // NOP
    // 0x1f5a50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5a50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5a54: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f5a54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5a58: 0x45010328  bc1t        . + 4 + (0x328 << 2)
    ctx->pc = 0x1F5A58u;
    {
        const bool branch_taken_0x1f5a58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5a58) {
            ctx->pc = 0x1F66FCu;
            goto label_1f66fc;
        }
    }
    ctx->pc = 0x1F5A60u;
    // 0x1f5a60: 0x8663000a  lh          $v1, 0xA($s3)
    ctx->pc = 0x1f5a60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x1f5a64: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5a64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5a68: 0x0  nop
    ctx->pc = 0x1f5a68u;
    // NOP
    // 0x1f5a6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5a6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5a70: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f5a70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5a74: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5A74u;
    {
        const bool branch_taken_0x1f5a74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5a74) {
            ctx->pc = 0x1F5A80u;
            goto label_1f5a80;
        }
    }
    ctx->pc = 0x1F5A7Cu;
    // 0x1f5a7c: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5a7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
label_1f5a80:
    // 0x1f5a80: 0x12800038  beqz        $s4, . + 4 + (0x38 << 2)
    ctx->pc = 0x1F5A80u;
    {
        const bool branch_taken_0x1f5a80 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5a80) {
            ctx->pc = 0x1F5B64u;
            goto label_1f5b64;
        }
    }
    ctx->pc = 0x1F5A88u;
    // 0x1f5a88: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5a8c: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x1f5a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x1f5a90: 0xc7a10088  lwc1        $f1, 0x88($sp)
    ctx->pc = 0x1f5a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5a94: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x1f5a94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f5a98: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1f5a98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f5a9c: 0x3c034110  lui         $v1, 0x4110
    ctx->pc = 0x1f5a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16656 << 16));
    // 0x1f5aa0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f5aa0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f5aa4: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f5aa4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f5aa8: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f5aa8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f5aac: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5aacu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5ab0: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1f5ab0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1f5ab4: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x1f5ab4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1f5ab8: 0xc7a1008c  lwc1        $f1, 0x8C($sp)
    ctx->pc = 0x1f5ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5abc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5abcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5ac0: 0x0  nop
    ctx->pc = 0x1f5ac0u;
    // NOP
    // 0x1f5ac4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5ac4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5ac8: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f5ac8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f5acc: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f5accu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f5ad0: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5ad0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5ad4: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x1f5ad4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1f5ad8: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5adc: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x1f5adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5ae0: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f5ae0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f5ae4: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f5ae4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f5ae8: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5ae8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5aec: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x1f5aecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1f5af0: 0x86630004  lh          $v1, 0x4($s3)
    ctx->pc = 0x1f5af0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1f5af4: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5af8: 0xc7a20098  lwc1        $f2, 0x98($sp)
    ctx->pc = 0x1f5af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f5afc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5afcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5b00: 0x0  nop
    ctx->pc = 0x1f5b00u;
    // NOP
    // 0x1f5b04: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f5b04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f5b08: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f5b08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f5b0c: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f5b0cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f5b10: 0x4602281c  madd.s      $f0, $f5, $f2
    ctx->pc = 0x1f5b10u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x1f5b14: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5b14u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5b18: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1f5b18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f5b1c: 0x86630006  lh          $v1, 0x6($s3)
    ctx->pc = 0x1f5b1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1f5b20: 0xc7a1009c  lwc1        $f1, 0x9C($sp)
    ctx->pc = 0x1f5b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5b24: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5b24u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5b28: 0x0  nop
    ctx->pc = 0x1f5b28u;
    // NOP
    // 0x1f5b2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5b2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5b30: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f5b30u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f5b34: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f5b34u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f5b38: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5b38u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5b3c: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1f5b3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1f5b40: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5b44: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x1f5b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5b48: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f5b48u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f5b4c: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f5b4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f5b50: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5b50u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5b54: 0x0  nop
    ctx->pc = 0x1f5b54u;
    // NOP
    // 0x1f5b58: 0x0  nop
    ctx->pc = 0x1f5b58u;
    // NOP
    // 0x1f5b5c: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x1F5B5Cu;
    {
        const bool branch_taken_0x1f5b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B5Cu;
        // 0x1f5b60: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b5c) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F5B64u;
label_1f5b64:
    // 0x1f5b64: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5b68: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1f5b68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1f5b6c: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x1f5b6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1f5b70: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5b70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5b74: 0x0  nop
    ctx->pc = 0x1f5b74u;
    // NOP
    // 0x1f5b78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5b78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5b7c: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x1f5b7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1f5b80: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5b84: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x1f5b84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1f5b88: 0x86630004  lh          $v1, 0x4($s3)
    ctx->pc = 0x1f5b88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1f5b8c: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5b90: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5b90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5b94: 0x0  nop
    ctx->pc = 0x1f5b94u;
    // NOP
    // 0x1f5b98: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f5b98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f5b9c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f5b9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f5ba0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1f5ba0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f5ba4: 0x86630006  lh          $v1, 0x6($s3)
    ctx->pc = 0x1f5ba4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1f5ba8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5ba8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5bac: 0x0  nop
    ctx->pc = 0x1f5bacu;
    // NOP
    // 0x1f5bb0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5bb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5bb4: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1f5bb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1f5bb8: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5bbc: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x1F5BBCu;
    {
        const bool branch_taken_0x1f5bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5BBCu;
        // 0x1f5bc0: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5bbc) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F5BC4u;
label_1f5bc4:
    // 0x1f5bc4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5bc8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1f5bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f5bcc: 0x90651924  lbu         $a1, 0x1924($v1)
    ctx->pc = 0x1f5bccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f5bd0: 0x10a402cc  beq         $a1, $a0, . + 4 + (0x2CC << 2)
    ctx->pc = 0x1F5BD0u;
    {
        const bool branch_taken_0x1f5bd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f5bd0) {
            ctx->pc = 0x1F6704u;
            goto label_1f6704;
        }
    }
    ctx->pc = 0x1F5BD8u;
    // 0x1f5bd8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f5bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f5bdc: 0x10a302c9  beq         $a1, $v1, . + 4 + (0x2C9 << 2)
    ctx->pc = 0x1F5BDCu;
    {
        const bool branch_taken_0x1f5bdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f5bdc) {
            ctx->pc = 0x1F6704u;
            goto label_1f6704;
        }
    }
    ctx->pc = 0x1F5BE4u;
label_1f5be4:
    // 0x1f5be4: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x1f5be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5be8: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x1f5be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5bec: 0xc7a2007c  lwc1        $f2, 0x7C($sp)
    ctx->pc = 0x1f5becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f5bf0: 0xe7a100ac  swc1        $f1, 0xAC($sp)
    ctx->pc = 0x1f5bf0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x1f5bf4: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5bf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1f5bf8: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x1f5bf8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
label_1f5bfc:
    // 0x1f5bfc: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5c00: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5c00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5c04: 0x0  nop
    ctx->pc = 0x1f5c04u;
    // NOP
    // 0x1f5c08: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f5c08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f5c0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f5c0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5c10: 0x450102df  bc1t        . + 4 + (0x2DF << 2)
    ctx->pc = 0x1F5C10u;
    {
        const bool branch_taken_0x1f5c10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5c10) {
            ctx->pc = 0x1F6790u;
            goto label_1f6790;
        }
    }
    ctx->pc = 0x1F5C18u;
label_1f5c18:
    // 0x1f5c18: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x1f5c18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x1f5c1c: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5c20: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1f5c20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1f5c24: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5c24u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5c28: 0x0  nop
    ctx->pc = 0x1f5c28u;
    // NOP
    // 0x1f5c2c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f5c2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f5c30: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f5c30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5c34: 0x450002d8  bc1f        . + 4 + (0x2D8 << 2)
    ctx->pc = 0x1F5C34u;
    {
        const bool branch_taken_0x1f5c34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5c34) {
            ctx->pc = 0x1F6798u;
            goto label_1f6798;
        }
    }
    ctx->pc = 0x1F5C3Cu;
label_1f5c3c:
    // 0x1f5c3c: 0x8663000c  lh          $v1, 0xC($s3)
    ctx->pc = 0x1f5c3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1f5c40: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x1f5c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5c44: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5c44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5c48: 0x0  nop
    ctx->pc = 0x1f5c48u;
    // NOP
    // 0x1f5c4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5c4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5c50: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f5c50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5c54: 0x450102d2  bc1t        . + 4 + (0x2D2 << 2)
    ctx->pc = 0x1F5C54u;
    {
        const bool branch_taken_0x1f5c54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5c54) {
            ctx->pc = 0x1F67A0u;
            goto label_1f67a0;
        }
    }
    ctx->pc = 0x1F5C5Cu;
    // 0x1f5c5c: 0x8663000a  lh          $v1, 0xA($s3)
    ctx->pc = 0x1f5c5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x1f5c60: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5c60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5c64: 0x0  nop
    ctx->pc = 0x1f5c64u;
    // NOP
    // 0x1f5c68: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5c68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5c6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f5c6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5c70: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5C70u;
    {
        const bool branch_taken_0x1f5c70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5c70) {
            ctx->pc = 0x1F5C7Cu;
            goto label_1f5c7c;
        }
    }
    ctx->pc = 0x1F5C78u;
    // 0x1f5c78: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
label_1f5c7c:
    // 0x1f5c7c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5c80: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1f5c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f5c84: 0x90651924  lbu         $a1, 0x1924($v1)
    ctx->pc = 0x1f5c84u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f5c88: 0x10a40006  beq         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F5C88u;
    {
        const bool branch_taken_0x1f5c88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f5c88) {
            ctx->pc = 0x1F5CA4u;
            goto label_1f5ca4;
        }
    }
    ctx->pc = 0x1F5C90u;
    // 0x1f5c90: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f5c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f5c94: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5C94u;
    {
        const bool branch_taken_0x1f5c94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f5c94) {
            ctx->pc = 0x1F5CA4u;
            goto label_1f5ca4;
        }
    }
    ctx->pc = 0x1F5C9Cu;
    // 0x1f5c9c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1F5C9Cu;
    {
        const bool branch_taken_0x1f5c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5c9c) {
            ctx->pc = 0x1F5D18u;
            goto label_1f5d18;
        }
    }
    ctx->pc = 0x1F5CA4u;
label_1f5ca4:
    // 0x1f5ca4: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1f5ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1f5ca8: 0x9063f5d2  lbu         $v1, -0xA2E($v1)
    ctx->pc = 0x1f5ca8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7F5D2u));
    // 0x1f5cac: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F5CACu;
    {
        const bool branch_taken_0x1f5cac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5cac) {
            ctx->pc = 0x1F5D18u;
            goto label_1f5d18;
        }
    }
    ctx->pc = 0x1F5CB4u;
    // 0x1f5cb4: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5cb8: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1f5cb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1f5cbc: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x1f5cbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1f5cc0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5cc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5cc4: 0x0  nop
    ctx->pc = 0x1f5cc4u;
    // NOP
    // 0x1f5cc8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5cc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5ccc: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1f5cccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f5cd0: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x1f5cd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1f5cd4: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5cd8: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x1f5cd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1f5cdc: 0x86630004  lh          $v1, 0x4($s3)
    ctx->pc = 0x1f5cdcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1f5ce0: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5ce4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5ce4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5ce8: 0x0  nop
    ctx->pc = 0x1f5ce8u;
    // NOP
    // 0x1f5cec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f5cecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f5cf0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f5cf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f5cf4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1f5cf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f5cf8: 0x86630006  lh          $v1, 0x6($s3)
    ctx->pc = 0x1f5cf8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1f5cfc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5cfcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5d00: 0x0  nop
    ctx->pc = 0x1f5d00u;
    // NOP
    // 0x1f5d04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5d04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5d08: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1f5d08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1f5d0c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5d10: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x1F5D10u;
    {
        const bool branch_taken_0x1f5d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5D10u;
        // 0x1f5d14: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5d10) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F5D18u;
label_1f5d18:
    // 0x1f5d18: 0x12800038  beqz        $s4, . + 4 + (0x38 << 2)
    ctx->pc = 0x1F5D18u;
    {
        const bool branch_taken_0x1f5d18 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5d18) {
            ctx->pc = 0x1F5DFCu;
            goto label_1f5dfc;
        }
    }
    ctx->pc = 0x1F5D20u;
    // 0x1f5d20: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5d24: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x1f5d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x1f5d28: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x1f5d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5d2c: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x1f5d2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f5d30: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1f5d30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f5d34: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x1f5d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x1f5d38: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f5d38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f5d3c: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f5d3cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f5d40: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f5d40u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f5d44: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5d44u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5d48: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1f5d48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1f5d4c: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x1f5d4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1f5d50: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x1f5d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5d54: 0x46022018  adda.s      $f4, $f2
    ctx->pc = 0x1f5d54u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[2]));
    // 0x1f5d58: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5d58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5d5c: 0x0  nop
    ctx->pc = 0x1f5d5cu;
    // NOP
    // 0x1f5d60: 0x4600281c  madd.s      $f0, $f5, $f0
    ctx->pc = 0x1f5d60u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
    // 0x1f5d64: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f5d64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f5d68: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f5d68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f5d6c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5d6cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5d70: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x1f5d70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1f5d74: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5d78: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x1f5d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5d7c: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f5d7cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f5d80: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f5d80u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f5d84: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5d84u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5d88: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x1f5d88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1f5d8c: 0x86630004  lh          $v1, 0x4($s3)
    ctx->pc = 0x1f5d8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1f5d90: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5d94: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1f5d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5d98: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f5d98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f5d9c: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f5d9cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f5da0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f5da0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f5da4: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f5da4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f5da8: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1f5da8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f5dac: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5dacu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5db0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1f5db0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f5db4: 0x86630006  lh          $v1, 0x6($s3)
    ctx->pc = 0x1f5db4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1f5db8: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x1f5db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5dbc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5dbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5dc0: 0x0  nop
    ctx->pc = 0x1f5dc0u;
    // NOP
    // 0x1f5dc4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5dc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5dc8: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f5dc8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f5dcc: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f5dccu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f5dd0: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5dd0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5dd4: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1f5dd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1f5dd8: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5ddc: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x1f5ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5de0: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f5de0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f5de4: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1f5de4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1f5de8: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5de8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f5dec: 0x0  nop
    ctx->pc = 0x1f5decu;
    // NOP
    // 0x1f5df0: 0x0  nop
    ctx->pc = 0x1f5df0u;
    // NOP
    // 0x1f5df4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1F5DF4u;
    {
        const bool branch_taken_0x1f5df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5DF4u;
        // 0x1f5df8: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5df4) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F5DFCu;
label_1f5dfc:
    // 0x1f5dfc: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5e00: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1f5e00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1f5e04: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x1f5e04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1f5e08: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5e08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5e0c: 0x0  nop
    ctx->pc = 0x1f5e0cu;
    // NOP
    // 0x1f5e10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5e10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5e14: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1f5e14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f5e18: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x1f5e18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1f5e1c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5e20: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x1f5e20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1f5e24: 0x86630004  lh          $v1, 0x4($s3)
    ctx->pc = 0x1f5e24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1f5e28: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f5e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5e2c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5e2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5e30: 0x0  nop
    ctx->pc = 0x1f5e30u;
    // NOP
    // 0x1f5e34: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f5e34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f5e38: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f5e38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f5e3c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1f5e3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f5e40: 0x86630006  lh          $v1, 0x6($s3)
    ctx->pc = 0x1f5e40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1f5e44: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f5e44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5e48: 0x0  nop
    ctx->pc = 0x1f5e48u;
    // NOP
    // 0x1f5e4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5e4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5e50: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1f5e50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1f5e54: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f5e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5e58: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x1f5e58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_1f5e5c:
    // 0x1f5e5c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5e60: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1f5e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f5e64: 0x8c632150  lw          $v1, 0x2150($v1)
    ctx->pc = 0x1f5e64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x572150u));
    // 0x1f5e68: 0x1464024f  bne         $v1, $a0, . + 4 + (0x24F << 2)
    ctx->pc = 0x1F5E68u;
    {
        const bool branch_taken_0x1f5e68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1f5e68) {
            ctx->pc = 0x1F67A8u;
            goto label_1f67a8;
        }
    }
    ctx->pc = 0x1F5E70u;
    // 0x1f5e70: 0x1000025b  b           . + 4 + (0x25B << 2)
    ctx->pc = 0x1F5E70u;
    {
        const bool branch_taken_0x1f5e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E70u;
        // 0x1f5e74: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e70) {
            ctx->pc = 0x1F67E0u;
            goto label_1f67e0;
        }
    }
    ctx->pc = 0x1F5E78u;
label_1f5e78:
    // 0x1f5e78: 0x1000faa7  b           . + 4 + (-0x559 << 2)
    ctx->pc = 0x1F5E78u;
    {
        const bool branch_taken_0x1f5e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E78u;
        // 0x1f5e7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e78) {
            ctx->pc = 0x1F4918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4918;
        }
    }
    ctx->pc = 0x1F5E80u;
label_1f5e80:
    // 0x1f5e80: 0xaf809ca4  sw          $zero, -0x635C($gp)
    ctx->pc = 0x1f5e80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941860), GPR_U32(ctx, 0));
    // 0x1f5e84: 0x1000fabc  b           . + 4 + (-0x544 << 2)
    ctx->pc = 0x1F5E84u;
    {
        const bool branch_taken_0x1f5e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E84u;
        // 0x1f5e88: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e84) {
            ctx->pc = 0x1F4978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4978;
        }
    }
    ctx->pc = 0x1F5E8Cu;
label_1f5e8c:
    // 0x1f5e8c: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F5E8Cu;
    SET_GPR_U32(ctx, 31, 0x1F5E94u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F5E8Cu, 0x1F5E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5E94u;
label_1f5e94:
    // 0x1f5e94: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F5E94u;
    {
        const bool branch_taken_0x1f5e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5e94) {
            ctx->pc = 0x1F5EC0u;
            goto label_1f5ec0;
        }
    }
    ctx->pc = 0x1F5E9Cu;
label_1f5e9c:
    // 0x1f5e9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f5e9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f5ea0:
    // 0x1f5ea0: 0x1040fab5  beqz        $v0, . + 4 + (-0x54B << 2)
    ctx->pc = 0x1F5EA0u;
    {
        const bool branch_taken_0x1f5ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5ea0) {
            ctx->pc = 0x1F4978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4978;
        }
    }
    ctx->pc = 0x1F5EA8u;
    // 0x1f5ea8: 0xc07bc08  jal         func_1EF020
    ctx->pc = 0x1F5EA8u;
    SET_GPR_U32(ctx, 31, 0x1F5EB0u);
    ctx->pc = 0x1EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF020u, 0x1F5EA8u, 0x1F5EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5EB0u;
label_1f5eb0:
    // 0x1f5eb0: 0x1440fab1  bnez        $v0, . + 4 + (-0x54F << 2)
    ctx->pc = 0x1F5EB0u;
    {
        const bool branch_taken_0x1f5eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5eb0) {
            ctx->pc = 0x1F4978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4978;
        }
    }
    ctx->pc = 0x1F5EB8u;
    // 0x1f5eb8: 0x1000faaf  b           . + 4 + (-0x551 << 2)
    ctx->pc = 0x1F5EB8u;
    {
        const bool branch_taken_0x1f5eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5EB8u;
        // 0x1f5ebc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5eb8) {
            ctx->pc = 0x1F4978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4978;
        }
    }
    ctx->pc = 0x1F5EC0u;
label_1f5ec0:
    // 0x1f5ec0: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F5EC0u;
    SET_GPR_U32(ctx, 31, 0x1F5EC8u);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F5EC0u, 0x1F5EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5EC8u;
label_1f5ec8:
    // 0x1f5ec8: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1F5EC8u;
    {
        const bool branch_taken_0x1f5ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5ec8) {
            ctx->pc = 0x1F5E9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5e9c;
        }
    }
    ctx->pc = 0x1F5ED0u;
    // 0x1f5ed0: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F5ED0u;
    SET_GPR_U32(ctx, 31, 0x1F5ED8u);
    ctx->pc = 0x1F5ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5ED0u;
    // 0x1f5ed4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F5ED0u, 0x1F5ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5ED8u;
label_1f5ed8:
    // 0x1f5ed8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f5ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f5edc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1f5edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f5ee0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5EE0u;
    {
        const bool branch_taken_0x1f5ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f5ee0) {
            ctx->pc = 0x1F5EF0u;
            goto label_1f5ef0;
        }
    }
    ctx->pc = 0x1F5EE8u;
label_1f5ee8:
    // 0x1f5ee8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1F5EE8u;
    {
        const bool branch_taken_0x1f5ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5EE8u;
        // 0x1f5eec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5ee8) {
            ctx->pc = 0x1F5EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5ea0;
        }
    }
    ctx->pc = 0x1F5EF0u;
label_1f5ef0:
    // 0x1f5ef0: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F5EF0u;
    SET_GPR_U32(ctx, 31, 0x1F5EF8u);
    ctx->pc = 0x1F5EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5EF0u;
    // 0x1f5ef4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F5EF0u, 0x1F5EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5EF8u;
label_1f5ef8:
    // 0x1f5ef8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f5ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f5efc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1f5efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f5f00: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F5F00u;
    {
        const bool branch_taken_0x1f5f00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f5f00) {
            ctx->pc = 0x1F5EE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5ee8;
        }
    }
    ctx->pc = 0x1F5F08u;
    // 0x1f5f08: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1F5F08u;
    {
        const bool branch_taken_0x1f5f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5F08u;
        // 0x1f5f0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5f08) {
            ctx->pc = 0x1F5EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5ea0;
        }
    }
    ctx->pc = 0x1F5F10u;
label_1f5f10:
    // 0x1f5f10: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x1f5f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f5f14: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5f18: 0x1000fab0  b           . + 4 + (-0x550 << 2)
    ctx->pc = 0x1F5F18u;
    {
        const bool branch_taken_0x1f5f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5F18u;
        // 0x1f5f1c: 0xac64213c  sw          $a0, 0x213C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8508), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5f18) {
            ctx->pc = 0x1F49DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f49dc;
        }
    }
    ctx->pc = 0x1F5F20u;
label_1f5f20:
    // 0x1f5f20: 0xc2001f8  jal         func_8007E0
    ctx->pc = 0x1F5F20u;
    SET_GPR_U32(ctx, 31, 0x1F5F28u);
    ctx->pc = 0x8007E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8007E0u, 0x1F5F20u, 0x1F5F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5F28u;
label_1f5f28:
    // 0x1f5f28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f5f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f5f2c: 0x1043005d  beq         $v0, $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x1F5F2Cu;
    {
        const bool branch_taken_0x1f5f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f5f2c) {
            ctx->pc = 0x1F60A4u;
            goto label_1f60a4;
        }
    }
    ctx->pc = 0x1F5F34u;
    // 0x1f5f34: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f5f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f5f38: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x1f5f38u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x1f5f3c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1f5f3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f5f40: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1f5f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1f5f44: 0x1040fb1f  beqz        $v0, . + 4 + (-0x4E1 << 2)
    ctx->pc = 0x1F5F44u;
    {
        const bool branch_taken_0x1f5f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5f44) {
            ctx->pc = 0x1F4BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4bc4;
        }
    }
    ctx->pc = 0x1F5F4Cu;
    // 0x1f5f4c: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F5F4Cu;
    SET_GPR_U32(ctx, 31, 0x1F5F54u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F5F4Cu, 0x1F5F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5F54u;
label_1f5f54:
    // 0x1f5f54: 0x1440fb1b  bnez        $v0, . + 4 + (-0x4E5 << 2)
    ctx->pc = 0x1F5F54u;
    {
        const bool branch_taken_0x1f5f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5f54) {
            ctx->pc = 0x1F4BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4bc4;
        }
    }
    ctx->pc = 0x1F5F5Cu;
    // 0x1f5f5c: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F5F5Cu;
    SET_GPR_U32(ctx, 31, 0x1F5F64u);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F5F5Cu, 0x1F5F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5F64u;
label_1f5f64:
    // 0x1f5f64: 0x1440fb17  bnez        $v0, . + 4 + (-0x4E9 << 2)
    ctx->pc = 0x1F5F64u;
    {
        const bool branch_taken_0x1f5f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5f64) {
            ctx->pc = 0x1F4BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4bc4;
        }
    }
    ctx->pc = 0x1F5F6Cu;
    // 0x1f5f6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f5f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f5f70: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x1f5f70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x1f5f74: 0x90462143  lbu         $a2, 0x2143($v0)
    ctx->pc = 0x1f5f74u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f5f78: 0x2484b120  addiu       $a0, $a0, -0x4EE0
    ctx->pc = 0x1f5f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947104));
    // 0x1f5f7c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f5f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f5f80: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x1f5f80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1f5f84: 0x9043184c  lbu         $v1, 0x184C($v0)
    ctx->pc = 0x1f5f84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6220)));
    // 0x1f5f88: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1f5f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1f5f8c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1f5f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1f5f90: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f5f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f5f94: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F5F94u;
    {
        const bool branch_taken_0x1f5f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5F94u;
        // 0x1f5f98: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5f94) {
            ctx->pc = 0x1F5FB0u;
            goto label_1f5fb0;
        }
    }
    ctx->pc = 0x1F5F9Cu;
    // 0x1f5f9c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f5f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f5fa0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1f5fa0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f5fa4: 0x0  nop
    ctx->pc = 0x1f5fa4u;
    // NOP
    // 0x1f5fa8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5FA8u;
    {
        const bool branch_taken_0x1f5fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5FA8u;
        // 0x1f5fac: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5fa8) {
            ctx->pc = 0x1F5FB4u;
            goto label_1f5fb4;
        }
    }
    ctx->pc = 0x1F5FB0u;
label_1f5fb0:
    // 0x1f5fb0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f5fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f5fb4:
    // 0x1f5fb4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f5fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f5fb8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f5fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f5fbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f5fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f5fc0: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x1f5fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x1f5fc4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1f5fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1f5fc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f5fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f5fcc: 0x90420013  lbu         $v0, 0x13($v0)
    ctx->pc = 0x1f5fccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1f5fd0: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F5FD0u;
    {
        const bool branch_taken_0x1f5fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5fd0) {
            ctx->pc = 0x1F603Cu;
            goto label_1f603c;
        }
    }
    ctx->pc = 0x1F5FD8u;
    // 0x1f5fd8: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x1f5fd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f5fdc: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1f5fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1f5fe0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1f5fe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f5fe4: 0x8f8680d8  lw          $a2, -0x7F28($gp)
    ctx->pc = 0x1f5fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1f5fe8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f5fe8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5fec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f5fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f5ff0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f5ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f5ff4: 0x8445214c  lh          $a1, 0x214C($v0)
    ctx->pc = 0x1f5ff4u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f5ff8: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x1f5ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f5ffc: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1f5ffcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6000: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6004: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6004u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6008: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1f6008u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1f600c: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x1f600cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1f6010: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f6010u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f6014: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1f6014u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1f6018: 0x0  nop
    ctx->pc = 0x1f6018u;
    // NOP
    // 0x1f601c: 0xa465214c  sh          $a1, 0x214C($v1)
    ctx->pc = 0x1f601cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8524), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f6020: 0x8442214c  lh          $v0, 0x214C($v0)
    ctx->pc = 0x1f6020u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8524)));
    // 0x1f6024: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x1f6024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1f6028: 0x1440fae6  bnez        $v0, . + 4 + (-0x51A << 2)
    ctx->pc = 0x1F6028u;
    {
        const bool branch_taken_0x1f6028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6028) {
            ctx->pc = 0x1F4BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4bc4;
        }
    }
    ctx->pc = 0x1F6030u;
    // 0x1f6030: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6034: 0x1000fae3  b           . + 4 + (-0x51D << 2)
    ctx->pc = 0x1F6034u;
    {
        const bool branch_taken_0x1f6034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6034u;
        // 0x1f6038: 0xa444214c  sh          $a0, 0x214C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 8524), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6034) {
            ctx->pc = 0x1F4BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4bc4;
        }
    }
    ctx->pc = 0x1F603Cu;
label_1f603c:
    // 0x1f603c: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x1f603cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f6040: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1f6040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1f6044: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1f6044u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f6048: 0x8f8680d8  lw          $a2, -0x7F28($gp)
    ctx->pc = 0x1f6048u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1f604c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f604cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6050: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f6050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f6054: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6058: 0x8445214c  lh          $a1, 0x214C($v0)
    ctx->pc = 0x1f6058u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f605c: 0x42023  negu        $a0, $a0
    ctx->pc = 0x1f605cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x1f6060: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x1f6060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f6064: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1f6064u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6068: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f606c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f606cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6070: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1f6070u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1f6074: 0x4602181d  msub.s      $f0, $f3, $f2
    ctx->pc = 0x1f6074u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1f6078: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f6078u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f607c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1f607cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1f6080: 0x0  nop
    ctx->pc = 0x1f6080u;
    // NOP
    // 0x1f6084: 0xa465214c  sh          $a1, 0x214C($v1)
    ctx->pc = 0x1f6084u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8524), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f6088: 0x8442214c  lh          $v0, 0x214C($v0)
    ctx->pc = 0x1f6088u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8524)));
    // 0x1f608c: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1f608cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f6090: 0x1420facc  bnez        $at, . + 4 + (-0x534 << 2)
    ctx->pc = 0x1F6090u;
    {
        const bool branch_taken_0x1f6090 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6090) {
            ctx->pc = 0x1F4BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4bc4;
        }
    }
    ctx->pc = 0x1F6098u;
    // 0x1f6098: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f609c: 0x1000fac9  b           . + 4 + (-0x537 << 2)
    ctx->pc = 0x1F609Cu;
    {
        const bool branch_taken_0x1f609c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F60A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F609Cu;
        // 0x1f60a0: 0xa444214c  sh          $a0, 0x214C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 8524), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f609c) {
            ctx->pc = 0x1F4BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4bc4;
        }
    }
    ctx->pc = 0x1F60A4u;
label_1f60a4:
    // 0x1f60a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f60a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f60a8: 0x1000fac6  b           . + 4 + (-0x53A << 2)
    ctx->pc = 0x1F60A8u;
    {
        const bool branch_taken_0x1f60a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F60ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F60A8u;
        // 0x1f60ac: 0xa440214c  sh          $zero, 0x214C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 8524), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f60a8) {
            ctx->pc = 0x1F4BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4bc4;
        }
    }
    ctx->pc = 0x1F60B0u;
label_1f60b0:
    // 0x1f60b0: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F60B0u;
    SET_GPR_U32(ctx, 31, 0x1F60B8u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F60B0u, 0x1F60B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F60B8u;
label_1f60b8:
    // 0x1f60b8: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1F60B8u;
    {
        const bool branch_taken_0x1f60b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f60b8) {
            ctx->pc = 0x1F6154u;
            goto label_1f6154;
        }
    }
    ctx->pc = 0x1F60C0u;
label_1f60c0:
    // 0x1f60c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f60c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f60c4:
    // 0x1f60c4: 0x1040fac7  beqz        $v0, . + 4 + (-0x539 << 2)
    ctx->pc = 0x1F60C4u;
    {
        const bool branch_taken_0x1f60c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f60c4) {
            ctx->pc = 0x1F4BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4be4;
        }
    }
    ctx->pc = 0x1F60CCu;
    // 0x1f60cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f60ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f60d0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1f60d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f60d4: 0x9046184d  lbu         $a2, 0x184D($v0)
    ctx->pc = 0x1f60d4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Du));
    // 0x1f60d8: 0x10c30006  beq         $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F60D8u;
    {
        const bool branch_taken_0x1f60d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f60d8) {
            ctx->pc = 0x1F60F4u;
            goto label_1f60f4;
        }
    }
    ctx->pc = 0x1F60E0u;
    // 0x1f60e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f60e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f60e4: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x1f60e4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f60e8: 0x0  nop
    ctx->pc = 0x1f60e8u;
    // NOP
    // 0x1f60ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F60ECu;
    {
        const bool branch_taken_0x1f60ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F60F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F60ECu;
        // 0x1f60f0: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f60ec) {
            ctx->pc = 0x1F60F8u;
            goto label_1f60f8;
        }
    }
    ctx->pc = 0x1F60F4u;
label_1f60f4:
    // 0x1f60f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f60f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f60f8:
    // 0x1f60f8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1f60f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f60fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f60fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f6100: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1f6100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f6104: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x1f6104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x1f6108: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x1f6108u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1f610c: 0x86620000  lh          $v0, 0x0($s3)
    ctx->pc = 0x1f610cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f6110: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f6110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f6114: 0x84630014  lh          $v1, 0x14($v1)
    ctx->pc = 0x1f6114u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1f6118: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1f6118u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1f611c: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x1f611cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1f6120: 0x27a500a8  addiu       $a1, $sp, 0xA8
    ctx->pc = 0x1f6120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1f6124: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6128: 0xc2d14a0  jal         func_B45280
    ctx->pc = 0x1F6128u;
    SET_GPR_U32(ctx, 31, 0x1F6130u);
    ctx->pc = 0x1F612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6128u;
    // 0x1f612c: 0xa443214c  sh          $v1, 0x214C($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 8524), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB45280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB45280u, 0x1F6128u, 0x1F6130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6130u;
label_1f6130:
    // 0x1f6130: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6134: 0x8442214c  lh          $v0, 0x214C($v0)
    ctx->pc = 0x1f6134u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f6138: 0xc7a100ac  lwc1        $f1, 0xAC($sp)
    ctx->pc = 0x1f6138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f613c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f613cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6140: 0x0  nop
    ctx->pc = 0x1f6140u;
    // NOP
    // 0x1f6144: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f6144u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f6148: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f6148u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f614c: 0x1000fafc  b           . + 4 + (-0x504 << 2)
    ctx->pc = 0x1F614Cu;
    {
        const bool branch_taken_0x1f614c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F614Cu;
        // 0x1f6150: 0xe7a000ac  swc1        $f0, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f614c) {
            ctx->pc = 0x1F4D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4d40;
        }
    }
    ctx->pc = 0x1F6154u;
label_1f6154:
    // 0x1f6154: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F6154u;
    SET_GPR_U32(ctx, 31, 0x1F615Cu);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F6154u, 0x1F615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F615Cu;
label_1f615c:
    // 0x1f615c: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1F615Cu;
    {
        const bool branch_taken_0x1f615c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f615c) {
            ctx->pc = 0x1F60C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f60c0;
        }
    }
    ctx->pc = 0x1F6164u;
    // 0x1f6164: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F6164u;
    SET_GPR_U32(ctx, 31, 0x1F616Cu);
    ctx->pc = 0x1F6168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6164u;
    // 0x1f6168: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F6164u, 0x1F616Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F616Cu;
label_1f616c:
    // 0x1f616c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f616cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f6170: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1f6170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f6174: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6174u;
    {
        const bool branch_taken_0x1f6174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f6174) {
            ctx->pc = 0x1F6184u;
            goto label_1f6184;
        }
    }
    ctx->pc = 0x1F617Cu;
label_1f617c:
    // 0x1f617c: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1F617Cu;
    {
        const bool branch_taken_0x1f617c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F617Cu;
        // 0x1f6180: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f617c) {
            ctx->pc = 0x1F60C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f60c4;
        }
    }
    ctx->pc = 0x1F6184u;
label_1f6184:
    // 0x1f6184: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F6184u;
    SET_GPR_U32(ctx, 31, 0x1F618Cu);
    ctx->pc = 0x1F6188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6184u;
    // 0x1f6188: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F6184u, 0x1F618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F618Cu;
label_1f618c:
    // 0x1f618c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f618cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f6190: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1f6190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f6194: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F6194u;
    {
        const bool branch_taken_0x1f6194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f6194) {
            ctx->pc = 0x1F617Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f617c;
        }
    }
    ctx->pc = 0x1F619Cu;
    // 0x1f619c: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x1F619Cu;
    {
        const bool branch_taken_0x1f619c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F61A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F619Cu;
        // 0x1f61a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f619c) {
            ctx->pc = 0x1F60C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f60c4;
        }
    }
    ctx->pc = 0x1F61A4u;
label_1f61a4:
    // 0x1f61a4: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F61A4u;
    SET_GPR_U32(ctx, 31, 0x1F61ACu);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F61A4u, 0x1F61ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F61ACu;
label_1f61ac:
    // 0x1f61ac: 0x1440fab1  bnez        $v0, . + 4 + (-0x54F << 2)
    ctx->pc = 0x1F61ACu;
    {
        const bool branch_taken_0x1f61ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f61ac) {
            ctx->pc = 0x1F4C74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4c74;
        }
    }
    ctx->pc = 0x1F61B4u;
    // 0x1f61b4: 0xc7a50060  lwc1        $f5, 0x60($sp)
    ctx->pc = 0x1f61b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f61b8: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1f61b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1f61bc: 0xc64700f0  lwc1        $f7, 0xF0($s2)
    ctx->pc = 0x1f61bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1f61c0: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x1f61c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f61c4: 0xc64200f8  lwc1        $f2, 0xF8($s2)
    ctx->pc = 0x1f61c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f61c8: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1f61c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f61cc: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x1f61ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f61d0: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x1f61d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1f61d4: 0x46052018  adda.s      $f4, $f5
    ctx->pc = 0x1f61d4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[5]));
    // 0x1f61d8: 0x4607315c  madd.s      $f5, $f6, $f7
    ctx->pc = 0x1f61d8u;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[7]));
    // 0x1f61dc: 0xc7a30078  lwc1        $f3, 0x78($sp)
    ctx->pc = 0x1f61dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f61e0: 0x46012018  adda.s      $f4, $f1
    ctx->pc = 0x1f61e0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[1]));
    // 0x1f61e4: 0x4602305c  madd.s      $f1, $f6, $f2
    ctx->pc = 0x1f61e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[2]));
    // 0x1f61e8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1f61e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f61ec: 0x460518c1  sub.s       $f3, $f3, $f5
    ctx->pc = 0x1f61ecu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[5]);
    // 0x1f61f0: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1f61f0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1f61f4: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x1F61F4u;
    SET_GPR_U32(ctx, 31, 0x1F61FCu);
    ctx->pc = 0x1F61F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F61F4u;
    // 0x1f61f8: 0x46031b1c  madd.s      $f12, $f3, $f3 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x1F61F4u, 0x1F61FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F61FCu;
label_1f61fc:
    // 0x1f61fc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f61fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f6200: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1f6200u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1f6204: 0x1000fa9d  b           . + 4 + (-0x563 << 2)
    ctx->pc = 0x1F6204u;
    {
        const bool branch_taken_0x1f6204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6204u;
        // 0x1f6208: 0x28820200  slti        $v0, $a0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)512) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6204) {
            ctx->pc = 0x1F4C7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4c7c;
        }
    }
    ctx->pc = 0x1F620Cu;
label_1f620c:
    // 0x1f620c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f620cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6210: 0x8442214c  lh          $v0, 0x214C($v0)
    ctx->pc = 0x1f6210u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f6214: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1f6214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6218: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x1f6218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f621c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f621cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6220: 0x0  nop
    ctx->pc = 0x1f6220u;
    // NOP
    // 0x1f6224: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f6224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1f6228: 0x46800820  cvt.s.w     $f0, $f1
    ctx->pc = 0x1f6228u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f622c: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1f622cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f6230: 0x1000fac3  b           . + 4 + (-0x53D << 2)
    ctx->pc = 0x1F6230u;
    {
        const bool branch_taken_0x1f6230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6230u;
        // 0x1f6234: 0xe7a000ac  swc1        $f0, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6230) {
            ctx->pc = 0x1F4D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4d40;
        }
    }
    ctx->pc = 0x1F6238u;
label_1f6238:
    // 0x1f6238: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f623c: 0x8442214c  lh          $v0, 0x214C($v0)
    ctx->pc = 0x1f623cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f6240: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x1f6240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6244: 0xc7a20078  lwc1        $f2, 0x78($sp)
    ctx->pc = 0x1f6244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f6248: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6248u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f624c: 0x0  nop
    ctx->pc = 0x1f624cu;
    // NOP
    // 0x1f6250: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f6250u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1f6254: 0x46800820  cvt.s.w     $f0, $f1
    ctx->pc = 0x1f6254u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f6258: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1f6258u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f625c: 0x1000fab8  b           . + 4 + (-0x548 << 2)
    ctx->pc = 0x1F625Cu;
    {
        const bool branch_taken_0x1f625c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F625Cu;
        // 0x1f6260: 0xe7a000ac  swc1        $f0, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f625c) {
            ctx->pc = 0x1F4D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4d40;
        }
    }
    ctx->pc = 0x1F6264u;
label_1f6264:
    // 0x1f6264: 0x1000fac8  b           . + 4 + (-0x538 << 2)
    ctx->pc = 0x1F6264u;
    {
        const bool branch_taken_0x1f6264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6264u;
        // 0x1f6268: 0xe7a000ac  swc1        $f0, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6264) {
            ctx->pc = 0x1F4D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4d88;
        }
    }
    ctx->pc = 0x1F626Cu;
label_1f626c:
    // 0x1f626c: 0x1000fad6  b           . + 4 + (-0x52A << 2)
    ctx->pc = 0x1F626Cu;
    {
        const bool branch_taken_0x1f626c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F626Cu;
        // 0x1f6270: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f626c) {
            ctx->pc = 0x1F4DC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4dc8;
        }
    }
    ctx->pc = 0x1F6274u;
label_1f6274:
    // 0x1f6274: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F6274u;
    SET_GPR_U32(ctx, 31, 0x1F627Cu);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F6274u, 0x1F627Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F627Cu;
label_1f627c:
    // 0x1f627c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f627cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f6280: 0x1460fafb  bnez        $v1, . + 4 + (-0x505 << 2)
    ctx->pc = 0x1F6280u;
    {
        const bool branch_taken_0x1f6280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6280) {
            ctx->pc = 0x1F4E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4e70;
        }
    }
    ctx->pc = 0x1F6288u;
    // 0x1f6288: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f6288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f628c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f628cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f6290: 0x90651924  lbu         $a1, 0x1924($v1)
    ctx->pc = 0x1f6290u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f6294: 0x10a40006  beq         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6294u;
    {
        const bool branch_taken_0x1f6294 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f6294) {
            ctx->pc = 0x1F62B0u;
            goto label_1f62b0;
        }
    }
    ctx->pc = 0x1F629Cu;
    // 0x1f629c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1f629cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f62a0: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F62A0u;
    {
        const bool branch_taken_0x1f62a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f62a0) {
            ctx->pc = 0x1F62B0u;
            goto label_1f62b0;
        }
    }
    ctx->pc = 0x1F62A8u;
    // 0x1f62a8: 0x1000faf2  b           . + 4 + (-0x50E << 2)
    ctx->pc = 0x1F62A8u;
    {
        const bool branch_taken_0x1f62a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F62ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F62A8u;
        // 0x1f62ac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f62a8) {
            ctx->pc = 0x1F4E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4e74;
        }
    }
    ctx->pc = 0x1F62B0u;
label_1f62b0:
    // 0x1f62b0: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1f62b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1f62b4: 0x9063f5d2  lbu         $v1, -0xA2E($v1)
    ctx->pc = 0x1f62b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7F5D2u));
    // 0x1f62b8: 0x1460faed  bnez        $v1, . + 4 + (-0x513 << 2)
    ctx->pc = 0x1F62B8u;
    {
        const bool branch_taken_0x1f62b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f62b8) {
            ctx->pc = 0x1F4E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4e70;
        }
    }
    ctx->pc = 0x1F62C0u;
    // 0x1f62c0: 0x1000faeb  b           . + 4 + (-0x515 << 2)
    ctx->pc = 0x1F62C0u;
    {
        const bool branch_taken_0x1f62c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F62C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F62C0u;
        // 0x1f62c4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f62c0) {
            ctx->pc = 0x1F4E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4e70;
        }
    }
    ctx->pc = 0x1F62C8u;
label_1f62c8:
    // 0x1f62c8: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x1f62c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f62cc: 0x1000faf7  b           . + 4 + (-0x509 << 2)
    ctx->pc = 0x1F62CCu;
    {
        const bool branch_taken_0x1f62cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F62D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F62CCu;
        // 0x1f62d0: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f62cc) {
            ctx->pc = 0x1F4EACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4eac;
        }
    }
    ctx->pc = 0x1F62D4u;
label_1f62d4:
    // 0x1f62d4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f62d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f62d8: 0x3c0441a0  lui         $a0, 0x41A0
    ctx->pc = 0x1f62d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16800 << 16));
    // 0x1f62dc: 0xa4602146  sh          $zero, 0x2146($v1)
    ctx->pc = 0x1f62dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572146u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x572146u, _value); } while (0);
    // 0x1f62e0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1f62e0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f62e4: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x1f62e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1f62e8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1f62e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f62ec: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f62ecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f62f0: 0x0  nop
    ctx->pc = 0x1f62f0u;
    // NOP
    // 0x1f62f4: 0x0  nop
    ctx->pc = 0x1f62f4u;
    // NOP
    // 0x1f62f8: 0x1000fed8  b           . + 4 + (-0x128 << 2)
    ctx->pc = 0x1F62F8u;
    {
        const bool branch_taken_0x1f62f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F62FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F62F8u;
        // 0x1f62fc: 0xe7809f88  swc1        $f0, -0x6078($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f62f8) {
            ctx->pc = 0x1F5E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F6300u;
label_1f6300:
    // 0x1f6300: 0x1000fba1  b           . + 4 + (-0x45F << 2)
    ctx->pc = 0x1F6300u;
    {
        const bool branch_taken_0x1f6300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6300u;
        // 0x1f6304: 0xe7a000ac  swc1        $f0, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6300) {
            ctx->pc = 0x1F5188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5188;
        }
    }
    ctx->pc = 0x1F6308u;
label_1f6308:
    // 0x1f6308: 0x1000fbaf  b           . + 4 + (-0x451 << 2)
    ctx->pc = 0x1F6308u;
    {
        const bool branch_taken_0x1f6308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6308u;
        // 0x1f630c: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6308) {
            ctx->pc = 0x1F51C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f51c8;
        }
    }
    ctx->pc = 0x1F6310u;
label_1f6310:
    // 0x1f6310: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f6310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f6314: 0x84642146  lh          $a0, 0x2146($v1)
    ctx->pc = 0x1f6314u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x572146u));
    // 0x1f6318: 0x28810800  slti        $at, $a0, 0x800
    ctx->pc = 0x1f6318u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2048) ? 1 : 0);
    // 0x1f631c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1F631Cu;
    {
        const bool branch_taken_0x1f631c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f631c) {
            ctx->pc = 0x1F6358u;
            goto label_1f6358;
        }
    }
    ctx->pc = 0x1F6324u;
    // 0x1f6324: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1f6324u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6328: 0x3c034280  lui         $v1, 0x4280
    ctx->pc = 0x1f6328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17024 << 16));
    // 0x1f632c: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x1f632cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f6330: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6330u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6334: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f6334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f6338: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f6338u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f633c: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1f633cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f6340: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1f6340u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1f6344: 0x4603201c  madd.s      $f0, $f4, $f3
    ctx->pc = 0x1f6344u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x1f6348: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f6348u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f634c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1f634cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1f6350: 0x0  nop
    ctx->pc = 0x1f6350u;
    // NOP
    // 0x1f6354: 0xa4642146  sh          $a0, 0x2146($v1)
    ctx->pc = 0x1f6354u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8518), (uint16_t)GPR_U32(ctx, 4));
label_1f6358:
    // 0x1f6358: 0x1280005a  beqz        $s4, . + 4 + (0x5A << 2)
    ctx->pc = 0x1F6358u;
    {
        const bool branch_taken_0x1f6358 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6358) {
            ctx->pc = 0x1F64C4u;
            goto label_1f64c4;
        }
    }
    ctx->pc = 0x1F6360u;
    // 0x1f6360: 0xc7a600ac  lwc1        $f6, 0xAC($sp)
    ctx->pc = 0x1f6360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1f6364: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1f6364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1f6368: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f6368u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f636c: 0x3c0340e0  lui         $v1, 0x40E0
    ctx->pc = 0x1f636cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16608 << 16));
    // 0x1f6370: 0xc7889f88  lwc1        $f8, -0x6078($gp)
    ctx->pc = 0x1f6370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1f6374: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x1f6374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x1f6378: 0x3c044100  lui         $a0, 0x4100
    ctx->pc = 0x1f6378u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16640 << 16));
    // 0x1f637c: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x1f637cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f6380: 0xc7a70088  lwc1        $f7, 0x88($sp)
    ctx->pc = 0x1f6380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1f6384: 0x460031a4  .word       0x460031A4                   # cvt.w.s     $f6, $f6 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f6384u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[6]); std::memcpy(&ctx->f[6], &tmp, sizeof(tmp)); }
    // 0x1f6388: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1f6388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1f638c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1f638cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1f6390: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x1f6390u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1f6394: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f6394u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6398: 0x0  nop
    ctx->pc = 0x1f6398u;
    // NOP
    // 0x1f639c: 0x46080140  add.s       $f5, $f0, $f8
    ctx->pc = 0x1f639cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x1f63a0: 0x46060818  adda.s      $f1, $f6
    ctx->pc = 0x1f63a0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[6]));
    // 0x1f63a4: 0x4608399c  madd.s      $f6, $f7, $f8
    ctx->pc = 0x1f63a4u;
    ctx->f[6] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[8]));
    // 0x1f63a8: 0x46053143  div.s       $f5, $f6, $f5
    ctx->pc = 0x1f63a8u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[6], ctx->f[5]); }
    // 0x1f63ac: 0xe6250010  swc1        $f5, 0x10($s1)
    ctx->pc = 0x1f63acu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1f63b0: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x1f63b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x1f63b4: 0xc7a2008c  lwc1        $f2, 0x8C($sp)
    ctx->pc = 0x1f63b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f63b8: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x1f63b8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f63bc: 0x0  nop
    ctx->pc = 0x1f63bcu;
    // NOP
    // 0x1f63c0: 0x4602209c  madd.s      $f2, $f4, $f2
    ctx->pc = 0x1f63c0u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[2]));
    // 0x1f63c4: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x1f63c4u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x1f63c8: 0xe6220014  swc1        $f2, 0x14($s1)
    ctx->pc = 0x1f63c8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1f63cc: 0xc7a300a8  lwc1        $f3, 0xA8($sp)
    ctx->pc = 0x1f63ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f63d0: 0xc7859f88  lwc1        $f5, -0x6078($gp)
    ctx->pc = 0x1f63d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f63d4: 0xc7a40090  lwc1        $f4, 0x90($sp)
    ctx->pc = 0x1f63d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f63d8: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f63d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1f63dc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1f63dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1f63e0: 0x46030818  adda.s      $f1, $f3
    ctx->pc = 0x1f63e0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[3]));
    // 0x1f63e4: 0x46050080  add.s       $f2, $f0, $f5
    ctx->pc = 0x1f63e4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x1f63e8: 0x460520dc  madd.s      $f3, $f4, $f5
    ctx->pc = 0x1f63e8u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[5]));
    // 0x1f63ec: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x1f63ecu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1f63f0: 0xe6220018  swc1        $f2, 0x18($s1)
    ctx->pc = 0x1f63f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1f63f4: 0xc7a200ac  lwc1        $f2, 0xAC($sp)
    ctx->pc = 0x1f63f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f63f8: 0x96640010  lhu         $a0, 0x10($s3)
    ctx->pc = 0x1f63f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1f63fc: 0xc7849f88  lwc1        $f4, -0x6078($gp)
    ctx->pc = 0x1f63fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f6400: 0xc7a30098  lwc1        $f3, 0x98($sp)
    ctx->pc = 0x1f6400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f6404: 0x44852800  mtc1        $a1, $f5
    ctx->pc = 0x1f6404u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f6408: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f6408u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1f640c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1f640cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f6410: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x1f6410u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1f6414: 0x0  nop
    ctx->pc = 0x1f6414u;
    // NOP
    // 0x1f6418: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x1f6418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x1f641c: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x1f641cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f6420: 0x3012  mflo        $a2
    ctx->pc = 0x1f6420u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1f6424: 0x3c044160  lui         $a0, 0x4160
    ctx->pc = 0x1f6424u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16736 << 16));
    // 0x1f6428: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f6428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f642c: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x1f642cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f6430: 0x0  nop
    ctx->pc = 0x1f6430u;
    // NOP
    // 0x1f6434: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f6434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f6438: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x1f6438u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x1f643c: 0x46040080  add.s       $f2, $f0, $f4
    ctx->pc = 0x1f643cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1f6440: 0x460418dc  madd.s      $f3, $f3, $f4
    ctx->pc = 0x1f6440u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1f6444: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x1f6444u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1f6448: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x1f6448u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f644c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1f644cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f6450: 0xc7a4009c  lwc1        $f4, 0x9C($sp)
    ctx->pc = 0x1f6450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f6454: 0x86640006  lh          $a0, 0x6($s3)
    ctx->pc = 0x1f6454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1f6458: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x1f6458u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f645c: 0x0  nop
    ctx->pc = 0x1f645cu;
    // NOP
    // 0x1f6460: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1f6460u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1f6464: 0x46030818  adda.s      $f1, $f3
    ctx->pc = 0x1f6464u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[3]));
    // 0x1f6468: 0x460428dc  madd.s      $f3, $f5, $f4
    ctx->pc = 0x1f6468u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
    // 0x1f646c: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x1f646cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1f6470: 0xe6220004  swc1        $f2, 0x4($s1)
    ctx->pc = 0x1f6470u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1f6474: 0xc7a200a8  lwc1        $f2, 0xA8($sp)
    ctx->pc = 0x1f6474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f6478: 0x86650008  lh          $a1, 0x8($s3)
    ctx->pc = 0x1f6478u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1f647c: 0x84632146  lh          $v1, 0x2146($v1)
    ctx->pc = 0x1f647cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x572146u));
    // 0x1f6480: 0xc7849f88  lwc1        $f4, -0x6078($gp)
    ctx->pc = 0x1f6480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f6484: 0xc7a300a0  lwc1        $f3, 0xA0($sp)
    ctx->pc = 0x1f6484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f6488: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f6488u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1f648c: 0x44041000  mfc1        $a0, $f2
    ctx->pc = 0x1f648cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1f6490: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x1f6490u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1f6494: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f6494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f6498: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f6498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f649c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f649cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f64a0: 0x0  nop
    ctx->pc = 0x1f64a0u;
    // NOP
    // 0x1f64a4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f64a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f64a8: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x1f64a8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x1f64ac: 0x4604185c  madd.s      $f1, $f3, $f4
    ctx->pc = 0x1f64acu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1f64b0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f64b0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f64b4: 0x0  nop
    ctx->pc = 0x1f64b4u;
    // NOP
    // 0x1f64b8: 0x0  nop
    ctx->pc = 0x1f64b8u;
    // NOP
    // 0x1f64bc: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1F64BCu;
    {
        const bool branch_taken_0x1f64bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F64C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F64BCu;
        // 0x1f64c0: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f64bc) {
            ctx->pc = 0x1F656Cu;
            goto label_1f656c;
        }
    }
    ctx->pc = 0x1F64C4u;
label_1f64c4:
    // 0x1f64c4: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f64c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f64c8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1f64c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1f64cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1f64ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1f64d0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f64d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f64d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f64d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f64d8: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1f64d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1f64dc: 0xe6220014  swc1        $f2, 0x14($s1)
    ctx->pc = 0x1f64dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1f64e0: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f64e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f64e4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f64e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f64e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f64e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f64ec: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x1f64ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1f64f0: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x1f64f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f64f4: 0x96640010  lhu         $a0, 0x10($s3)
    ctx->pc = 0x1f64f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1f64f8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f64f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f64fc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1f64fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f6500: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1f6500u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1f6504: 0x0  nop
    ctx->pc = 0x1f6504u;
    // NOP
    // 0x1f6508: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x1f6508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x1f650c: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x1f650cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f6510: 0x2012  mflo        $a0
    ctx->pc = 0x1f6510u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1f6514: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f6514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f6518: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f6518u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f651c: 0x0  nop
    ctx->pc = 0x1f651cu;
    // NOP
    // 0x1f6520: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f6520u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f6524: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1f6524u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f6528: 0x86640006  lh          $a0, 0x6($s3)
    ctx->pc = 0x1f6528u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1f652c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f652cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6530: 0x0  nop
    ctx->pc = 0x1f6530u;
    // NOP
    // 0x1f6534: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f6534u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f6538: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1f6538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1f653c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1f653cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6540: 0x86650008  lh          $a1, 0x8($s3)
    ctx->pc = 0x1f6540u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1f6544: 0x84632146  lh          $v1, 0x2146($v1)
    ctx->pc = 0x1f6544u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x572146u));
    // 0x1f6548: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f6548u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f654c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1f654cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1f6550: 0x0  nop
    ctx->pc = 0x1f6550u;
    // NOP
    // 0x1f6554: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f6554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f6558: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f6558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f655c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f655cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6560: 0x0  nop
    ctx->pc = 0x1f6560u;
    // NOP
    // 0x1f6564: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f6564u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f6568: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x1f6568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_1f656c:
    // 0x1f656c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f656cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f6570: 0x90642143  lbu         $a0, 0x2143($v1)
    ctx->pc = 0x1f6570u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f6574: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x1f6574u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f6578: 0x1420001b  bnez        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1F6578u;
    {
        const bool branch_taken_0x1f6578 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6578) {
            ctx->pc = 0x1F65E8u;
            goto label_1f65e8;
        }
    }
    ctx->pc = 0x1F6580u;
label_1f6580:
    // 0x1f6580: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x1f6580u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f6584: 0x1020fe35  beqz        $at, . + 4 + (-0x1CB << 2)
    ctx->pc = 0x1F6584u;
    {
        const bool branch_taken_0x1f6584 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6584) {
            ctx->pc = 0x1F5E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F658Cu;
    // 0x1f658c: 0xc6240008  lwc1        $f4, 0x8($s1)
    ctx->pc = 0x1f658cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f6590: 0x3c03c694  lui         $v1, 0xC694
    ctx->pc = 0x1f6590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50836 << 16));
    // 0x1f6594: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f6594u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f6598: 0x0  nop
    ctx->pc = 0x1f6598u;
    // NOP
    // 0x1f659c: 0x46032034  c.lt.s      $f4, $f3
    ctx->pc = 0x1f659cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f65a0: 0x4500fe2e  bc1f        . + 4 + (-0x1D2 << 2)
    ctx->pc = 0x1F65A0u;
    {
        const bool branch_taken_0x1f65a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f65a0) {
            ctx->pc = 0x1F5E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F65A8u;
    // 0x1f65a8: 0x3c0440a0  lui         $a0, 0x40A0
    ctx->pc = 0x1f65a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16544 << 16));
    // 0x1f65ac: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x1f65acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x1f65b0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f65b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f65b4: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1f65b4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f65b8: 0x0  nop
    ctx->pc = 0x1f65b8u;
    // NOP
    // 0x1f65bc: 0x46030818  adda.s      $f1, $f3
    ctx->pc = 0x1f65bcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[3]));
    // 0x1f65c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f65c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f65c4: 0x4604105c  madd.s      $f1, $f2, $f4
    ctx->pc = 0x1f65c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x1f65c8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f65c8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f65cc: 0x0  nop
    ctx->pc = 0x1f65ccu;
    // NOP
    // 0x1f65d0: 0x0  nop
    ctx->pc = 0x1f65d0u;
    // NOP
    // 0x1f65d4: 0x1000fe21  b           . + 4 + (-0x1DF << 2)
    ctx->pc = 0x1F65D4u;
    {
        const bool branch_taken_0x1f65d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F65D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F65D4u;
        // 0x1f65d8: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f65d4) {
            ctx->pc = 0x1F5E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F65DCu;
label_1f65dc:
    // 0x1f65dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f65dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f65e0: 0x1000ff5d  b           . + 4 + (-0xA3 << 2)
    ctx->pc = 0x1F65E0u;
    {
        const bool branch_taken_0x1f65e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F65E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F65E0u;
        // 0x1f65e4: 0xa4602146  sh          $zero, 0x2146($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 8518), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f65e0) {
            ctx->pc = 0x1F6358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6358;
        }
    }
    ctx->pc = 0x1F65E8u;
label_1f65e8:
    // 0x1f65e8: 0xc6240008  lwc1        $f4, 0x8($s1)
    ctx->pc = 0x1f65e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f65ec: 0x3c034694  lui         $v1, 0x4694
    ctx->pc = 0x1f65ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18068 << 16));
    // 0x1f65f0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f65f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f65f4: 0x0  nop
    ctx->pc = 0x1f65f4u;
    // NOP
    // 0x1f65f8: 0x46032036  c.le.s      $f4, $f3
    ctx->pc = 0x1f65f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f65fc: 0x4501ffe0  bc1t        . + 4 + (-0x20 << 2)
    ctx->pc = 0x1F65FCu;
    {
        const bool branch_taken_0x1f65fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f65fc) {
            ctx->pc = 0x1F6580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6580;
        }
    }
    ctx->pc = 0x1F6604u;
    // 0x1f6604: 0x3c0440a0  lui         $a0, 0x40A0
    ctx->pc = 0x1f6604u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16544 << 16));
    // 0x1f6608: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x1f6608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x1f660c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f660cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6610: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1f6610u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f6614: 0x0  nop
    ctx->pc = 0x1f6614u;
    // NOP
    // 0x1f6618: 0x46030818  adda.s      $f1, $f3
    ctx->pc = 0x1f6618u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[3]));
    // 0x1f661c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f661cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6620: 0x4604105c  madd.s      $f1, $f2, $f4
    ctx->pc = 0x1f6620u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x1f6624: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f6624u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f6628: 0x0  nop
    ctx->pc = 0x1f6628u;
    // NOP
    // 0x1f662c: 0x0  nop
    ctx->pc = 0x1f662cu;
    // NOP
    // 0x1f6630: 0x1000fe0a  b           . + 4 + (-0x1F6 << 2)
    ctx->pc = 0x1F6630u;
    {
        const bool branch_taken_0x1f6630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6630u;
        // 0x1f6634: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6630) {
            ctx->pc = 0x1F5E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F6638u;
label_1f6638:
    // 0x1f6638: 0x1000fb6d  b           . + 4 + (-0x493 << 2)
    ctx->pc = 0x1F6638u;
    {
        const bool branch_taken_0x1f6638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6638u;
        // 0x1f663c: 0xe7a000ac  swc1        $f0, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6638) {
            ctx->pc = 0x1F53F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f53f0;
        }
    }
    ctx->pc = 0x1F6640u;
label_1f6640:
    // 0x1f6640: 0x1000fb7b  b           . + 4 + (-0x485 << 2)
    ctx->pc = 0x1F6640u;
    {
        const bool branch_taken_0x1f6640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6640u;
        // 0x1f6644: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6640) {
            ctx->pc = 0x1F5430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5430;
        }
    }
    ctx->pc = 0x1F6648u;
label_1f6648:
    // 0x1f6648: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F6648u;
    SET_GPR_U32(ctx, 31, 0x1F6650u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F6648u, 0x1F6650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6650u;
label_1f6650:
    // 0x1f6650: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F6650u;
    {
        const bool branch_taken_0x1f6650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6650) {
            ctx->pc = 0x1F6680u;
            goto label_1f6680;
        }
    }
    ctx->pc = 0x1F6658u;
label_1f6658:
    // 0x1f6658: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f6658u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f665c:
    // 0x1f665c: 0x1060fc5a  beqz        $v1, . + 4 + (-0x3A6 << 2)
    ctx->pc = 0x1F665Cu;
    {
        const bool branch_taken_0x1f665c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f665c) {
            ctx->pc = 0x1F57C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f57c8;
        }
    }
    ctx->pc = 0x1F6664u;
    // 0x1f6664: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6668: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x1f6668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1f666c: 0x9046184d  lbu         $a2, 0x184D($v0)
    ctx->pc = 0x1f666cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Du));
    // 0x1f6670: 0xc2d14a0  jal         func_B45280
    ctx->pc = 0x1F6670u;
    SET_GPR_U32(ctx, 31, 0x1F6678u);
    ctx->pc = 0x1F6674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6670u;
    // 0x1f6674: 0x27a500a8  addiu       $a1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB45280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB45280u, 0x1F6670u, 0x1F6678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6678u;
label_1f6678:
    // 0x1f6678: 0x1000fc58  b           . + 4 + (-0x3A8 << 2)
    ctx->pc = 0x1F6678u;
    {
        const bool branch_taken_0x1f6678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6678u;
        // 0x1f667c: 0x8663000e  lh          $v1, 0xE($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6678) {
            ctx->pc = 0x1F57DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f57dc;
        }
    }
    ctx->pc = 0x1F6680u;
label_1f6680:
    // 0x1f6680: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F6680u;
    SET_GPR_U32(ctx, 31, 0x1F6688u);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F6680u, 0x1F6688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6688u;
label_1f6688:
    // 0x1f6688: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1F6688u;
    {
        const bool branch_taken_0x1f6688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6688) {
            ctx->pc = 0x1F6658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6658;
        }
    }
    ctx->pc = 0x1F6690u;
    // 0x1f6690: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F6690u;
    SET_GPR_U32(ctx, 31, 0x1F6698u);
    ctx->pc = 0x1F6694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6690u;
    // 0x1f6694: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F6690u, 0x1F6698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6698u;
label_1f6698:
    // 0x1f6698: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1f6698u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f669c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1f669cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f66a0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F66A0u;
    {
        const bool branch_taken_0x1f66a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f66a0) {
            ctx->pc = 0x1F66B0u;
            goto label_1f66b0;
        }
    }
    ctx->pc = 0x1F66A8u;
label_1f66a8:
    // 0x1f66a8: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F66A8u;
    {
        const bool branch_taken_0x1f66a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F66A8u;
        // 0x1f66ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f66a8) {
            ctx->pc = 0x1F665Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f665c;
        }
    }
    ctx->pc = 0x1F66B0u;
label_1f66b0:
    // 0x1f66b0: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F66B0u;
    SET_GPR_U32(ctx, 31, 0x1F66B8u);
    ctx->pc = 0x1F66B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F66B0u;
    // 0x1f66b4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F66B0u, 0x1F66B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F66B8u;
label_1f66b8:
    // 0x1f66b8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1f66b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f66bc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1f66bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f66c0: 0x1483fff9  bne         $a0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F66C0u;
    {
        const bool branch_taken_0x1f66c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f66c0) {
            ctx->pc = 0x1F66A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f66a8;
        }
    }
    ctx->pc = 0x1F66C8u;
    // 0x1f66c8: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1F66C8u;
    {
        const bool branch_taken_0x1f66c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F66CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F66C8u;
        // 0x1f66cc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f66c8) {
            ctx->pc = 0x1F665Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f665c;
        }
    }
    ctx->pc = 0x1F66D0u;
label_1f66d0:
    // 0x1f66d0: 0x1000fc49  b           . + 4 + (-0x3B7 << 2)
    ctx->pc = 0x1F66D0u;
    {
        const bool branch_taken_0x1f66d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F66D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F66D0u;
        // 0x1f66d4: 0xe7a100ac  swc1        $f1, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f66d0) {
            ctx->pc = 0x1F57F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f57f8;
        }
    }
    ctx->pc = 0x1F66D8u;
label_1f66d8:
    // 0x1f66d8: 0x1000fc61  b           . + 4 + (-0x39F << 2)
    ctx->pc = 0x1F66D8u;
    {
        const bool branch_taken_0x1f66d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F66DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F66D8u;
        // 0x1f66dc: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f66d8) {
            ctx->pc = 0x1F5860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5860;
        }
    }
    ctx->pc = 0x1F66E0u;
label_1f66e0:
    // 0x1f66e0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f66e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f66e4: 0x1000fddd  b           . + 4 + (-0x223 << 2)
    ctx->pc = 0x1F66E4u;
    {
        const bool branch_taken_0x1f66e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F66E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F66E4u;
        // 0x1f66e8: 0xa0602142  sb          $zero, 0x2142($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8514), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f66e4) {
            ctx->pc = 0x1F5E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F66ECu;
label_1f66ec:
    // 0x1f66ec: 0x1000fccb  b           . + 4 + (-0x335 << 2)
    ctx->pc = 0x1F66ECu;
    {
        const bool branch_taken_0x1f66ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F66F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F66ECu;
        // 0x1f66f0: 0xe7a000ac  swc1        $f0, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f66ec) {
            ctx->pc = 0x1F5A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5a1c;
        }
    }
    ctx->pc = 0x1F66F4u;
label_1f66f4:
    // 0x1f66f4: 0x1000fcd2  b           . + 4 + (-0x32E << 2)
    ctx->pc = 0x1F66F4u;
    {
        const bool branch_taken_0x1f66f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F66F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F66F4u;
        // 0x1f66f8: 0xe7a100ac  swc1        $f1, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f66f4) {
            ctx->pc = 0x1F5A40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5a40;
        }
    }
    ctx->pc = 0x1F66FCu;
label_1f66fc:
    // 0x1f66fc: 0x1000fce0  b           . + 4 + (-0x320 << 2)
    ctx->pc = 0x1F66FCu;
    {
        const bool branch_taken_0x1f66fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F66FCu;
        // 0x1f6700: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f66fc) {
            ctx->pc = 0x1F5A80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5a80;
        }
    }
    ctx->pc = 0x1F6704u;
label_1f6704:
    // 0x1f6704: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F6704u;
    SET_GPR_U32(ctx, 31, 0x1F670Cu);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F6704u, 0x1F670Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F670Cu;
label_1f670c:
    // 0x1f670c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F670Cu;
    {
        const bool branch_taken_0x1f670c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f670c) {
            ctx->pc = 0x1F6740u;
            goto label_1f6740;
        }
    }
    ctx->pc = 0x1F6714u;
label_1f6714:
    // 0x1f6714: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f6714u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6718:
    // 0x1f6718: 0x1060fd32  beqz        $v1, . + 4 + (-0x2CE << 2)
    ctx->pc = 0x1F6718u;
    {
        const bool branch_taken_0x1f6718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6718) {
            ctx->pc = 0x1F5BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5be4;
        }
    }
    ctx->pc = 0x1F6720u;
    // 0x1f6720: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6724: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x1f6724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1f6728: 0x9046184d  lbu         $a2, 0x184D($v0)
    ctx->pc = 0x1f6728u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Du));
    // 0x1f672c: 0xc2d14a0  jal         func_B45280
    ctx->pc = 0x1F672Cu;
    SET_GPR_U32(ctx, 31, 0x1F6734u);
    ctx->pc = 0x1F6730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F672Cu;
    // 0x1f6730: 0x27a500a8  addiu       $a1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB45280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB45280u, 0x1F672Cu, 0x1F6734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6734u;
label_1f6734:
    // 0x1f6734: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1f6734u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f6738: 0x1000fd30  b           . + 4 + (-0x2D0 << 2)
    ctx->pc = 0x1F6738u;
    {
        const bool branch_taken_0x1f6738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6738u;
        // 0x1f673c: 0x8663000e  lh          $v1, 0xE($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6738) {
            ctx->pc = 0x1F5BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5bfc;
        }
    }
    ctx->pc = 0x1F6740u;
label_1f6740:
    // 0x1f6740: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F6740u;
    SET_GPR_U32(ctx, 31, 0x1F6748u);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F6740u, 0x1F6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6748u;
label_1f6748:
    // 0x1f6748: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1F6748u;
    {
        const bool branch_taken_0x1f6748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6748) {
            ctx->pc = 0x1F6714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6714;
        }
    }
    ctx->pc = 0x1F6750u;
    // 0x1f6750: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F6750u;
    SET_GPR_U32(ctx, 31, 0x1F6758u);
    ctx->pc = 0x1F6754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6750u;
    // 0x1f6754: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F6750u, 0x1F6758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6758u;
label_1f6758:
    // 0x1f6758: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1f6758u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f675c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1f675cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f6760: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6760u;
    {
        const bool branch_taken_0x1f6760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f6760) {
            ctx->pc = 0x1F6770u;
            goto label_1f6770;
        }
    }
    ctx->pc = 0x1F6768u;
label_1f6768:
    // 0x1f6768: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1F6768u;
    {
        const bool branch_taken_0x1f6768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6768u;
        // 0x1f676c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6768) {
            ctx->pc = 0x1F6718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6718;
        }
    }
    ctx->pc = 0x1F6770u;
label_1f6770:
    // 0x1f6770: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F6770u;
    SET_GPR_U32(ctx, 31, 0x1F6778u);
    ctx->pc = 0x1F6774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6770u;
    // 0x1f6774: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F6770u, 0x1F6778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6778u;
label_1f6778:
    // 0x1f6778: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1f6778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f677c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1f677cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f6780: 0x1483fff9  bne         $a0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F6780u;
    {
        const bool branch_taken_0x1f6780 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f6780) {
            ctx->pc = 0x1F6768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6768;
        }
    }
    ctx->pc = 0x1F6788u;
    // 0x1f6788: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1F6788u;
    {
        const bool branch_taken_0x1f6788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6788u;
        // 0x1f678c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6788) {
            ctx->pc = 0x1F6718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6718;
        }
    }
    ctx->pc = 0x1F6790u;
label_1f6790:
    // 0x1f6790: 0x1000fd21  b           . + 4 + (-0x2DF << 2)
    ctx->pc = 0x1F6790u;
    {
        const bool branch_taken_0x1f6790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6790u;
        // 0x1f6794: 0xe7a100ac  swc1        $f1, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6790) {
            ctx->pc = 0x1F5C18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5c18;
        }
    }
    ctx->pc = 0x1F6798u;
label_1f6798:
    // 0x1f6798: 0x1000fd28  b           . + 4 + (-0x2D8 << 2)
    ctx->pc = 0x1F6798u;
    {
        const bool branch_taken_0x1f6798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6798u;
        // 0x1f679c: 0xe7a100ac  swc1        $f1, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6798) {
            ctx->pc = 0x1F5C3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5c3c;
        }
    }
    ctx->pc = 0x1F67A0u;
label_1f67a0:
    // 0x1f67a0: 0x1000fd36  b           . + 4 + (-0x2CA << 2)
    ctx->pc = 0x1F67A0u;
    {
        const bool branch_taken_0x1f67a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F67A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F67A0u;
        // 0x1f67a4: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f67a0) {
            ctx->pc = 0x1F5C7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5c7c;
        }
    }
    ctx->pc = 0x1F67A8u;
label_1f67a8:
    // 0x1f67a8: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F67A8u;
    SET_GPR_U32(ctx, 31, 0x1F67B0u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F67A8u, 0x1F67B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F67B0u;
label_1f67b0:
    // 0x1f67b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f67b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f67b4: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F67B4u;
    {
        const bool branch_taken_0x1f67b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f67b4) {
            ctx->pc = 0x1F67DCu;
            goto label_1f67dc;
        }
    }
    ctx->pc = 0x1F67BCu;
    // 0x1f67bc: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F67BCu;
    SET_GPR_U32(ctx, 31, 0x1F67C4u);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F67BCu, 0x1F67C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F67C4u;
label_1f67c4:
    // 0x1f67c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f67c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f67c8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F67C8u;
    {
        const bool branch_taken_0x1f67c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f67c8) {
            ctx->pc = 0x1F67DCu;
            goto label_1f67dc;
        }
    }
    ctx->pc = 0x1F67D0u;
    // 0x1f67d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f67d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f67d4: 0xc07d1d8  jal         func_1F4760
    ctx->pc = 0x1F67D4u;
    SET_GPR_U32(ctx, 31, 0x1F67DCu);
    ctx->pc = 0x1F67D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F67D4u;
    // 0x1f67d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4760u, 0x1F67D4u, 0x1F67DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F67DCu;
label_1f67dc:
    // 0x1f67dc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1f67dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1f67e0:
    // 0x1f67e0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f67e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f67e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f67e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f67e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f67e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f67ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f67ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f67f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f67f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f67f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F67F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F67F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F67F4u;
        // 0x1f67f8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F67F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F67FCu;
    // 0x1f67fc: 0x0  nop
    ctx->pc = 0x1f67fcu;
    // NOP
    ctx->pc = 0x1f6800u;
}
