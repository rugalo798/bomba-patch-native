#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CEF80
// Address: 0x8cef80 - 0x8cf230
void title_sub_008CEF80_0x8cef80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CEF80_0x8cef80");
#endif

    switch (ctx->pc) {
        case 0x8cefa4u: goto label_8cefa4;
        case 0x8cefd4u: goto label_8cefd4;
        case 0x8cefe0u: goto label_8cefe0;
        case 0x8cf004u: goto label_8cf004;
        case 0x8cf014u: goto label_8cf014;
        case 0x8cf038u: goto label_8cf038;
        case 0x8cf040u: goto label_8cf040;
        case 0x8cf05cu: goto label_8cf05c;
        case 0x8cf068u: goto label_8cf068;
        case 0x8cf07cu: goto label_8cf07c;
        case 0x8cf084u: goto label_8cf084;
        case 0x8cf0c8u: goto label_8cf0c8;
        case 0x8cf0e4u: goto label_8cf0e4;
        case 0x8cf0f8u: goto label_8cf0f8;
        case 0x8cf104u: goto label_8cf104;
        case 0x8cf114u: goto label_8cf114;
        case 0x8cf13cu: goto label_8cf13c;
        case 0x8cf144u: goto label_8cf144;
        case 0x8cf160u: goto label_8cf160;
        case 0x8cf168u: goto label_8cf168;
        case 0x8cf17cu: goto label_8cf17c;
        case 0x8cf184u: goto label_8cf184;
        case 0x8cf1ccu: goto label_8cf1cc;
        case 0x8cf1f0u: goto label_8cf1f0;
        case 0x8cf204u: goto label_8cf204;
        case 0x8cf20cu: goto label_8cf20c;
        case 0x8cf214u: goto label_8cf214;
        default: break;
    }

    ctx->pc = 0x8cef80u;

    // 0x8cef80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x8cef80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x8cef84: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x8cef84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x8cef88: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x8cef88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x8cef8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8cef8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cef90: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x8cef90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x8cef94: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x8cef94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x8cef98: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x8cef98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x8cef9c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CEF9Cu;
    SET_GPR_U32(ctx, 31, 0x8CEFA4u);
    ctx->pc = 0x8CEFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEF9Cu;
    // 0x8cefa0: 0xae2000e8  sw          $zero, 0xE8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CEF9Cu, 0x8CEFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEFA4u;
label_8cefa4:
    // 0x8cefa4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8cefa4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cefa8: 0x31202  srl         $v0, $v1, 8
    ctx->pc = 0x8cefa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x8cefac: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x8cefacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x8cefb0: 0x31d02  srl         $v1, $v1, 20
    ctx->pc = 0x8cefb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 20));
    // 0x8cefb4: 0xae230134  sw          $v1, 0x134($s1)
    ctx->pc = 0x8cefb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 3));
    // 0x8cefb8: 0x28440af1  slti        $a0, $v0, 0xAF1
    ctx->pc = 0x8cefb8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2801) ? 1 : 0);
    // 0x8cefbc: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CEFBCu;
    {
        const bool branch_taken_0x8cefbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CEFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEFBCu;
        // 0x8cefc0: 0xae220138  sw          $v0, 0x138($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 312), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cefbc) {
            ctx->pc = 0x8CEFD4u;
            goto label_8cefd4;
        }
    }
    ctx->pc = 0x8CEFC4u;
    // 0x8cefc4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cefc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cefc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cefc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cefcc: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8CEFCCu;
    SET_GPR_U32(ctx, 31, 0x8CEFD4u);
    ctx->pc = 0x8CEFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEFCCu;
    // 0x8cefd0: 0x24a563b8  addiu       $a1, $a1, 0x63B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8CEFCCu, 0x8CEFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEFD4u;
label_8cefd4:
    // 0x8cefd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cefd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cefd8: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CEFD8u;
    SET_GPR_U32(ctx, 31, 0x8CEFE0u);
    ctx->pc = 0x8CEFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEFD8u;
    // 0x8cefdc: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CEFD8u, 0x8CEFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEFE0u;
label_8cefe0:
    // 0x8cefe0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8cefe0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cefe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cefe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cefe8: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x8cefe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x8cefec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8cefecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ceff0: 0x31b02  srl         $v1, $v1, 12
    ctx->pc = 0x8ceff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x8ceff4: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x8ceff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x8ceff8: 0xae230144  sw          $v1, 0x144($s1)
    ctx->pc = 0x8ceff8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 3));
    // 0x8ceffc: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CEFFCu;
    SET_GPR_U32(ctx, 31, 0x8CF004u);
    ctx->pc = 0x8CF000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEFFCu;
    // 0x8cf000: 0xae220148  sw          $v0, 0x148($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 328), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CEFFCu, 0x8CF004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF004u;
label_8cf004:
    // 0x8cf004: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x8CF004u;
    {
        const bool branch_taken_0x8cf004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF004u;
        // 0x8cf008: 0xae220850  sw          $v0, 0x850($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf004) {
            ctx->pc = 0x8CF040u;
            goto label_8cf040;
        }
    }
    ctx->pc = 0x8CF00Cu;
    // 0x8cf00c: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CF00Cu;
    SET_GPR_U32(ctx, 31, 0x8CF014u);
    ctx->pc = 0x8CF010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF00Cu;
    // 0x8cf010: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CF00Cu, 0x8CF014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF014u;
label_8cf014:
    // 0x8cf014: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cf014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf018: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x8cf018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x8cf01c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8cf01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8cf020: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8cf020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cf024: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8cf024u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    // 0x8cf028: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cf028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf02c: 0xae23082c  sw          $v1, 0x82C($s1)
    ctx->pc = 0x8cf02cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 3));
    // 0x8cf030: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CF030u;
    SET_GPR_U32(ctx, 31, 0x8CF038u);
    ctx->pc = 0x8CF034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF030u;
    // 0x8cf034: 0xae250828  sw          $a1, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CF030u, 0x8CF038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF038u;
label_8cf038:
    // 0x8cf038: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x8CF038u;
    {
        const bool branch_taken_0x8cf038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF038u;
        // 0x8cf03c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf038) {
            ctx->pc = 0x8CF0FCu;
            goto label_8cf0fc;
        }
    }
    ctx->pc = 0x8CF040u;
label_8cf040:
    // 0x8cf040: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8cf040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cf044: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x8cf044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x8cf048: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x8cf048u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x8cf04c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8cf04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8cf050: 0x26105f40  addiu       $s0, $s0, 0x5F40
    ctx->pc = 0x8cf050u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24384));
    // 0x8cf054: 0xc23436c  jal         func_8D0DB0
    ctx->pc = 0x8CF054u;
    SET_GPR_U32(ctx, 31, 0x8CF05Cu);
    ctx->pc = 0x8CF058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF054u;
    // 0x8cf058: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0DB0u, 0x8CF054u, 0x8CF05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF05Cu;
label_8cf05c:
    // 0x8cf05c: 0x3c125000  lui         $s2, 0x5000
    ctx->pc = 0x8cf05cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20480 << 16));
    // 0x8cf060: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CF060u;
    SET_GPR_U32(ctx, 31, 0x8CF068u);
    ctx->pc = 0x8CF064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF060u;
    // 0x8cf064: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CF060u, 0x8CF068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF068u;
label_8cf068:
    // 0x8cf068: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cf068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf06c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cf06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf070: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8cf070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8cf074: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CF074u;
    SET_GPR_U32(ctx, 31, 0x8CF07Cu);
    ctx->pc = 0x8CF078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF074u;
    // 0x8cf078: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CF074u, 0x8CF07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF07Cu;
label_8cf07c:
    // 0x8cf07c: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8CF07Cu;
    SET_GPR_U32(ctx, 31, 0x8CF084u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8CF07Cu, 0x8CF084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF084u;
label_8cf084:
    // 0x8cf084: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x8cf084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x8cf088: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8cf088u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf08c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8cf08cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8cf090: 0x3484b410  ori         $a0, $a0, 0xB410
    ctx->pc = 0x8cf090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46096);
    // 0x8cf094: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x8cf094u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x8cf098: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8cf098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf09c: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x8cf09cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x8cf0a0: 0x34a5b420  ori         $a1, $a1, 0xB420
    ctx->pc = 0x8cf0a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46112);
    // 0x8cf0a4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x8cf0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8cf0a8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8cf0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf0ac: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x8cf0acu;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 4));
    // 0x8cf0b0: 0x3463b400  ori         $v1, $v1, 0xB400
    ctx->pc = 0x8cf0b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46080);
    // 0x8cf0b4: 0x24040101  addiu       $a0, $zero, 0x101
    ctx->pc = 0x8cf0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x8cf0b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CF0B8u;
    {
        const bool branch_taken_0x8cf0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF0B8u;
        // 0x8cf0bc: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf0b8) {
            ctx->pc = 0x8CF0C8u;
            goto label_8cf0c8;
        }
    }
    ctx->pc = 0x8CF0C0u;
    // 0x8cf0c0: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x8CF0C0u;
    SET_GPR_U32(ctx, 31, 0x8CF0C8u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8CF0C0u, 0x8CF0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF0C8u;
label_8cf0c8:
    // 0x8cf0c8: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x8cf0c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf0cc: 0xac322000  sw          $s2, 0x2000($at)
    ctx->pc = 0x8cf0ccu;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 18));
    // 0x8cf0d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cf0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cf0d4: 0xae32082c  sw          $s2, 0x82C($s1)
    ctx->pc = 0x8cf0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 18));
    // 0x8cf0d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cf0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf0dc: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CF0DCu;
    SET_GPR_U32(ctx, 31, 0x8CF0E4u);
    ctx->pc = 0x8CF0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF0DCu;
    // 0x8cf0e0: 0xae220828  sw          $v0, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CF0DCu, 0x8CF0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF0E4u;
label_8cf0e4:
    // 0x8cf0e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8cf0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cf0e8: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x8cf0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x8cf0ec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8cf0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8cf0f0: 0xc23436c  jal         func_8D0DB0
    ctx->pc = 0x8CF0F0u;
    SET_GPR_U32(ctx, 31, 0x8CF0F8u);
    ctx->pc = 0x8CF0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF0F0u;
    // 0x8cf0f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0DB0u, 0x8CF0F0u, 0x8CF0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF0F8u;
label_8cf0f8:
    // 0x8cf0f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cf0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8cf0fc:
    // 0x8cf0fc: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF0FCu;
    SET_GPR_U32(ctx, 31, 0x8CF104u);
    ctx->pc = 0x8CF100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF0FCu;
    // 0x8cf100: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF0FCu, 0x8CF104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF104u;
label_8cf104:
    // 0x8cf104: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x8CF104u;
    {
        const bool branch_taken_0x8cf104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF104u;
        // 0x8cf108: 0xae220854  sw          $v0, 0x854($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf104) {
            ctx->pc = 0x8CF144u;
            goto label_8cf144;
        }
    }
    ctx->pc = 0x8CF10Cu;
    // 0x8cf10c: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CF10Cu;
    SET_GPR_U32(ctx, 31, 0x8CF114u);
    ctx->pc = 0x8CF110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF10Cu;
    // 0x8cf110: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CF10Cu, 0x8CF114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF114u;
label_8cf114:
    // 0x8cf114: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cf114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf118: 0x3c035800  lui         $v1, 0x5800
    ctx->pc = 0x8cf118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22528 << 16));
    // 0x8cf11c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8cf11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8cf120: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x8cf120u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x8cf124: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8cf124u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    // 0x8cf128: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8cf128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cf12c: 0xae24082c  sw          $a0, 0x82C($s1)
    ctx->pc = 0x8cf12cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 4));
    // 0x8cf130: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cf130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf134: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CF134u;
    SET_GPR_U32(ctx, 31, 0x8CF13Cu);
    ctx->pc = 0x8CF138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF134u;
    // 0x8cf138: 0xae250828  sw          $a1, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CF134u, 0x8CF13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF13Cu;
label_8cf13c:
    // 0x8cf13c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x8CF13Cu;
    {
        const bool branch_taken_0x8cf13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cf13c) {
            ctx->pc = 0x8CF204u;
            goto label_8cf204;
        }
    }
    ctx->pc = 0x8CF144u;
label_8cf144:
    // 0x8cf144: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8cf144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cf148: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x8cf148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x8cf14c: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x8cf14cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x8cf150: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8cf150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8cf154: 0x26105f80  addiu       $s0, $s0, 0x5F80
    ctx->pc = 0x8cf154u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24448));
    // 0x8cf158: 0xc23436c  jal         func_8D0DB0
    ctx->pc = 0x8CF158u;
    SET_GPR_U32(ctx, 31, 0x8CF160u);
    ctx->pc = 0x8CF15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF158u;
    // 0x8cf15c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0DB0u, 0x8CF158u, 0x8CF160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF160u;
label_8cf160:
    // 0x8cf160: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CF160u;
    SET_GPR_U32(ctx, 31, 0x8CF168u);
    ctx->pc = 0x8CF164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF160u;
    // 0x8cf164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CF160u, 0x8CF168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF168u;
label_8cf168:
    // 0x8cf168: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cf168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf16c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cf16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf170: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8cf170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8cf174: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CF174u;
    SET_GPR_U32(ctx, 31, 0x8CF17Cu);
    ctx->pc = 0x8CF178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF174u;
    // 0x8cf178: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CF174u, 0x8CF17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF17Cu;
label_8cf17c:
    // 0x8cf17c: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8CF17Cu;
    SET_GPR_U32(ctx, 31, 0x8CF184u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8CF17Cu, 0x8CF184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF184u;
label_8cf184:
    // 0x8cf184: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x8cf184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x8cf188: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8cf188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf18c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8cf18cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8cf190: 0x3484b410  ori         $a0, $a0, 0xB410
    ctx->pc = 0x8cf190u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46096);
    // 0x8cf194: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x8cf194u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x8cf198: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8cf198u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf19c: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x8cf19cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x8cf1a0: 0x34a5b420  ori         $a1, $a1, 0xB420
    ctx->pc = 0x8cf1a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46112);
    // 0x8cf1a4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x8cf1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8cf1a8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8cf1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf1ac: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x8cf1acu;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 4));
    // 0x8cf1b0: 0x3463b400  ori         $v1, $v1, 0xB400
    ctx->pc = 0x8cf1b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46080);
    // 0x8cf1b4: 0x24040101  addiu       $a0, $zero, 0x101
    ctx->pc = 0x8cf1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x8cf1b8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x8cf1b8u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 4));
    // 0x8cf1bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CF1BCu;
    {
        const bool branch_taken_0x8cf1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF1BCu;
        // 0x8cf1c0: 0x3c025800  lui         $v0, 0x5800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22528 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf1bc) {
            ctx->pc = 0x8CF1D0u;
            goto label_8cf1d0;
        }
    }
    ctx->pc = 0x8CF1C4u;
    // 0x8cf1c4: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x8CF1C4u;
    SET_GPR_U32(ctx, 31, 0x8CF1CCu);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8CF1C4u, 0x8CF1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF1CCu;
label_8cf1cc:
    // 0x8cf1cc: 0x3c025800  lui         $v0, 0x5800
    ctx->pc = 0x8cf1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22528 << 16));
label_8cf1d0:
    // 0x8cf1d0: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x8cf1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x8cf1d4: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x8cf1d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf1d8: 0xac222000  sw          $v0, 0x2000($at)
    ctx->pc = 0x8cf1d8u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 2));
    // 0x8cf1dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cf1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf1e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cf1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cf1e4: 0xae23082c  sw          $v1, 0x82C($s1)
    ctx->pc = 0x8cf1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 3));
    // 0x8cf1e8: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CF1E8u;
    SET_GPR_U32(ctx, 31, 0x8CF1F0u);
    ctx->pc = 0x8CF1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF1E8u;
    // 0x8cf1ec: 0xae220828  sw          $v0, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CF1E8u, 0x8CF1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF1F0u;
label_8cf1f0:
    // 0x8cf1f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8cf1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cf1f4: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x8cf1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x8cf1f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8cf1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8cf1fc: 0xc23436c  jal         func_8D0DB0
    ctx->pc = 0x8CF1FCu;
    SET_GPR_U32(ctx, 31, 0x8CF204u);
    ctx->pc = 0x8CF200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF1FCu;
    // 0x8cf200: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0DB0u, 0x8CF1FCu, 0x8CF204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF204u;
label_8cf204:
    // 0x8cf204: 0xc233e1a  jal         func_8CF868
    ctx->pc = 0x8CF204u;
    SET_GPR_U32(ctx, 31, 0x8CF20Cu);
    ctx->pc = 0x8CF208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF204u;
    // 0x8cf208: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CF868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CF868u, 0x8CF204u, 0x8CF20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF20Cu;
label_8cf20c:
    // 0x8cf20c: 0xc233b1a  jal         func_8CEC68
    ctx->pc = 0x8CF20Cu;
    SET_GPR_U32(ctx, 31, 0x8CF214u);
    ctx->pc = 0x8CF210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF20Cu;
    // 0x8cf210: 0x8e240868  lw          $a0, 0x868($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CEC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CEC68u, 0x8CF20Cu, 0x8CF214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF214u;
label_8cf214:
    // 0x8cf214: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x8cf214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cf218: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x8cf218u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cf21c: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x8cf21cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cf220: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x8cf220u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cf224: 0x3e00008  jr          $ra
    ctx->pc = 0x8CF224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CF228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF224u;
        // 0x8cf228: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CF224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CF22Cu;
    // 0x8cf22c: 0x0  nop
    ctx->pc = 0x8cf22cu;
    // NOP
    ctx->pc = 0x8cf230u;
}
