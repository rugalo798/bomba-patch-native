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

// Function: sub_00165930
// Address: 0x165930 - 0x165b28
void sub_00165930_0x165930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165930_0x165930");
#endif

    switch (ctx->pc) {
        case 0x165930u: goto label_165930;
        case 0x165934u: goto label_165934;
        case 0x165938u: goto label_165938;
        case 0x16593cu: goto label_16593c;
        case 0x165940u: goto label_165940;
        case 0x165944u: goto label_165944;
        case 0x165948u: goto label_165948;
        case 0x16594cu: goto label_16594c;
        case 0x165950u: goto label_165950;
        case 0x165954u: goto label_165954;
        case 0x165958u: goto label_165958;
        case 0x16595cu: goto label_16595c;
        case 0x165960u: goto label_165960;
        case 0x165964u: goto label_165964;
        case 0x165968u: goto label_165968;
        case 0x16596cu: goto label_16596c;
        case 0x165970u: goto label_165970;
        case 0x165974u: goto label_165974;
        case 0x165978u: goto label_165978;
        case 0x16597cu: goto label_16597c;
        case 0x165980u: goto label_165980;
        case 0x165984u: goto label_165984;
        case 0x165988u: goto label_165988;
        case 0x16598cu: goto label_16598c;
        case 0x165990u: goto label_165990;
        case 0x165994u: goto label_165994;
        case 0x165998u: goto label_165998;
        case 0x16599cu: goto label_16599c;
        case 0x1659a0u: goto label_1659a0;
        case 0x1659a4u: goto label_1659a4;
        case 0x1659a8u: goto label_1659a8;
        case 0x1659acu: goto label_1659ac;
        case 0x1659b0u: goto label_1659b0;
        case 0x1659b4u: goto label_1659b4;
        case 0x1659b8u: goto label_1659b8;
        case 0x1659bcu: goto label_1659bc;
        case 0x1659c0u: goto label_1659c0;
        case 0x1659c4u: goto label_1659c4;
        case 0x1659c8u: goto label_1659c8;
        case 0x1659ccu: goto label_1659cc;
        case 0x1659d0u: goto label_1659d0;
        case 0x1659d4u: goto label_1659d4;
        case 0x1659d8u: goto label_1659d8;
        case 0x1659dcu: goto label_1659dc;
        case 0x1659e0u: goto label_1659e0;
        case 0x1659e4u: goto label_1659e4;
        case 0x1659e8u: goto label_1659e8;
        case 0x1659ecu: goto label_1659ec;
        case 0x1659f0u: goto label_1659f0;
        case 0x1659f4u: goto label_1659f4;
        case 0x1659f8u: goto label_1659f8;
        case 0x1659fcu: goto label_1659fc;
        case 0x165a00u: goto label_165a00;
        case 0x165a04u: goto label_165a04;
        case 0x165a08u: goto label_165a08;
        case 0x165a0cu: goto label_165a0c;
        case 0x165a10u: goto label_165a10;
        case 0x165a14u: goto label_165a14;
        case 0x165a18u: goto label_165a18;
        case 0x165a1cu: goto label_165a1c;
        case 0x165a20u: goto label_165a20;
        case 0x165a24u: goto label_165a24;
        case 0x165a28u: goto label_165a28;
        case 0x165a2cu: goto label_165a2c;
        case 0x165a30u: goto label_165a30;
        case 0x165a34u: goto label_165a34;
        case 0x165a38u: goto label_165a38;
        case 0x165a3cu: goto label_165a3c;
        case 0x165a40u: goto label_165a40;
        case 0x165a44u: goto label_165a44;
        case 0x165a48u: goto label_165a48;
        case 0x165a4cu: goto label_165a4c;
        case 0x165a50u: goto label_165a50;
        case 0x165a54u: goto label_165a54;
        case 0x165a58u: goto label_165a58;
        case 0x165a5cu: goto label_165a5c;
        case 0x165a60u: goto label_165a60;
        case 0x165a64u: goto label_165a64;
        case 0x165a68u: goto label_165a68;
        case 0x165a6cu: goto label_165a6c;
        case 0x165a70u: goto label_165a70;
        case 0x165a74u: goto label_165a74;
        case 0x165a78u: goto label_165a78;
        case 0x165a7cu: goto label_165a7c;
        case 0x165a80u: goto label_165a80;
        case 0x165a84u: goto label_165a84;
        case 0x165a88u: goto label_165a88;
        case 0x165a8cu: goto label_165a8c;
        case 0x165a90u: goto label_165a90;
        case 0x165a94u: goto label_165a94;
        case 0x165a98u: goto label_165a98;
        case 0x165a9cu: goto label_165a9c;
        case 0x165aa0u: goto label_165aa0;
        case 0x165aa4u: goto label_165aa4;
        case 0x165aa8u: goto label_165aa8;
        case 0x165aacu: goto label_165aac;
        case 0x165ab0u: goto label_165ab0;
        case 0x165ab4u: goto label_165ab4;
        case 0x165ab8u: goto label_165ab8;
        case 0x165abcu: goto label_165abc;
        case 0x165ac0u: goto label_165ac0;
        case 0x165ac4u: goto label_165ac4;
        case 0x165ac8u: goto label_165ac8;
        case 0x165accu: goto label_165acc;
        case 0x165ad0u: goto label_165ad0;
        case 0x165ad4u: goto label_165ad4;
        case 0x165ad8u: goto label_165ad8;
        case 0x165adcu: goto label_165adc;
        case 0x165ae0u: goto label_165ae0;
        case 0x165ae4u: goto label_165ae4;
        case 0x165ae8u: goto label_165ae8;
        case 0x165aecu: goto label_165aec;
        case 0x165af0u: goto label_165af0;
        case 0x165af4u: goto label_165af4;
        case 0x165af8u: goto label_165af8;
        case 0x165afcu: goto label_165afc;
        case 0x165b00u: goto label_165b00;
        case 0x165b04u: goto label_165b04;
        case 0x165b08u: goto label_165b08;
        case 0x165b0cu: goto label_165b0c;
        case 0x165b10u: goto label_165b10;
        case 0x165b14u: goto label_165b14;
        case 0x165b18u: goto label_165b18;
        case 0x165b1cu: goto label_165b1c;
        case 0x165b20u: goto label_165b20;
        case 0x165b24u: goto label_165b24;
        default: break;
    }

    ctx->pc = 0x165930u;

label_165930:
    // 0x165930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x165930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_165934:
    // 0x165934: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x165934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_165938:
    // 0x165938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x165938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16593c:
    // 0x16593c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x16593cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_165940:
    // 0x165940: 0x248477d0  addiu       $a0, $a0, 0x77D0
    ctx->pc = 0x165940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30672));
label_165944:
    // 0x165944: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x165944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_165948:
    // 0x165948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16594c:
    // 0x16594c: 0x8059640  j           func_165900
label_165950:
    if (ctx->pc == 0x165950u) {
        ctx->pc = 0x165950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16594Cu;
        // 0x165950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165954u;
        goto label_165954;
    }
    ctx->pc = 0x16594Cu;
    ctx->pc = 0x165950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16594Cu;
    // 0x165950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165900u;
    sub_00165900_0x165900(rdram, ctx, runtime); return;
    ctx->pc = 0x165954u;
label_165954:
    // 0x165954: 0x0  nop
    ctx->pc = 0x165954u;
    // NOP
label_165958:
    // 0x165958: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x165958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16595c:
    // 0x16595c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x16595cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_165960:
    // 0x165960: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x165960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_165964:
    // 0x165964: 0x3c110036  lui         $s1, 0x36
    ctx->pc = 0x165964u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)54 << 16));
label_165968:
    // 0x165968: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16596c:
    // 0x16596c: 0x244277c8  addiu       $v0, $v0, 0x77C8
    ctx->pc = 0x16596cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30664));
label_165970:
    // 0x165970: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x165970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_165974:
    // 0x165974: 0x8e2377d4  lw          $v1, 0x77D4($s1)
    ctx->pc = 0x165974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 30676)));
label_165978:
    // 0x165978: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x165978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16597c:
    // 0x16597c: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
label_165980:
    if (ctx->pc == 0x165980u) {
        ctx->pc = 0x165980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16597Cu;
        // 0x165980: 0x262377d4  addiu       $v1, $s1, 0x77D4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 30676));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165984u;
        goto label_165984;
    }
    ctx->pc = 0x16597Cu;
    {
        const bool branch_taken_0x16597c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x165980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16597Cu;
        // 0x165980: 0x262377d4  addiu       $v1, $s1, 0x77D4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 30676));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16597c) {
            ctx->pc = 0x1659FCu;
            goto label_1659fc;
        }
    }
    ctx->pc = 0x165984u;
label_165984:
    // 0x165984: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x165984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_165988:
    // 0x165988: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x165988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_16598c:
    // 0x16598c: 0x2442dec0  addiu       $v0, $v0, -0x2140
    ctx->pc = 0x16598cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958784));
label_165990:
    // 0x165990: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x165990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_165994:
    // 0x165994: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x165994u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_165998:
    // 0x165998: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x165998u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_16599c:
    // 0x16599c: 0x0  nop
    ctx->pc = 0x16599cu;
    // NOP
label_1659a0:
    // 0x1659a0: 0x0  nop
    ctx->pc = 0x1659a0u;
    // NOP
label_1659a4:
    // 0x1659a4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
label_1659a8:
    if (ctx->pc == 0x1659A8u) {
        ctx->pc = 0x1659A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1659A4u;
        // 0x1659a8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1659ACu;
        goto label_1659ac;
    }
    ctx->pc = 0x1659A4u;
    {
        const bool branch_taken_0x1659a4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1659A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1659A4u;
        // 0x1659a8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1659a4) {
            ctx->pc = 0x165990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165990;
        }
    }
    ctx->pc = 0x1659ACu;
label_1659ac:
    // 0x1659ac: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1659acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_1659b0:
    // 0x1659b0: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1659b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1659b4:
    // 0x1659b4: 0x2442e000  addiu       $v0, $v0, -0x2000
    ctx->pc = 0x1659b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959104));
label_1659b8:
    // 0x1659b8: 0x244201f4  addiu       $v0, $v0, 0x1F4
    ctx->pc = 0x1659b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 500));
label_1659bc:
    // 0x1659bc: 0x0  nop
    ctx->pc = 0x1659bcu;
    // NOP
label_1659c0:
    // 0x1659c0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1659c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1659c4:
    // 0x1659c4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1659c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_1659c8:
    // 0x1659c8: 0x0  nop
    ctx->pc = 0x1659c8u;
    // NOP
label_1659cc:
    // 0x1659cc: 0x0  nop
    ctx->pc = 0x1659ccu;
    // NOP
label_1659d0:
    // 0x1659d0: 0x0  nop
    ctx->pc = 0x1659d0u;
    // NOP
label_1659d4:
    // 0x1659d4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
label_1659d8:
    if (ctx->pc == 0x1659D8u) {
        ctx->pc = 0x1659D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1659D4u;
        // 0x1659d8: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1659DCu;
        goto label_1659dc;
    }
    ctx->pc = 0x1659D4u;
    {
        const bool branch_taken_0x1659d4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1659D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1659D4u;
        // 0x1659d8: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1659d4) {
            ctx->pc = 0x1659C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1659c0;
        }
    }
    ctx->pc = 0x1659DCu;
label_1659dc:
    // 0x1659dc: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x1659dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
label_1659e0:
    // 0x1659e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1659e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1659e4:
    // 0x1659e4: 0x2610e200  addiu       $s0, $s0, -0x1E00
    ctx->pc = 0x1659e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959616));
label_1659e8:
    // 0x1659e8: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x1659e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1659ec:
    // 0x1659ec: 0xc06fbc0  jal         func_1BEF00
label_1659f0:
    if (ctx->pc == 0x1659F0u) {
        ctx->pc = 0x1659F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1659ECu;
        // 0x1659f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1659F4u;
        goto label_1659f4;
    }
    ctx->pc = 0x1659ECu;
    SET_GPR_U32(ctx, 31, 0x1659F4u);
    ctx->pc = 0x1659F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1659ECu;
    // 0x1659f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1659ECu, 0x1659F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1659F4u;
label_1659f4:
    // 0x1659f4: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1659f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_1659f8:
    // 0x1659f8: 0x262377d4  addiu       $v1, $s1, 0x77D4
    ctx->pc = 0x1659f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 30676));
label_1659fc:
    // 0x1659fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1659fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_165a00:
    // 0x165a00: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x165a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_165a04:
    // 0x165a04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165a04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_165a08:
    // 0x165a08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x165a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_165a0c:
    // 0x165a0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x165a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_165a10:
    // 0x165a10: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x165a10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_165a14:
    // 0x165a14: 0x3e00008  jr          $ra
label_165a18:
    if (ctx->pc == 0x165A18u) {
        ctx->pc = 0x165A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165A14u;
        // 0x165a18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165A1Cu;
        goto label_165a1c;
    }
    ctx->pc = 0x165A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165A14u;
        // 0x165a18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165A1Cu;
label_165a1c:
    // 0x165a1c: 0x0  nop
    ctx->pc = 0x165a1cu;
    // NOP
label_165a20:
    // 0x165a20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x165a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_165a24:
    // 0x165a24: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x165a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_165a28:
    // 0x165a28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_165a2c:
    // 0x165a2c: 0x246377d4  addiu       $v1, $v1, 0x77D4
    ctx->pc = 0x165a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30676));
label_165a30:
    // 0x165a30: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x165a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_165a34:
    // 0x165a34: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x165a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_165a38:
    // 0x165a38: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x165a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_165a3c:
    // 0x165a3c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x165a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_165a40:
    // 0x165a40: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x165a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_165a44:
    // 0x165a44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x165a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_165a48:
    // 0x165a48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x165a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_165a4c:
    // 0x165a4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x165a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_165a50:
    // 0x165a50: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
label_165a54:
    if (ctx->pc == 0x165A54u) {
        ctx->pc = 0x165A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165A50u;
        // 0x165a54: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165A58u;
        goto label_165a58;
    }
    ctx->pc = 0x165A50u;
    {
        const bool branch_taken_0x165a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x165A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165A50u;
        // 0x165a54: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165a50) {
            ctx->pc = 0x165B00u;
            goto label_165b00;
        }
    }
    ctx->pc = 0x165A58u;
label_165a58:
    // 0x165a58: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x165a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_165a5c:
    // 0x165a5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x165a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_165a60:
    // 0x165a60: 0x2454dec0  addiu       $s4, $v0, -0x2140
    ctx->pc = 0x165a60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958784));
label_165a64:
    // 0x165a64: 0x26950004  addiu       $s5, $s4, 0x4
    ctx->pc = 0x165a64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_165a68:
    // 0x165a68: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x165a68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_165a6c:
    // 0x165a6c: 0x0  nop
    ctx->pc = 0x165a6cu;
    // NOP
label_165a70:
    // 0x165a70: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x165a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_165a74:
    // 0x165a74: 0x1198c0  sll         $s3, $s1, 3
    ctx->pc = 0x165a74u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_165a78:
    // 0x165a78: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_165a7c:
    if (ctx->pc == 0x165A7Cu) {
        ctx->pc = 0x165A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165A78u;
        // 0x165a7c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165A80u;
        goto label_165a80;
    }
    ctx->pc = 0x165A78u;
    {
        const bool branch_taken_0x165a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x165A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165A78u;
        // 0x165a7c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165a78) {
            ctx->pc = 0x165A98u;
            goto label_165a98;
        }
    }
    ctx->pc = 0x165A80u;
label_165a80:
    // 0x165a80: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x165a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_165a84:
    // 0x165a84: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x165a84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_165a88:
    // 0x165a88: 0x40f809  jalr        $v0
label_165a8c:
    if (ctx->pc == 0x165A8Cu) {
        ctx->pc = 0x165A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165A88u;
        // 0x165a8c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165A90u;
        goto label_165a90;
    }
    ctx->pc = 0x165A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x165A90u);
        ctx->pc = 0x165A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165A88u;
        // 0x165a8c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165A88u, 0x165A90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x165A90u;
label_165a90:
    // 0x165a90: 0x10000003  b           . + 4 + (0x3 << 2)
label_165a94:
    if (ctx->pc == 0x165A94u) {
        ctx->pc = 0x165A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165A90u;
        // 0x165a94: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165A98u;
        goto label_165a98;
    }
    ctx->pc = 0x165A90u;
    {
        const bool branch_taken_0x165a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165A90u;
        // 0x165a94: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165a90) {
            ctx->pc = 0x165AA0u;
            goto label_165aa0;
        }
    }
    ctx->pc = 0x165A98u;
label_165a98:
    // 0x165a98: 0x26900004  addiu       $s0, $s4, 0x4
    ctx->pc = 0x165a98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_165a9c:
    // 0x165a9c: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x165a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_165aa0:
    // 0x165aa0: 0x2a230028  slti        $v1, $s1, 0x28
    ctx->pc = 0x165aa0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)40) ? 1 : 0);
label_165aa4:
    // 0x165aa4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x165aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_165aa8:
    // 0x165aa8: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x165aa8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_165aac:
    // 0x165aac: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
label_165ab0:
    if (ctx->pc == 0x165AB0u) {
        ctx->pc = 0x165AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165AACu;
        // 0x165ab0: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165AB4u;
        goto label_165ab4;
    }
    ctx->pc = 0x165AACu;
    {
        const bool branch_taken_0x165aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x165AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165AACu;
        // 0x165ab0: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165aac) {
            ctx->pc = 0x165A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165a70;
        }
    }
    ctx->pc = 0x165AB4u;
label_165ab4:
    // 0x165ab4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x165ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_165ab8:
    // 0x165ab8: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x165ab8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_165abc:
    // 0x165abc: 0x2442e000  addiu       $v0, $v0, -0x2000
    ctx->pc = 0x165abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959104));
label_165ac0:
    // 0x165ac0: 0x244201f4  addiu       $v0, $v0, 0x1F4
    ctx->pc = 0x165ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 500));
label_165ac4:
    // 0x165ac4: 0x0  nop
    ctx->pc = 0x165ac4u;
    // NOP
label_165ac8:
    // 0x165ac8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x165ac8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_165acc:
    // 0x165acc: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x165accu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_165ad0:
    // 0x165ad0: 0x0  nop
    ctx->pc = 0x165ad0u;
    // NOP
label_165ad4:
    // 0x165ad4: 0x0  nop
    ctx->pc = 0x165ad4u;
    // NOP
label_165ad8:
    // 0x165ad8: 0x0  nop
    ctx->pc = 0x165ad8u;
    // NOP
label_165adc:
    // 0x165adc: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
label_165ae0:
    if (ctx->pc == 0x165AE0u) {
        ctx->pc = 0x165AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165ADCu;
        // 0x165ae0: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165AE4u;
        goto label_165ae4;
    }
    ctx->pc = 0x165ADCu;
    {
        const bool branch_taken_0x165adc = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x165AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165ADCu;
        // 0x165ae0: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165adc) {
            ctx->pc = 0x165AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165ac8;
        }
    }
    ctx->pc = 0x165AE4u;
label_165ae4:
    // 0x165ae4: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x165ae4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
label_165ae8:
    // 0x165ae8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x165ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_165aec:
    // 0x165aec: 0x2610e200  addiu       $s0, $s0, -0x1E00
    ctx->pc = 0x165aecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959616));
label_165af0:
    // 0x165af0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x165af0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_165af4:
    // 0x165af4: 0xc06fbc0  jal         func_1BEF00
label_165af8:
    if (ctx->pc == 0x165AF8u) {
        ctx->pc = 0x165AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165AF4u;
        // 0x165af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165AFCu;
        goto label_165afc;
    }
    ctx->pc = 0x165AF4u;
    SET_GPR_U32(ctx, 31, 0x165AFCu);
    ctx->pc = 0x165AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165AF4u;
    // 0x165af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x165AF4u, 0x165AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165AFCu;
label_165afc:
    // 0x165afc: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x165afcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_165b00:
    // 0x165b00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165b00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_165b04:
    // 0x165b04: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165b04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_165b08:
    // 0x165b08: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x165b08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_165b0c:
    // 0x165b0c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x165b0cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_165b10:
    // 0x165b10: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x165b10u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_165b14:
    // 0x165b14: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x165b14u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_165b18:
    // 0x165b18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x165b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_165b1c:
    // 0x165b1c: 0x3e00008  jr          $ra
label_165b20:
    if (ctx->pc == 0x165B20u) {
        ctx->pc = 0x165B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B1Cu;
        // 0x165b20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165B24u;
        goto label_165b24;
    }
    ctx->pc = 0x165B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B1Cu;
        // 0x165b20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165B24u;
label_165b24:
    // 0x165b24: 0x0  nop
    ctx->pc = 0x165b24u;
    // NOP
    ctx->pc = 0x165b28u;
}
