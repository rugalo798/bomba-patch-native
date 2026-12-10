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

// Function: sub_001EACF0
// Address: 0x1eacf0 - 0x1eb1b0
void sub_001EACF0_0x1eacf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EACF0_0x1eacf0");
#endif

    switch (ctx->pc) {
        case 0x1eacf0u: goto label_1eacf0;
        case 0x1eacf4u: goto label_1eacf4;
        case 0x1eacf8u: goto label_1eacf8;
        case 0x1eacfcu: goto label_1eacfc;
        case 0x1ead00u: goto label_1ead00;
        case 0x1ead04u: goto label_1ead04;
        case 0x1ead08u: goto label_1ead08;
        case 0x1ead0cu: goto label_1ead0c;
        case 0x1ead10u: goto label_1ead10;
        case 0x1ead14u: goto label_1ead14;
        case 0x1ead18u: goto label_1ead18;
        case 0x1ead1cu: goto label_1ead1c;
        case 0x1ead20u: goto label_1ead20;
        case 0x1ead24u: goto label_1ead24;
        case 0x1ead28u: goto label_1ead28;
        case 0x1ead2cu: goto label_1ead2c;
        case 0x1ead30u: goto label_1ead30;
        case 0x1ead34u: goto label_1ead34;
        case 0x1ead38u: goto label_1ead38;
        case 0x1ead3cu: goto label_1ead3c;
        case 0x1ead40u: goto label_1ead40;
        case 0x1ead44u: goto label_1ead44;
        case 0x1ead48u: goto label_1ead48;
        case 0x1ead4cu: goto label_1ead4c;
        case 0x1ead50u: goto label_1ead50;
        case 0x1ead54u: goto label_1ead54;
        case 0x1ead58u: goto label_1ead58;
        case 0x1ead5cu: goto label_1ead5c;
        case 0x1ead60u: goto label_1ead60;
        case 0x1ead64u: goto label_1ead64;
        case 0x1ead68u: goto label_1ead68;
        case 0x1ead6cu: goto label_1ead6c;
        case 0x1ead70u: goto label_1ead70;
        case 0x1ead74u: goto label_1ead74;
        case 0x1ead78u: goto label_1ead78;
        case 0x1ead7cu: goto label_1ead7c;
        case 0x1ead80u: goto label_1ead80;
        case 0x1ead84u: goto label_1ead84;
        case 0x1ead88u: goto label_1ead88;
        case 0x1ead8cu: goto label_1ead8c;
        case 0x1ead90u: goto label_1ead90;
        case 0x1ead94u: goto label_1ead94;
        case 0x1ead98u: goto label_1ead98;
        case 0x1ead9cu: goto label_1ead9c;
        case 0x1eada0u: goto label_1eada0;
        case 0x1eada4u: goto label_1eada4;
        case 0x1eada8u: goto label_1eada8;
        case 0x1eadacu: goto label_1eadac;
        case 0x1eadb0u: goto label_1eadb0;
        case 0x1eadb4u: goto label_1eadb4;
        case 0x1eadb8u: goto label_1eadb8;
        case 0x1eadbcu: goto label_1eadbc;
        case 0x1eadc0u: goto label_1eadc0;
        case 0x1eadc4u: goto label_1eadc4;
        case 0x1eadc8u: goto label_1eadc8;
        case 0x1eadccu: goto label_1eadcc;
        case 0x1eadd0u: goto label_1eadd0;
        case 0x1eadd4u: goto label_1eadd4;
        case 0x1eadd8u: goto label_1eadd8;
        case 0x1eaddcu: goto label_1eaddc;
        case 0x1eade0u: goto label_1eade0;
        case 0x1eade4u: goto label_1eade4;
        case 0x1eade8u: goto label_1eade8;
        case 0x1eadecu: goto label_1eadec;
        case 0x1eadf0u: goto label_1eadf0;
        case 0x1eadf4u: goto label_1eadf4;
        case 0x1eadf8u: goto label_1eadf8;
        case 0x1eadfcu: goto label_1eadfc;
        case 0x1eae00u: goto label_1eae00;
        case 0x1eae04u: goto label_1eae04;
        case 0x1eae08u: goto label_1eae08;
        case 0x1eae0cu: goto label_1eae0c;
        case 0x1eae10u: goto label_1eae10;
        case 0x1eae14u: goto label_1eae14;
        case 0x1eae18u: goto label_1eae18;
        case 0x1eae1cu: goto label_1eae1c;
        case 0x1eae20u: goto label_1eae20;
        case 0x1eae24u: goto label_1eae24;
        case 0x1eae28u: goto label_1eae28;
        case 0x1eae2cu: goto label_1eae2c;
        case 0x1eae30u: goto label_1eae30;
        case 0x1eae34u: goto label_1eae34;
        case 0x1eae38u: goto label_1eae38;
        case 0x1eae3cu: goto label_1eae3c;
        case 0x1eae40u: goto label_1eae40;
        case 0x1eae44u: goto label_1eae44;
        case 0x1eae48u: goto label_1eae48;
        case 0x1eae4cu: goto label_1eae4c;
        case 0x1eae50u: goto label_1eae50;
        case 0x1eae54u: goto label_1eae54;
        case 0x1eae58u: goto label_1eae58;
        case 0x1eae5cu: goto label_1eae5c;
        case 0x1eae60u: goto label_1eae60;
        case 0x1eae64u: goto label_1eae64;
        case 0x1eae68u: goto label_1eae68;
        case 0x1eae6cu: goto label_1eae6c;
        case 0x1eae70u: goto label_1eae70;
        case 0x1eae74u: goto label_1eae74;
        case 0x1eae78u: goto label_1eae78;
        case 0x1eae7cu: goto label_1eae7c;
        case 0x1eae80u: goto label_1eae80;
        case 0x1eae84u: goto label_1eae84;
        case 0x1eae88u: goto label_1eae88;
        case 0x1eae8cu: goto label_1eae8c;
        case 0x1eae90u: goto label_1eae90;
        case 0x1eae94u: goto label_1eae94;
        case 0x1eae98u: goto label_1eae98;
        case 0x1eae9cu: goto label_1eae9c;
        case 0x1eaea0u: goto label_1eaea0;
        case 0x1eaea4u: goto label_1eaea4;
        case 0x1eaea8u: goto label_1eaea8;
        case 0x1eaeacu: goto label_1eaeac;
        case 0x1eaeb0u: goto label_1eaeb0;
        case 0x1eaeb4u: goto label_1eaeb4;
        case 0x1eaeb8u: goto label_1eaeb8;
        case 0x1eaebcu: goto label_1eaebc;
        case 0x1eaec0u: goto label_1eaec0;
        case 0x1eaec4u: goto label_1eaec4;
        case 0x1eaec8u: goto label_1eaec8;
        case 0x1eaeccu: goto label_1eaecc;
        case 0x1eaed0u: goto label_1eaed0;
        case 0x1eaed4u: goto label_1eaed4;
        case 0x1eaed8u: goto label_1eaed8;
        case 0x1eaedcu: goto label_1eaedc;
        case 0x1eaee0u: goto label_1eaee0;
        case 0x1eaee4u: goto label_1eaee4;
        case 0x1eaee8u: goto label_1eaee8;
        case 0x1eaeecu: goto label_1eaeec;
        case 0x1eaef0u: goto label_1eaef0;
        case 0x1eaef4u: goto label_1eaef4;
        case 0x1eaef8u: goto label_1eaef8;
        case 0x1eaefcu: goto label_1eaefc;
        case 0x1eaf00u: goto label_1eaf00;
        case 0x1eaf04u: goto label_1eaf04;
        case 0x1eaf08u: goto label_1eaf08;
        case 0x1eaf0cu: goto label_1eaf0c;
        case 0x1eaf10u: goto label_1eaf10;
        case 0x1eaf14u: goto label_1eaf14;
        case 0x1eaf18u: goto label_1eaf18;
        case 0x1eaf1cu: goto label_1eaf1c;
        case 0x1eaf20u: goto label_1eaf20;
        case 0x1eaf24u: goto label_1eaf24;
        case 0x1eaf28u: goto label_1eaf28;
        case 0x1eaf2cu: goto label_1eaf2c;
        case 0x1eaf30u: goto label_1eaf30;
        case 0x1eaf34u: goto label_1eaf34;
        case 0x1eaf38u: goto label_1eaf38;
        case 0x1eaf3cu: goto label_1eaf3c;
        case 0x1eaf40u: goto label_1eaf40;
        case 0x1eaf44u: goto label_1eaf44;
        case 0x1eaf48u: goto label_1eaf48;
        case 0x1eaf4cu: goto label_1eaf4c;
        case 0x1eaf50u: goto label_1eaf50;
        case 0x1eaf54u: goto label_1eaf54;
        case 0x1eaf58u: goto label_1eaf58;
        case 0x1eaf5cu: goto label_1eaf5c;
        case 0x1eaf60u: goto label_1eaf60;
        case 0x1eaf64u: goto label_1eaf64;
        case 0x1eaf68u: goto label_1eaf68;
        case 0x1eaf6cu: goto label_1eaf6c;
        case 0x1eaf70u: goto label_1eaf70;
        case 0x1eaf74u: goto label_1eaf74;
        case 0x1eaf78u: goto label_1eaf78;
        case 0x1eaf7cu: goto label_1eaf7c;
        case 0x1eaf80u: goto label_1eaf80;
        case 0x1eaf84u: goto label_1eaf84;
        case 0x1eaf88u: goto label_1eaf88;
        case 0x1eaf8cu: goto label_1eaf8c;
        case 0x1eaf90u: goto label_1eaf90;
        case 0x1eaf94u: goto label_1eaf94;
        case 0x1eaf98u: goto label_1eaf98;
        case 0x1eaf9cu: goto label_1eaf9c;
        case 0x1eafa0u: goto label_1eafa0;
        case 0x1eafa4u: goto label_1eafa4;
        case 0x1eafa8u: goto label_1eafa8;
        case 0x1eafacu: goto label_1eafac;
        case 0x1eafb0u: goto label_1eafb0;
        case 0x1eafb4u: goto label_1eafb4;
        case 0x1eafb8u: goto label_1eafb8;
        case 0x1eafbcu: goto label_1eafbc;
        case 0x1eafc0u: goto label_1eafc0;
        case 0x1eafc4u: goto label_1eafc4;
        case 0x1eafc8u: goto label_1eafc8;
        case 0x1eafccu: goto label_1eafcc;
        case 0x1eafd0u: goto label_1eafd0;
        case 0x1eafd4u: goto label_1eafd4;
        case 0x1eafd8u: goto label_1eafd8;
        case 0x1eafdcu: goto label_1eafdc;
        case 0x1eafe0u: goto label_1eafe0;
        case 0x1eafe4u: goto label_1eafe4;
        case 0x1eafe8u: goto label_1eafe8;
        case 0x1eafecu: goto label_1eafec;
        case 0x1eaff0u: goto label_1eaff0;
        case 0x1eaff4u: goto label_1eaff4;
        case 0x1eaff8u: goto label_1eaff8;
        case 0x1eaffcu: goto label_1eaffc;
        case 0x1eb000u: goto label_1eb000;
        case 0x1eb004u: goto label_1eb004;
        case 0x1eb008u: goto label_1eb008;
        case 0x1eb00cu: goto label_1eb00c;
        case 0x1eb010u: goto label_1eb010;
        case 0x1eb014u: goto label_1eb014;
        case 0x1eb018u: goto label_1eb018;
        case 0x1eb01cu: goto label_1eb01c;
        case 0x1eb020u: goto label_1eb020;
        case 0x1eb024u: goto label_1eb024;
        case 0x1eb028u: goto label_1eb028;
        case 0x1eb02cu: goto label_1eb02c;
        case 0x1eb030u: goto label_1eb030;
        case 0x1eb034u: goto label_1eb034;
        case 0x1eb038u: goto label_1eb038;
        case 0x1eb03cu: goto label_1eb03c;
        case 0x1eb040u: goto label_1eb040;
        case 0x1eb044u: goto label_1eb044;
        case 0x1eb048u: goto label_1eb048;
        case 0x1eb04cu: goto label_1eb04c;
        case 0x1eb050u: goto label_1eb050;
        case 0x1eb054u: goto label_1eb054;
        case 0x1eb058u: goto label_1eb058;
        case 0x1eb05cu: goto label_1eb05c;
        case 0x1eb060u: goto label_1eb060;
        case 0x1eb064u: goto label_1eb064;
        case 0x1eb068u: goto label_1eb068;
        case 0x1eb06cu: goto label_1eb06c;
        case 0x1eb070u: goto label_1eb070;
        case 0x1eb074u: goto label_1eb074;
        case 0x1eb078u: goto label_1eb078;
        case 0x1eb07cu: goto label_1eb07c;
        case 0x1eb080u: goto label_1eb080;
        case 0x1eb084u: goto label_1eb084;
        case 0x1eb088u: goto label_1eb088;
        case 0x1eb08cu: goto label_1eb08c;
        case 0x1eb090u: goto label_1eb090;
        case 0x1eb094u: goto label_1eb094;
        case 0x1eb098u: goto label_1eb098;
        case 0x1eb09cu: goto label_1eb09c;
        case 0x1eb0a0u: goto label_1eb0a0;
        case 0x1eb0a4u: goto label_1eb0a4;
        case 0x1eb0a8u: goto label_1eb0a8;
        case 0x1eb0acu: goto label_1eb0ac;
        case 0x1eb0b0u: goto label_1eb0b0;
        case 0x1eb0b4u: goto label_1eb0b4;
        case 0x1eb0b8u: goto label_1eb0b8;
        case 0x1eb0bcu: goto label_1eb0bc;
        case 0x1eb0c0u: goto label_1eb0c0;
        case 0x1eb0c4u: goto label_1eb0c4;
        case 0x1eb0c8u: goto label_1eb0c8;
        case 0x1eb0ccu: goto label_1eb0cc;
        case 0x1eb0d0u: goto label_1eb0d0;
        case 0x1eb0d4u: goto label_1eb0d4;
        case 0x1eb0d8u: goto label_1eb0d8;
        case 0x1eb0dcu: goto label_1eb0dc;
        case 0x1eb0e0u: goto label_1eb0e0;
        case 0x1eb0e4u: goto label_1eb0e4;
        case 0x1eb0e8u: goto label_1eb0e8;
        case 0x1eb0ecu: goto label_1eb0ec;
        case 0x1eb0f0u: goto label_1eb0f0;
        case 0x1eb0f4u: goto label_1eb0f4;
        case 0x1eb0f8u: goto label_1eb0f8;
        case 0x1eb0fcu: goto label_1eb0fc;
        case 0x1eb100u: goto label_1eb100;
        case 0x1eb104u: goto label_1eb104;
        case 0x1eb108u: goto label_1eb108;
        case 0x1eb10cu: goto label_1eb10c;
        case 0x1eb110u: goto label_1eb110;
        case 0x1eb114u: goto label_1eb114;
        case 0x1eb118u: goto label_1eb118;
        case 0x1eb11cu: goto label_1eb11c;
        case 0x1eb120u: goto label_1eb120;
        case 0x1eb124u: goto label_1eb124;
        case 0x1eb128u: goto label_1eb128;
        case 0x1eb12cu: goto label_1eb12c;
        case 0x1eb130u: goto label_1eb130;
        case 0x1eb134u: goto label_1eb134;
        case 0x1eb138u: goto label_1eb138;
        case 0x1eb13cu: goto label_1eb13c;
        case 0x1eb140u: goto label_1eb140;
        case 0x1eb144u: goto label_1eb144;
        case 0x1eb148u: goto label_1eb148;
        case 0x1eb14cu: goto label_1eb14c;
        case 0x1eb150u: goto label_1eb150;
        case 0x1eb154u: goto label_1eb154;
        case 0x1eb158u: goto label_1eb158;
        case 0x1eb15cu: goto label_1eb15c;
        case 0x1eb160u: goto label_1eb160;
        case 0x1eb164u: goto label_1eb164;
        case 0x1eb168u: goto label_1eb168;
        case 0x1eb16cu: goto label_1eb16c;
        case 0x1eb170u: goto label_1eb170;
        case 0x1eb174u: goto label_1eb174;
        case 0x1eb178u: goto label_1eb178;
        case 0x1eb17cu: goto label_1eb17c;
        case 0x1eb180u: goto label_1eb180;
        case 0x1eb184u: goto label_1eb184;
        case 0x1eb188u: goto label_1eb188;
        case 0x1eb18cu: goto label_1eb18c;
        case 0x1eb190u: goto label_1eb190;
        case 0x1eb194u: goto label_1eb194;
        case 0x1eb198u: goto label_1eb198;
        case 0x1eb19cu: goto label_1eb19c;
        case 0x1eb1a0u: goto label_1eb1a0;
        case 0x1eb1a4u: goto label_1eb1a4;
        case 0x1eb1a8u: goto label_1eb1a8;
        case 0x1eb1acu: goto label_1eb1ac;
        default: break;
    }

    ctx->pc = 0x1eacf0u;

label_1eacf0:
    // 0x1eacf0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1eacf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
label_1eacf4:
    // 0x1eacf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1eacf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eacf8:
    // 0x1eacf8: 0x2484ada0  addiu       $a0, $a0, -0x5260
    ctx->pc = 0x1eacf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946208));
label_1eacfc:
    // 0x1eacfc: 0x806fbc0  j           func_1BEF00
label_1ead00:
    if (ctx->pc == 0x1EAD00u) {
        ctx->pc = 0x1EAD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EACFCu;
        // 0x1ead00: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAD04u;
        goto label_1ead04;
    }
    ctx->pc = 0x1EACFCu;
    ctx->pc = 0x1EAD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EACFCu;
    // 0x1ead00: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x1EAD04u;
label_1ead04:
    // 0x1ead04: 0x0  nop
    ctx->pc = 0x1ead04u;
    // NOP
label_1ead08:
    // 0x1ead08: 0x0  nop
    ctx->pc = 0x1ead08u;
    // NOP
label_1ead0c:
    // 0x1ead0c: 0x0  nop
    ctx->pc = 0x1ead0cu;
    // NOP
label_1ead10:
    // 0x1ead10: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1ead10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1ead14:
    // 0x1ead14: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x1ead14u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
label_1ead18:
    // 0x1ead18: 0x90c3000c  lbu         $v1, 0xC($a2)
    ctx->pc = 0x1ead18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
label_1ead1c:
    // 0x1ead1c: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1ead1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_1ead20:
    // 0x1ead20: 0xa0c3000c  sb          $v1, 0xC($a2)
    ctx->pc = 0x1ead20u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 12), (uint8_t)GPR_U32(ctx, 3));
label_1ead24:
    // 0x1ead24: 0x90c3000c  lbu         $v1, 0xC($a2)
    ctx->pc = 0x1ead24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
label_1ead28:
    // 0x1ead28: 0xa0c3000d  sb          $v1, 0xD($a2)
    ctx->pc = 0x1ead28u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 13), (uint8_t)GPR_U32(ctx, 3));
label_1ead2c:
    // 0x1ead2c: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x1ead2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_1ead30:
    // 0x1ead30: 0x28830030  slti        $v1, $a0, 0x30
    ctx->pc = 0x1ead30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
label_1ead34:
    // 0x1ead34: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_1ead38:
    if (ctx->pc == 0x1EAD38u) {
        ctx->pc = 0x1EAD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD34u;
        // 0x1ead38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAD3Cu;
        goto label_1ead3c;
    }
    ctx->pc = 0x1EAD34u;
    {
        const bool branch_taken_0x1ead34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD34u;
        // 0x1ead38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ead34) {
            ctx->pc = 0x1EAD54u;
            goto label_1ead54;
        }
    }
    ctx->pc = 0x1EAD3Cu;
label_1ead3c:
    // 0x1ead3c: 0x2881003a  slti        $at, $a0, 0x3A
    ctx->pc = 0x1ead3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
label_1ead40:
    // 0x1ead40: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1ead44:
    if (ctx->pc == 0x1EAD44u) {
        ctx->pc = 0x1EAD48u;
        goto label_1ead48;
    }
    ctx->pc = 0x1EAD40u;
    {
        const bool branch_taken_0x1ead40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ead40) {
            ctx->pc = 0x1EAD54u;
            goto label_1ead54;
        }
    }
    ctx->pc = 0x1EAD48u;
label_1ead48:
    // 0x1ead48: 0x2483ffd0  addiu       $v1, $a0, -0x30
    ctx->pc = 0x1ead48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_1ead4c:
    // 0x1ead4c: 0x10000009  b           . + 4 + (0x9 << 2)
label_1ead50:
    if (ctx->pc == 0x1EAD50u) {
        ctx->pc = 0x1EAD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD4Cu;
        // 0x1ead50: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAD54u;
        goto label_1ead54;
    }
    ctx->pc = 0x1EAD4Cu;
    {
        const bool branch_taken_0x1ead4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD4Cu;
        // 0x1ead50: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ead4c) {
            ctx->pc = 0x1EAD74u;
            goto label_1ead74;
        }
    }
    ctx->pc = 0x1EAD54u;
label_1ead54:
    // 0x1ead54: 0x28830061  slti        $v1, $a0, 0x61
    ctx->pc = 0x1ead54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)97) ? 1 : 0);
label_1ead58:
    // 0x1ead58: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_1ead5c:
    if (ctx->pc == 0x1EAD5Cu) {
        ctx->pc = 0x1EAD60u;
        goto label_1ead60;
    }
    ctx->pc = 0x1EAD58u;
    {
        const bool branch_taken_0x1ead58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ead58) {
            ctx->pc = 0x1EAD74u;
            goto label_1ead74;
        }
    }
    ctx->pc = 0x1EAD60u;
label_1ead60:
    // 0x1ead60: 0x28810067  slti        $at, $a0, 0x67
    ctx->pc = 0x1ead60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)103) ? 1 : 0);
label_1ead64:
    // 0x1ead64: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_1ead68:
    if (ctx->pc == 0x1EAD68u) {
        ctx->pc = 0x1EAD6Cu;
        goto label_1ead6c;
    }
    ctx->pc = 0x1EAD64u;
    {
        const bool branch_taken_0x1ead64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ead64) {
            ctx->pc = 0x1EAD74u;
            goto label_1ead74;
        }
    }
    ctx->pc = 0x1EAD6Cu;
label_1ead6c:
    // 0x1ead6c: 0x2483ffa9  addiu       $v1, $a0, -0x57
    ctx->pc = 0x1ead6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967209));
label_1ead70:
    // 0x1ead70: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x1ead70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1ead74:
    // 0x1ead74: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x1ead74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
label_1ead78:
    // 0x1ead78: 0x28830030  slti        $v1, $a0, 0x30
    ctx->pc = 0x1ead78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
label_1ead7c:
    // 0x1ead7c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_1ead80:
    if (ctx->pc == 0x1EAD80u) {
        ctx->pc = 0x1EAD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD7Cu;
        // 0x1ead80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAD84u;
        goto label_1ead84;
    }
    ctx->pc = 0x1EAD7Cu;
    {
        const bool branch_taken_0x1ead7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD7Cu;
        // 0x1ead80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ead7c) {
            ctx->pc = 0x1EAD9Cu;
            goto label_1ead9c;
        }
    }
    ctx->pc = 0x1EAD84u;
label_1ead84:
    // 0x1ead84: 0x2881003a  slti        $at, $a0, 0x3A
    ctx->pc = 0x1ead84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
label_1ead88:
    // 0x1ead88: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1ead8c:
    if (ctx->pc == 0x1EAD8Cu) {
        ctx->pc = 0x1EAD90u;
        goto label_1ead90;
    }
    ctx->pc = 0x1EAD88u;
    {
        const bool branch_taken_0x1ead88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ead88) {
            ctx->pc = 0x1EAD9Cu;
            goto label_1ead9c;
        }
    }
    ctx->pc = 0x1EAD90u;
label_1ead90:
    // 0x1ead90: 0x2483ffd0  addiu       $v1, $a0, -0x30
    ctx->pc = 0x1ead90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_1ead94:
    // 0x1ead94: 0x10000009  b           . + 4 + (0x9 << 2)
label_1ead98:
    if (ctx->pc == 0x1EAD98u) {
        ctx->pc = 0x1EAD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD94u;
        // 0x1ead98: 0x306500ff  andi        $a1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAD9Cu;
        goto label_1ead9c;
    }
    ctx->pc = 0x1EAD94u;
    {
        const bool branch_taken_0x1ead94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD94u;
        // 0x1ead98: 0x306500ff  andi        $a1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ead94) {
            ctx->pc = 0x1EADBCu;
            goto label_1eadbc;
        }
    }
    ctx->pc = 0x1EAD9Cu;
label_1ead9c:
    // 0x1ead9c: 0x28830061  slti        $v1, $a0, 0x61
    ctx->pc = 0x1ead9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)97) ? 1 : 0);
label_1eada0:
    // 0x1eada0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_1eada4:
    if (ctx->pc == 0x1EADA4u) {
        ctx->pc = 0x1EADA8u;
        goto label_1eada8;
    }
    ctx->pc = 0x1EADA0u;
    {
        const bool branch_taken_0x1eada0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eada0) {
            ctx->pc = 0x1EADBCu;
            goto label_1eadbc;
        }
    }
    ctx->pc = 0x1EADA8u;
label_1eada8:
    // 0x1eada8: 0x28810067  slti        $at, $a0, 0x67
    ctx->pc = 0x1eada8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)103) ? 1 : 0);
label_1eadac:
    // 0x1eadac: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_1eadb0:
    if (ctx->pc == 0x1EADB0u) {
        ctx->pc = 0x1EADB4u;
        goto label_1eadb4;
    }
    ctx->pc = 0x1EADACu;
    {
        const bool branch_taken_0x1eadac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eadac) {
            ctx->pc = 0x1EADBCu;
            goto label_1eadbc;
        }
    }
    ctx->pc = 0x1EADB4u;
label_1eadb4:
    // 0x1eadb4: 0x2483ffa9  addiu       $v1, $a0, -0x57
    ctx->pc = 0x1eadb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967209));
label_1eadb8:
    // 0x1eadb8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1eadb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1eadbc:
    // 0x1eadbc: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x1eadbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1eadc0:
    // 0x1eadc0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1eadc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1eadc4:
    // 0x1eadc4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1eadc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_1eadc8:
    // 0x1eadc8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1eadc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_1eadcc:
    // 0x1eadcc: 0x3e00008  jr          $ra
label_1eadd0:
    if (ctx->pc == 0x1EADD0u) {
        ctx->pc = 0x1EADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EADCCu;
        // 0x1eadd0: 0xa0c30015  sb          $v1, 0x15($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 21), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EADD4u;
        goto label_1eadd4;
    }
    ctx->pc = 0x1EADCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EADCCu;
        // 0x1eadd0: 0xa0c30015  sb          $v1, 0x15($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 21), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EADCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EADD4u;
label_1eadd4:
    // 0x1eadd4: 0x0  nop
    ctx->pc = 0x1eadd4u;
    // NOP
label_1eadd8:
    // 0x1eadd8: 0x0  nop
    ctx->pc = 0x1eadd8u;
    // NOP
label_1eaddc:
    // 0x1eaddc: 0x0  nop
    ctx->pc = 0x1eaddcu;
    // NOP
label_1eade0:
    // 0x1eade0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1eade0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1eade4:
    // 0x1eade4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1eade4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1eade8:
    // 0x1eade8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eade8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1eadec:
    // 0x1eadec: 0x27a3002c  addiu       $v1, $sp, 0x2C
    ctx->pc = 0x1eadecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
label_1eadf0:
    // 0x1eadf0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eadf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1eadf4:
    // 0x1eadf4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_1eadf8:
    if (ctx->pc == 0x1EADF8u) {
        ctx->pc = 0x1EADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EADF4u;
        // 0x1eadf8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EADFCu;
        goto label_1eadfc;
    }
    ctx->pc = 0x1EADF4u;
    {
        const bool branch_taken_0x1eadf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EADF4u;
        // 0x1eadf8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eadf4) {
            ctx->pc = 0x1EAE18u;
            goto label_1eae18;
        }
    }
    ctx->pc = 0x1EADFCu;
label_1eadfc:
    // 0x1eadfc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1eadfcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_1eae00:
    // 0x1eae00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1eae00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1eae04:
    // 0x1eae04: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1eae04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1eae08:
    // 0x1eae08: 0x0  nop
    ctx->pc = 0x1eae08u;
    // NOP
label_1eae0c:
    // 0x1eae0c: 0x0  nop
    ctx->pc = 0x1eae0cu;
    // NOP
label_1eae10:
    // 0x1eae10: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_1eae14:
    if (ctx->pc == 0x1EAE14u) {
        ctx->pc = 0x1EAE18u;
        goto label_1eae18;
    }
    ctx->pc = 0x1EAE10u;
    {
        const bool branch_taken_0x1eae10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eae10) {
            ctx->pc = 0x1EADFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eadfc;
        }
    }
    ctx->pc = 0x1EAE18u;
label_1eae18:
    // 0x1eae18: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1eae18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1eae1c:
    // 0x1eae1c: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x1eae1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
label_1eae20:
    // 0x1eae20: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1eae20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1eae24:
    // 0x1eae24: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1eae24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1eae28:
    // 0x1eae28: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x1eae28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_1eae2c:
    // 0x1eae2c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1eae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_1eae30:
    // 0x1eae30: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x1eae30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
label_1eae34:
    // 0x1eae34: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x1eae34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_1eae38:
    // 0x1eae38: 0xc0705f0  jal         func_1C17C0
label_1eae3c:
    if (ctx->pc == 0x1EAE3Cu) {
        ctx->pc = 0x1EAE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE38u;
        // 0x1eae3c: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAE40u;
        goto label_1eae40;
    }
    ctx->pc = 0x1EAE38u;
    SET_GPR_U32(ctx, 31, 0x1EAE40u);
    ctx->pc = 0x1EAE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAE38u;
    // 0x1eae3c: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x1EAE38u, 0x1EAE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE40u;
label_1eae40:
    // 0x1eae40: 0xc074e20  jal         func_1D3880
label_1eae44:
    if (ctx->pc == 0x1EAE44u) {
        ctx->pc = 0x1EAE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE40u;
        // 0x1eae44: 0x27a4002c  addiu       $a0, $sp, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAE48u;
        goto label_1eae48;
    }
    ctx->pc = 0x1EAE40u;
    SET_GPR_U32(ctx, 31, 0x1EAE48u);
    ctx->pc = 0x1EAE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAE40u;
    // 0x1eae44: 0x27a4002c  addiu       $a0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3880u, 0x1EAE40u, 0x1EAE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE48u;
label_1eae48:
    // 0x1eae48: 0xa202001b  sb          $v0, 0x1B($s0)
    ctx->pc = 0x1eae48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 2));
label_1eae4c:
    // 0x1eae4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eae4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1eae50:
    // 0x1eae50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eae50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1eae54:
    // 0x1eae54: 0x3e00008  jr          $ra
label_1eae58:
    if (ctx->pc == 0x1EAE58u) {
        ctx->pc = 0x1EAE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE54u;
        // 0x1eae58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAE5Cu;
        goto label_1eae5c;
    }
    ctx->pc = 0x1EAE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE54u;
        // 0x1eae58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAE5Cu;
label_1eae5c:
    // 0x1eae5c: 0x0  nop
    ctx->pc = 0x1eae5cu;
    // NOP
label_1eae60:
    // 0x1eae60: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1eae60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1eae64:
    // 0x1eae64: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x1eae64u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
label_1eae68:
    // 0x1eae68: 0x90c3000c  lbu         $v1, 0xC($a2)
    ctx->pc = 0x1eae68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
label_1eae6c:
    // 0x1eae6c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1eae6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1eae70:
    // 0x1eae70: 0xa0c3000c  sb          $v1, 0xC($a2)
    ctx->pc = 0x1eae70u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 12), (uint8_t)GPR_U32(ctx, 3));
label_1eae74:
    // 0x1eae74: 0x90c3000c  lbu         $v1, 0xC($a2)
    ctx->pc = 0x1eae74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
label_1eae78:
    // 0x1eae78: 0xa0c3000d  sb          $v1, 0xD($a2)
    ctx->pc = 0x1eae78u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 13), (uint8_t)GPR_U32(ctx, 3));
label_1eae7c:
    // 0x1eae7c: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x1eae7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_1eae80:
    // 0x1eae80: 0x28830030  slti        $v1, $a0, 0x30
    ctx->pc = 0x1eae80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
label_1eae84:
    // 0x1eae84: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_1eae88:
    if (ctx->pc == 0x1EAE88u) {
        ctx->pc = 0x1EAE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE84u;
        // 0x1eae88: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAE8Cu;
        goto label_1eae8c;
    }
    ctx->pc = 0x1EAE84u;
    {
        const bool branch_taken_0x1eae84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE84u;
        // 0x1eae88: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eae84) {
            ctx->pc = 0x1EAEA4u;
            goto label_1eaea4;
        }
    }
    ctx->pc = 0x1EAE8Cu;
label_1eae8c:
    // 0x1eae8c: 0x2881003a  slti        $at, $a0, 0x3A
    ctx->pc = 0x1eae8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
label_1eae90:
    // 0x1eae90: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1eae94:
    if (ctx->pc == 0x1EAE94u) {
        ctx->pc = 0x1EAE98u;
        goto label_1eae98;
    }
    ctx->pc = 0x1EAE90u;
    {
        const bool branch_taken_0x1eae90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae90) {
            ctx->pc = 0x1EAEA4u;
            goto label_1eaea4;
        }
    }
    ctx->pc = 0x1EAE98u;
label_1eae98:
    // 0x1eae98: 0x2483ffd0  addiu       $v1, $a0, -0x30
    ctx->pc = 0x1eae98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_1eae9c:
    // 0x1eae9c: 0x10000009  b           . + 4 + (0x9 << 2)
label_1eaea0:
    if (ctx->pc == 0x1EAEA0u) {
        ctx->pc = 0x1EAEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE9Cu;
        // 0x1eaea0: 0x306800ff  andi        $t0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAEA4u;
        goto label_1eaea4;
    }
    ctx->pc = 0x1EAE9Cu;
    {
        const bool branch_taken_0x1eae9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE9Cu;
        // 0x1eaea0: 0x306800ff  andi        $t0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eae9c) {
            ctx->pc = 0x1EAEC4u;
            goto label_1eaec4;
        }
    }
    ctx->pc = 0x1EAEA4u;
label_1eaea4:
    // 0x1eaea4: 0x28830061  slti        $v1, $a0, 0x61
    ctx->pc = 0x1eaea4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)97) ? 1 : 0);
label_1eaea8:
    // 0x1eaea8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_1eaeac:
    if (ctx->pc == 0x1EAEACu) {
        ctx->pc = 0x1EAEB0u;
        goto label_1eaeb0;
    }
    ctx->pc = 0x1EAEA8u;
    {
        const bool branch_taken_0x1eaea8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eaea8) {
            ctx->pc = 0x1EAEC4u;
            goto label_1eaec4;
        }
    }
    ctx->pc = 0x1EAEB0u;
label_1eaeb0:
    // 0x1eaeb0: 0x28810067  slti        $at, $a0, 0x67
    ctx->pc = 0x1eaeb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)103) ? 1 : 0);
label_1eaeb4:
    // 0x1eaeb4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_1eaeb8:
    if (ctx->pc == 0x1EAEB8u) {
        ctx->pc = 0x1EAEBCu;
        goto label_1eaebc;
    }
    ctx->pc = 0x1EAEB4u;
    {
        const bool branch_taken_0x1eaeb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaeb4) {
            ctx->pc = 0x1EAEC4u;
            goto label_1eaec4;
        }
    }
    ctx->pc = 0x1EAEBCu;
label_1eaebc:
    // 0x1eaebc: 0x2483ffa9  addiu       $v1, $a0, -0x57
    ctx->pc = 0x1eaebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967209));
label_1eaec0:
    // 0x1eaec0: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x1eaec0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1eaec4:
    // 0x1eaec4: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x1eaec4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
label_1eaec8:
    // 0x1eaec8: 0x28830030  slti        $v1, $a0, 0x30
    ctx->pc = 0x1eaec8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
label_1eaecc:
    // 0x1eaecc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_1eaed0:
    if (ctx->pc == 0x1EAED0u) {
        ctx->pc = 0x1EAED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAECCu;
        // 0x1eaed0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAED4u;
        goto label_1eaed4;
    }
    ctx->pc = 0x1EAECCu;
    {
        const bool branch_taken_0x1eaecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAECCu;
        // 0x1eaed0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaecc) {
            ctx->pc = 0x1EAEECu;
            goto label_1eaeec;
        }
    }
    ctx->pc = 0x1EAED4u;
label_1eaed4:
    // 0x1eaed4: 0x2881003a  slti        $at, $a0, 0x3A
    ctx->pc = 0x1eaed4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
label_1eaed8:
    // 0x1eaed8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1eaedc:
    if (ctx->pc == 0x1EAEDCu) {
        ctx->pc = 0x1EAEE0u;
        goto label_1eaee0;
    }
    ctx->pc = 0x1EAED8u;
    {
        const bool branch_taken_0x1eaed8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaed8) {
            ctx->pc = 0x1EAEECu;
            goto label_1eaeec;
        }
    }
    ctx->pc = 0x1EAEE0u;
label_1eaee0:
    // 0x1eaee0: 0x2483ffd0  addiu       $v1, $a0, -0x30
    ctx->pc = 0x1eaee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_1eaee4:
    // 0x1eaee4: 0x10000009  b           . + 4 + (0x9 << 2)
label_1eaee8:
    if (ctx->pc == 0x1EAEE8u) {
        ctx->pc = 0x1EAEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAEE4u;
        // 0x1eaee8: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAEECu;
        goto label_1eaeec;
    }
    ctx->pc = 0x1EAEE4u;
    {
        const bool branch_taken_0x1eaee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAEE4u;
        // 0x1eaee8: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaee4) {
            ctx->pc = 0x1EAF0Cu;
            goto label_1eaf0c;
        }
    }
    ctx->pc = 0x1EAEECu;
label_1eaeec:
    // 0x1eaeec: 0x28830061  slti        $v1, $a0, 0x61
    ctx->pc = 0x1eaeecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)97) ? 1 : 0);
label_1eaef0:
    // 0x1eaef0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_1eaef4:
    if (ctx->pc == 0x1EAEF4u) {
        ctx->pc = 0x1EAEF8u;
        goto label_1eaef8;
    }
    ctx->pc = 0x1EAEF0u;
    {
        const bool branch_taken_0x1eaef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eaef0) {
            ctx->pc = 0x1EAF0Cu;
            goto label_1eaf0c;
        }
    }
    ctx->pc = 0x1EAEF8u;
label_1eaef8:
    // 0x1eaef8: 0x28810067  slti        $at, $a0, 0x67
    ctx->pc = 0x1eaef8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)103) ? 1 : 0);
label_1eaefc:
    // 0x1eaefc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_1eaf00:
    if (ctx->pc == 0x1EAF00u) {
        ctx->pc = 0x1EAF04u;
        goto label_1eaf04;
    }
    ctx->pc = 0x1EAEFCu;
    {
        const bool branch_taken_0x1eaefc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaefc) {
            ctx->pc = 0x1EAF0Cu;
            goto label_1eaf0c;
        }
    }
    ctx->pc = 0x1EAF04u;
label_1eaf04:
    // 0x1eaf04: 0x2483ffa9  addiu       $v1, $a0, -0x57
    ctx->pc = 0x1eaf04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967209));
label_1eaf08:
    // 0x1eaf08: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x1eaf08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1eaf0c:
    // 0x1eaf0c: 0x310400ff  andi        $a0, $t0, 0xFF
    ctx->pc = 0x1eaf0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_1eaf10:
    // 0x1eaf10: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x1eaf10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1eaf14:
    // 0x1eaf14: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1eaf14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_1eaf18:
    // 0x1eaf18: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1eaf18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_1eaf1c:
    // 0x1eaf1c: 0xa0c30017  sb          $v1, 0x17($a2)
    ctx->pc = 0x1eaf1cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 23), (uint8_t)GPR_U32(ctx, 3));
label_1eaf20:
    // 0x1eaf20: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x1eaf20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_1eaf24:
    // 0x1eaf24: 0x28830030  slti        $v1, $a0, 0x30
    ctx->pc = 0x1eaf24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
label_1eaf28:
    // 0x1eaf28: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_1eaf2c:
    if (ctx->pc == 0x1EAF2Cu) {
        ctx->pc = 0x1EAF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAF28u;
        // 0x1eaf2c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAF30u;
        goto label_1eaf30;
    }
    ctx->pc = 0x1EAF28u;
    {
        const bool branch_taken_0x1eaf28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAF28u;
        // 0x1eaf2c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaf28) {
            ctx->pc = 0x1EAF48u;
            goto label_1eaf48;
        }
    }
    ctx->pc = 0x1EAF30u;
label_1eaf30:
    // 0x1eaf30: 0x2881003a  slti        $at, $a0, 0x3A
    ctx->pc = 0x1eaf30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
label_1eaf34:
    // 0x1eaf34: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1eaf38:
    if (ctx->pc == 0x1EAF38u) {
        ctx->pc = 0x1EAF3Cu;
        goto label_1eaf3c;
    }
    ctx->pc = 0x1EAF34u;
    {
        const bool branch_taken_0x1eaf34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaf34) {
            ctx->pc = 0x1EAF48u;
            goto label_1eaf48;
        }
    }
    ctx->pc = 0x1EAF3Cu;
label_1eaf3c:
    // 0x1eaf3c: 0x2483ffd0  addiu       $v1, $a0, -0x30
    ctx->pc = 0x1eaf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_1eaf40:
    // 0x1eaf40: 0x10000009  b           . + 4 + (0x9 << 2)
label_1eaf44:
    if (ctx->pc == 0x1EAF44u) {
        ctx->pc = 0x1EAF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAF40u;
        // 0x1eaf44: 0x306800ff  andi        $t0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAF48u;
        goto label_1eaf48;
    }
    ctx->pc = 0x1EAF40u;
    {
        const bool branch_taken_0x1eaf40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAF40u;
        // 0x1eaf44: 0x306800ff  andi        $t0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaf40) {
            ctx->pc = 0x1EAF68u;
            goto label_1eaf68;
        }
    }
    ctx->pc = 0x1EAF48u;
label_1eaf48:
    // 0x1eaf48: 0x28830061  slti        $v1, $a0, 0x61
    ctx->pc = 0x1eaf48u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)97) ? 1 : 0);
label_1eaf4c:
    // 0x1eaf4c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_1eaf50:
    if (ctx->pc == 0x1EAF50u) {
        ctx->pc = 0x1EAF54u;
        goto label_1eaf54;
    }
    ctx->pc = 0x1EAF4Cu;
    {
        const bool branch_taken_0x1eaf4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eaf4c) {
            ctx->pc = 0x1EAF68u;
            goto label_1eaf68;
        }
    }
    ctx->pc = 0x1EAF54u;
label_1eaf54:
    // 0x1eaf54: 0x28810067  slti        $at, $a0, 0x67
    ctx->pc = 0x1eaf54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)103) ? 1 : 0);
label_1eaf58:
    // 0x1eaf58: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_1eaf5c:
    if (ctx->pc == 0x1EAF5Cu) {
        ctx->pc = 0x1EAF60u;
        goto label_1eaf60;
    }
    ctx->pc = 0x1EAF58u;
    {
        const bool branch_taken_0x1eaf58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaf58) {
            ctx->pc = 0x1EAF68u;
            goto label_1eaf68;
        }
    }
    ctx->pc = 0x1EAF60u;
label_1eaf60:
    // 0x1eaf60: 0x2483ffa9  addiu       $v1, $a0, -0x57
    ctx->pc = 0x1eaf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967209));
label_1eaf64:
    // 0x1eaf64: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x1eaf64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1eaf68:
    // 0x1eaf68: 0x90a40003  lbu         $a0, 0x3($a1)
    ctx->pc = 0x1eaf68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
label_1eaf6c:
    // 0x1eaf6c: 0x28830030  slti        $v1, $a0, 0x30
    ctx->pc = 0x1eaf6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
label_1eaf70:
    // 0x1eaf70: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_1eaf74:
    if (ctx->pc == 0x1EAF74u) {
        ctx->pc = 0x1EAF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAF70u;
        // 0x1eaf74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAF78u;
        goto label_1eaf78;
    }
    ctx->pc = 0x1EAF70u;
    {
        const bool branch_taken_0x1eaf70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAF70u;
        // 0x1eaf74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaf70) {
            ctx->pc = 0x1EAF90u;
            goto label_1eaf90;
        }
    }
    ctx->pc = 0x1EAF78u;
label_1eaf78:
    // 0x1eaf78: 0x2881003a  slti        $at, $a0, 0x3A
    ctx->pc = 0x1eaf78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
label_1eaf7c:
    // 0x1eaf7c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1eaf80:
    if (ctx->pc == 0x1EAF80u) {
        ctx->pc = 0x1EAF84u;
        goto label_1eaf84;
    }
    ctx->pc = 0x1EAF7Cu;
    {
        const bool branch_taken_0x1eaf7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaf7c) {
            ctx->pc = 0x1EAF90u;
            goto label_1eaf90;
        }
    }
    ctx->pc = 0x1EAF84u;
label_1eaf84:
    // 0x1eaf84: 0x2483ffd0  addiu       $v1, $a0, -0x30
    ctx->pc = 0x1eaf84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_1eaf88:
    // 0x1eaf88: 0x10000009  b           . + 4 + (0x9 << 2)
label_1eaf8c:
    if (ctx->pc == 0x1EAF8Cu) {
        ctx->pc = 0x1EAF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAF88u;
        // 0x1eaf8c: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAF90u;
        goto label_1eaf90;
    }
    ctx->pc = 0x1EAF88u;
    {
        const bool branch_taken_0x1eaf88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAF88u;
        // 0x1eaf8c: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaf88) {
            ctx->pc = 0x1EAFB0u;
            goto label_1eafb0;
        }
    }
    ctx->pc = 0x1EAF90u;
label_1eaf90:
    // 0x1eaf90: 0x28830061  slti        $v1, $a0, 0x61
    ctx->pc = 0x1eaf90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)97) ? 1 : 0);
label_1eaf94:
    // 0x1eaf94: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_1eaf98:
    if (ctx->pc == 0x1EAF98u) {
        ctx->pc = 0x1EAF9Cu;
        goto label_1eaf9c;
    }
    ctx->pc = 0x1EAF94u;
    {
        const bool branch_taken_0x1eaf94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eaf94) {
            ctx->pc = 0x1EAFB0u;
            goto label_1eafb0;
        }
    }
    ctx->pc = 0x1EAF9Cu;
label_1eaf9c:
    // 0x1eaf9c: 0x28810067  slti        $at, $a0, 0x67
    ctx->pc = 0x1eaf9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)103) ? 1 : 0);
label_1eafa0:
    // 0x1eafa0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_1eafa4:
    if (ctx->pc == 0x1EAFA4u) {
        ctx->pc = 0x1EAFA8u;
        goto label_1eafa8;
    }
    ctx->pc = 0x1EAFA0u;
    {
        const bool branch_taken_0x1eafa0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eafa0) {
            ctx->pc = 0x1EAFB0u;
            goto label_1eafb0;
        }
    }
    ctx->pc = 0x1EAFA8u;
label_1eafa8:
    // 0x1eafa8: 0x2483ffa9  addiu       $v1, $a0, -0x57
    ctx->pc = 0x1eafa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967209));
label_1eafac:
    // 0x1eafac: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x1eafacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1eafb0:
    // 0x1eafb0: 0x310400ff  andi        $a0, $t0, 0xFF
    ctx->pc = 0x1eafb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_1eafb4:
    // 0x1eafb4: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x1eafb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1eafb8:
    // 0x1eafb8: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1eafb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_1eafbc:
    // 0x1eafbc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1eafbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_1eafc0:
    // 0x1eafc0: 0xa0c30018  sb          $v1, 0x18($a2)
    ctx->pc = 0x1eafc0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 24), (uint8_t)GPR_U32(ctx, 3));
label_1eafc4:
    // 0x1eafc4: 0x90a40004  lbu         $a0, 0x4($a1)
    ctx->pc = 0x1eafc4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
label_1eafc8:
    // 0x1eafc8: 0x28830030  slti        $v1, $a0, 0x30
    ctx->pc = 0x1eafc8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
label_1eafcc:
    // 0x1eafcc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_1eafd0:
    if (ctx->pc == 0x1EAFD0u) {
        ctx->pc = 0x1EAFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAFCCu;
        // 0x1eafd0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAFD4u;
        goto label_1eafd4;
    }
    ctx->pc = 0x1EAFCCu;
    {
        const bool branch_taken_0x1eafcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAFCCu;
        // 0x1eafd0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eafcc) {
            ctx->pc = 0x1EAFECu;
            goto label_1eafec;
        }
    }
    ctx->pc = 0x1EAFD4u;
label_1eafd4:
    // 0x1eafd4: 0x2881003a  slti        $at, $a0, 0x3A
    ctx->pc = 0x1eafd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
label_1eafd8:
    // 0x1eafd8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1eafdc:
    if (ctx->pc == 0x1EAFDCu) {
        ctx->pc = 0x1EAFE0u;
        goto label_1eafe0;
    }
    ctx->pc = 0x1EAFD8u;
    {
        const bool branch_taken_0x1eafd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eafd8) {
            ctx->pc = 0x1EAFECu;
            goto label_1eafec;
        }
    }
    ctx->pc = 0x1EAFE0u;
label_1eafe0:
    // 0x1eafe0: 0x2483ffd0  addiu       $v1, $a0, -0x30
    ctx->pc = 0x1eafe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_1eafe4:
    // 0x1eafe4: 0x10000009  b           . + 4 + (0x9 << 2)
label_1eafe8:
    if (ctx->pc == 0x1EAFE8u) {
        ctx->pc = 0x1EAFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAFE4u;
        // 0x1eafe8: 0x306800ff  andi        $t0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EAFECu;
        goto label_1eafec;
    }
    ctx->pc = 0x1EAFE4u;
    {
        const bool branch_taken_0x1eafe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAFE4u;
        // 0x1eafe8: 0x306800ff  andi        $t0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eafe4) {
            ctx->pc = 0x1EB00Cu;
            goto label_1eb00c;
        }
    }
    ctx->pc = 0x1EAFECu;
label_1eafec:
    // 0x1eafec: 0x28830061  slti        $v1, $a0, 0x61
    ctx->pc = 0x1eafecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)97) ? 1 : 0);
label_1eaff0:
    // 0x1eaff0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_1eaff4:
    if (ctx->pc == 0x1EAFF4u) {
        ctx->pc = 0x1EAFF8u;
        goto label_1eaff8;
    }
    ctx->pc = 0x1EAFF0u;
    {
        const bool branch_taken_0x1eaff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eaff0) {
            ctx->pc = 0x1EB00Cu;
            goto label_1eb00c;
        }
    }
    ctx->pc = 0x1EAFF8u;
label_1eaff8:
    // 0x1eaff8: 0x28810067  slti        $at, $a0, 0x67
    ctx->pc = 0x1eaff8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)103) ? 1 : 0);
label_1eaffc:
    // 0x1eaffc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_1eb000:
    if (ctx->pc == 0x1EB000u) {
        ctx->pc = 0x1EB004u;
        goto label_1eb004;
    }
    ctx->pc = 0x1EAFFCu;
    {
        const bool branch_taken_0x1eaffc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaffc) {
            ctx->pc = 0x1EB00Cu;
            goto label_1eb00c;
        }
    }
    ctx->pc = 0x1EB004u;
label_1eb004:
    // 0x1eb004: 0x2483ffa9  addiu       $v1, $a0, -0x57
    ctx->pc = 0x1eb004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967209));
label_1eb008:
    // 0x1eb008: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x1eb008u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1eb00c:
    // 0x1eb00c: 0x90a40005  lbu         $a0, 0x5($a1)
    ctx->pc = 0x1eb00cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
label_1eb010:
    // 0x1eb010: 0x28830030  slti        $v1, $a0, 0x30
    ctx->pc = 0x1eb010u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
label_1eb014:
    // 0x1eb014: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_1eb018:
    if (ctx->pc == 0x1EB018u) {
        ctx->pc = 0x1EB018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB014u;
        // 0x1eb018: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB01Cu;
        goto label_1eb01c;
    }
    ctx->pc = 0x1EB014u;
    {
        const bool branch_taken_0x1eb014 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB014u;
        // 0x1eb018: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb014) {
            ctx->pc = 0x1EB034u;
            goto label_1eb034;
        }
    }
    ctx->pc = 0x1EB01Cu;
label_1eb01c:
    // 0x1eb01c: 0x2881003a  slti        $at, $a0, 0x3A
    ctx->pc = 0x1eb01cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
label_1eb020:
    // 0x1eb020: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1eb024:
    if (ctx->pc == 0x1EB024u) {
        ctx->pc = 0x1EB028u;
        goto label_1eb028;
    }
    ctx->pc = 0x1EB020u;
    {
        const bool branch_taken_0x1eb020 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb020) {
            ctx->pc = 0x1EB034u;
            goto label_1eb034;
        }
    }
    ctx->pc = 0x1EB028u;
label_1eb028:
    // 0x1eb028: 0x2483ffd0  addiu       $v1, $a0, -0x30
    ctx->pc = 0x1eb028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_1eb02c:
    // 0x1eb02c: 0x10000009  b           . + 4 + (0x9 << 2)
label_1eb030:
    if (ctx->pc == 0x1EB030u) {
        ctx->pc = 0x1EB030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB02Cu;
        // 0x1eb030: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB034u;
        goto label_1eb034;
    }
    ctx->pc = 0x1EB02Cu;
    {
        const bool branch_taken_0x1eb02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB02Cu;
        // 0x1eb030: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb02c) {
            ctx->pc = 0x1EB054u;
            goto label_1eb054;
        }
    }
    ctx->pc = 0x1EB034u;
label_1eb034:
    // 0x1eb034: 0x28830061  slti        $v1, $a0, 0x61
    ctx->pc = 0x1eb034u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)97) ? 1 : 0);
label_1eb038:
    // 0x1eb038: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_1eb03c:
    if (ctx->pc == 0x1EB03Cu) {
        ctx->pc = 0x1EB040u;
        goto label_1eb040;
    }
    ctx->pc = 0x1EB038u;
    {
        const bool branch_taken_0x1eb038 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb038) {
            ctx->pc = 0x1EB054u;
            goto label_1eb054;
        }
    }
    ctx->pc = 0x1EB040u;
label_1eb040:
    // 0x1eb040: 0x28810067  slti        $at, $a0, 0x67
    ctx->pc = 0x1eb040u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)103) ? 1 : 0);
label_1eb044:
    // 0x1eb044: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_1eb048:
    if (ctx->pc == 0x1EB048u) {
        ctx->pc = 0x1EB04Cu;
        goto label_1eb04c;
    }
    ctx->pc = 0x1EB044u;
    {
        const bool branch_taken_0x1eb044 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb044) {
            ctx->pc = 0x1EB054u;
            goto label_1eb054;
        }
    }
    ctx->pc = 0x1EB04Cu;
label_1eb04c:
    // 0x1eb04c: 0x2483ffa9  addiu       $v1, $a0, -0x57
    ctx->pc = 0x1eb04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967209));
label_1eb050:
    // 0x1eb050: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x1eb050u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1eb054:
    // 0x1eb054: 0x310400ff  andi        $a0, $t0, 0xFF
    ctx->pc = 0x1eb054u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_1eb058:
    // 0x1eb058: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x1eb058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1eb05c:
    // 0x1eb05c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1eb05cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_1eb060:
    // 0x1eb060: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1eb060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_1eb064:
    // 0x1eb064: 0xa0c30019  sb          $v1, 0x19($a2)
    ctx->pc = 0x1eb064u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 25), (uint8_t)GPR_U32(ctx, 3));
label_1eb068:
    // 0x1eb068: 0x90a40006  lbu         $a0, 0x6($a1)
    ctx->pc = 0x1eb068u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
label_1eb06c:
    // 0x1eb06c: 0x28830030  slti        $v1, $a0, 0x30
    ctx->pc = 0x1eb06cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
label_1eb070:
    // 0x1eb070: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_1eb074:
    if (ctx->pc == 0x1EB074u) {
        ctx->pc = 0x1EB074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB070u;
        // 0x1eb074: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB078u;
        goto label_1eb078;
    }
    ctx->pc = 0x1EB070u;
    {
        const bool branch_taken_0x1eb070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB070u;
        // 0x1eb074: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb070) {
            ctx->pc = 0x1EB090u;
            goto label_1eb090;
        }
    }
    ctx->pc = 0x1EB078u;
label_1eb078:
    // 0x1eb078: 0x2881003a  slti        $at, $a0, 0x3A
    ctx->pc = 0x1eb078u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
label_1eb07c:
    // 0x1eb07c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1eb080:
    if (ctx->pc == 0x1EB080u) {
        ctx->pc = 0x1EB084u;
        goto label_1eb084;
    }
    ctx->pc = 0x1EB07Cu;
    {
        const bool branch_taken_0x1eb07c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb07c) {
            ctx->pc = 0x1EB090u;
            goto label_1eb090;
        }
    }
    ctx->pc = 0x1EB084u;
label_1eb084:
    // 0x1eb084: 0x2483ffd0  addiu       $v1, $a0, -0x30
    ctx->pc = 0x1eb084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_1eb088:
    // 0x1eb088: 0x10000009  b           . + 4 + (0x9 << 2)
label_1eb08c:
    if (ctx->pc == 0x1EB08Cu) {
        ctx->pc = 0x1EB08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB088u;
        // 0x1eb08c: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB090u;
        goto label_1eb090;
    }
    ctx->pc = 0x1EB088u;
    {
        const bool branch_taken_0x1eb088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB088u;
        // 0x1eb08c: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb088) {
            ctx->pc = 0x1EB0B0u;
            goto label_1eb0b0;
        }
    }
    ctx->pc = 0x1EB090u;
label_1eb090:
    // 0x1eb090: 0x28830061  slti        $v1, $a0, 0x61
    ctx->pc = 0x1eb090u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)97) ? 1 : 0);
label_1eb094:
    // 0x1eb094: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_1eb098:
    if (ctx->pc == 0x1EB098u) {
        ctx->pc = 0x1EB09Cu;
        goto label_1eb09c;
    }
    ctx->pc = 0x1EB094u;
    {
        const bool branch_taken_0x1eb094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb094) {
            ctx->pc = 0x1EB0B0u;
            goto label_1eb0b0;
        }
    }
    ctx->pc = 0x1EB09Cu;
label_1eb09c:
    // 0x1eb09c: 0x28810067  slti        $at, $a0, 0x67
    ctx->pc = 0x1eb09cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)103) ? 1 : 0);
label_1eb0a0:
    // 0x1eb0a0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_1eb0a4:
    if (ctx->pc == 0x1EB0A4u) {
        ctx->pc = 0x1EB0A8u;
        goto label_1eb0a8;
    }
    ctx->pc = 0x1EB0A0u;
    {
        const bool branch_taken_0x1eb0a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb0a0) {
            ctx->pc = 0x1EB0B0u;
            goto label_1eb0b0;
        }
    }
    ctx->pc = 0x1EB0A8u;
label_1eb0a8:
    // 0x1eb0a8: 0x2483ffa9  addiu       $v1, $a0, -0x57
    ctx->pc = 0x1eb0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967209));
label_1eb0ac:
    // 0x1eb0ac: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x1eb0acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1eb0b0:
    // 0x1eb0b0: 0x90a40007  lbu         $a0, 0x7($a1)
    ctx->pc = 0x1eb0b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
label_1eb0b4:
    // 0x1eb0b4: 0x28830030  slti        $v1, $a0, 0x30
    ctx->pc = 0x1eb0b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
label_1eb0b8:
    // 0x1eb0b8: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_1eb0bc:
    if (ctx->pc == 0x1EB0BCu) {
        ctx->pc = 0x1EB0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB0B8u;
        // 0x1eb0bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB0C0u;
        goto label_1eb0c0;
    }
    ctx->pc = 0x1EB0B8u;
    {
        const bool branch_taken_0x1eb0b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB0B8u;
        // 0x1eb0bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb0b8) {
            ctx->pc = 0x1EB0D8u;
            goto label_1eb0d8;
        }
    }
    ctx->pc = 0x1EB0C0u;
label_1eb0c0:
    // 0x1eb0c0: 0x2881003a  slti        $at, $a0, 0x3A
    ctx->pc = 0x1eb0c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
label_1eb0c4:
    // 0x1eb0c4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1eb0c8:
    if (ctx->pc == 0x1EB0C8u) {
        ctx->pc = 0x1EB0CCu;
        goto label_1eb0cc;
    }
    ctx->pc = 0x1EB0C4u;
    {
        const bool branch_taken_0x1eb0c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb0c4) {
            ctx->pc = 0x1EB0D8u;
            goto label_1eb0d8;
        }
    }
    ctx->pc = 0x1EB0CCu;
label_1eb0cc:
    // 0x1eb0cc: 0x2483ffd0  addiu       $v1, $a0, -0x30
    ctx->pc = 0x1eb0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_1eb0d0:
    // 0x1eb0d0: 0x10000009  b           . + 4 + (0x9 << 2)
label_1eb0d4:
    if (ctx->pc == 0x1EB0D4u) {
        ctx->pc = 0x1EB0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB0D0u;
        // 0x1eb0d4: 0x306500ff  andi        $a1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB0D8u;
        goto label_1eb0d8;
    }
    ctx->pc = 0x1EB0D0u;
    {
        const bool branch_taken_0x1eb0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB0D0u;
        // 0x1eb0d4: 0x306500ff  andi        $a1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb0d0) {
            ctx->pc = 0x1EB0F8u;
            goto label_1eb0f8;
        }
    }
    ctx->pc = 0x1EB0D8u;
label_1eb0d8:
    // 0x1eb0d8: 0x28830061  slti        $v1, $a0, 0x61
    ctx->pc = 0x1eb0d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)97) ? 1 : 0);
label_1eb0dc:
    // 0x1eb0dc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_1eb0e0:
    if (ctx->pc == 0x1EB0E0u) {
        ctx->pc = 0x1EB0E4u;
        goto label_1eb0e4;
    }
    ctx->pc = 0x1EB0DCu;
    {
        const bool branch_taken_0x1eb0dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb0dc) {
            ctx->pc = 0x1EB0F8u;
            goto label_1eb0f8;
        }
    }
    ctx->pc = 0x1EB0E4u;
label_1eb0e4:
    // 0x1eb0e4: 0x28810067  slti        $at, $a0, 0x67
    ctx->pc = 0x1eb0e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)103) ? 1 : 0);
label_1eb0e8:
    // 0x1eb0e8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_1eb0ec:
    if (ctx->pc == 0x1EB0ECu) {
        ctx->pc = 0x1EB0F0u;
        goto label_1eb0f0;
    }
    ctx->pc = 0x1EB0E8u;
    {
        const bool branch_taken_0x1eb0e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb0e8) {
            ctx->pc = 0x1EB0F8u;
            goto label_1eb0f8;
        }
    }
    ctx->pc = 0x1EB0F0u;
label_1eb0f0:
    // 0x1eb0f0: 0x2483ffa9  addiu       $v1, $a0, -0x57
    ctx->pc = 0x1eb0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967209));
label_1eb0f4:
    // 0x1eb0f4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1eb0f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1eb0f8:
    // 0x1eb0f8: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x1eb0f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1eb0fc:
    // 0x1eb0fc: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1eb0fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1eb100:
    // 0x1eb100: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x1eb100u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_1eb104:
    // 0x1eb104: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x1eb104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1eb108:
    // 0x1eb108: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1eb108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eb10c:
    // 0x1eb10c: 0xa0c4001a  sb          $a0, 0x1A($a2)
    ctx->pc = 0x1eb10cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 26), (uint8_t)GPR_U32(ctx, 4));
label_1eb110:
    // 0x1eb110: 0x3e00008  jr          $ra
label_1eb114:
    if (ctx->pc == 0x1EB114u) {
        ctx->pc = 0x1EB114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB110u;
        // 0x1eb114: 0xa0c3000e  sb          $v1, 0xE($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 14), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB118u;
        goto label_1eb118;
    }
    ctx->pc = 0x1EB110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB110u;
        // 0x1eb114: 0xa0c3000e  sb          $v1, 0xE($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 14), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB118u;
label_1eb118:
    // 0x1eb118: 0x0  nop
    ctx->pc = 0x1eb118u;
    // NOP
label_1eb11c:
    // 0x1eb11c: 0x0  nop
    ctx->pc = 0x1eb11cu;
    // NOP
label_1eb120:
    // 0x1eb120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eb120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1eb124:
    // 0x1eb124: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1eb124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1eb128:
    // 0x1eb128: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eb128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1eb12c:
    // 0x1eb12c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1eb12cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1eb130:
    // 0x1eb130: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eb130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1eb134:
    // 0x1eb134: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1eb134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1eb138:
    // 0x1eb138: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x1eb138u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_1eb13c:
    // 0x1eb13c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1eb13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1eb140:
    // 0x1eb140: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1eb140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
label_1eb144:
    // 0x1eb144: 0x2442ada8  addiu       $v0, $v0, -0x5258
    ctx->pc = 0x1eb144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946216));
label_1eb148:
    // 0x1eb148: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eb148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1eb14c:
    // 0x1eb14c: 0x90c3000c  lbu         $v1, 0xC($a2)
    ctx->pc = 0x1eb14cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
label_1eb150:
    // 0x1eb150: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1eb150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1eb154:
    // 0x1eb154: 0xa0c3000c  sb          $v1, 0xC($a2)
    ctx->pc = 0x1eb154u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 12), (uint8_t)GPR_U32(ctx, 3));
label_1eb158:
    // 0x1eb158: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1eb158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1eb15c:
    // 0x1eb15c: 0x40f809  jalr        $v0
label_1eb160:
    if (ctx->pc == 0x1EB160u) {
        ctx->pc = 0x1EB160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB15Cu;
        // 0x1eb160: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB164u;
        goto label_1eb164;
    }
    ctx->pc = 0x1EB15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EB164u);
        ctx->pc = 0x1EB160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB15Cu;
        // 0x1eb160: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB15Cu, 0x1EB164u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EB164u;
label_1eb164:
    // 0x1eb164: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1eb164u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
label_1eb168:
    // 0x1eb168: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eb168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_1eb16c:
    // 0x1eb16c: 0x8c84ada0  lw          $a0, -0x5260($a0)
    ctx->pc = 0x1eb16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294946208)));
label_1eb170:
    // 0x1eb170: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x1eb170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
label_1eb174:
    // 0x1eb174: 0x8c63ada4  lw          $v1, -0x525C($v1)
    ctx->pc = 0x1eb174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294946212)));
label_1eb178:
    // 0x1eb178: 0xa203000d  sb          $v1, 0xD($s0)
    ctx->pc = 0x1eb178u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 3));
label_1eb17c:
    // 0x1eb17c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eb17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1eb180:
    // 0x1eb180: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eb180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1eb184:
    // 0x1eb184: 0x3e00008  jr          $ra
label_1eb188:
    if (ctx->pc == 0x1EB188u) {
        ctx->pc = 0x1EB188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB184u;
        // 0x1eb188: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB18Cu;
        goto label_1eb18c;
    }
    ctx->pc = 0x1EB184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB184u;
        // 0x1eb188: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB18Cu;
label_1eb18c:
    // 0x1eb18c: 0x0  nop
    ctx->pc = 0x1eb18cu;
    // NOP
label_1eb190:
    // 0x1eb190: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
label_1eb194:
    if (ctx->pc == 0x1EB194u) {
        ctx->pc = 0x1EB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB190u;
        // 0x1eb194: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB198u;
        goto label_1eb198;
    }
    ctx->pc = 0x1EB190u;
    {
        const bool branch_taken_0x1eb190 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb190) {
            ctx->pc = 0x1EB194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB190u;
            // 0x1eb194: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB19Cu;
            goto label_1eb19c;
        }
    }
    ctx->pc = 0x1EB198u;
label_1eb198:
    // 0x1eb198: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1eb198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1eb19c:
    // 0x1eb19c: 0x3e00008  jr          $ra
label_1eb1a0:
    if (ctx->pc == 0x1EB1A0u) {
        ctx->pc = 0x1EB1A4u;
        goto label_1eb1a4;
    }
    ctx->pc = 0x1EB19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB1A4u;
label_1eb1a4:
    // 0x1eb1a4: 0x0  nop
    ctx->pc = 0x1eb1a4u;
    // NOP
label_1eb1a8:
    // 0x1eb1a8: 0x0  nop
    ctx->pc = 0x1eb1a8u;
    // NOP
label_1eb1ac:
    // 0x1eb1ac: 0x0  nop
    ctx->pc = 0x1eb1acu;
    // NOP
    ctx->pc = 0x1eb1b0u;
}
